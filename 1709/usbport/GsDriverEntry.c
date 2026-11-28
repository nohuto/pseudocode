/*
 * XREFs of GsDriverEntry @ 0x1C004F010
 * Callers:
 *     <none>
 * Callees:
 *     DriverEntry @ 0x1C0001970 (DriverEntry.c)
 *     __security_init_cookie @ 0x1C004F044 (__security_init_cookie.c)
 */

NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}
