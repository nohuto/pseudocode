/*
 * XREFs of GsDriverEntry @ 0x1C002E010
 * Callers:
 *     <none>
 * Callees:
 *     DriverEntry @ 0x1C0025824 (DriverEntry.c)
 *     __security_init_cookie @ 0x1C002E044 (__security_init_cookie.c)
 */

NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}
