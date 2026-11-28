/*
 * XREFs of PmInitializeAttributesTableCache @ 0x1C000AD04
 * Callers:
 *     ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00096AC (-PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDeviceParameterBinary @ 0x1C001B1D8 (PmGetDeviceParameterBinary.c)
 */

__int64 __fastcall PmInitializeAttributesTableCache(struct _DEVICE_EXTENSION *a1)
{
  int DeviceParameterBinary; // edi

  DeviceParameterBinary = PmGetDeviceParameterBinary(a1);
  if ( DeviceParameterBinary >= 0 )
    return (unsigned int)-1073741820;
  return (unsigned int)DeviceParameterBinary;
}
