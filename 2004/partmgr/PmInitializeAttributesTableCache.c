/*
 * XREFs of PmInitializeAttributesTableCache @ 0x1C000DA94
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0009040 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDeviceParameterBinary @ 0x1C0026EDC (PmGetDeviceParameterBinary.c)
 */

__int64 __fastcall PmInitializeAttributesTableCache(struct _DEVICE_EXTENSION *a1)
{
  int DeviceParameterBinary; // edi

  DeviceParameterBinary = PmGetDeviceParameterBinary(a1);
  if ( DeviceParameterBinary >= 0 )
    return (unsigned int)-1073741820;
  return (unsigned int)DeviceParameterBinary;
}
