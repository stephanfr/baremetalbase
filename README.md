# baremetalbase

`baremetalbase` contains generic building blocks shared by RPIBareMetalOS components that should not depend on the full OS runtime. It is the first extraction point for code needed by separately built libraries such as the FAT32 filesystem, without adding non-standard OS support types to `minimalstdlib`.

This directory is an independent repository intended to be consumed by RPIBareMetalOS as a dependency under `deps/`.

Current contents:

- `baremetal_base/result.h` result wrapper templates
- `baremetal_base/macros.h` generic preprocessor helpers
- `baremetal_base/base_config.h` reusable alignment, packing, byte, and frequency constants
- `baremetal_base/services/uuid.h` UUID type and implementation
- `baremetal_base/utility/opaque_data.h` fixed-size opaque data helper

This library should not include headers from `rpibaremetalos/include`.
