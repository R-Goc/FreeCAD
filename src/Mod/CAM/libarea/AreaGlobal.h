// SPDX-License-Identifier: BSD-3-Clause
// SPDX-FileNotice: Part of the FreeCAD project.

#pragma once

#include <FCGlobal.h>

#ifndef AreaExport
# ifdef area_native_EXPORTS
#  define AreaExport FREECAD_DECL_EXPORT
# else
#  define AreaExport FREECAD_DECL_IMPORT
# endif
#endif
