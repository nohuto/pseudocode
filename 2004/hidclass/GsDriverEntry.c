/*
 * XREFs of GsDriverEntry @ 0x1C0038010
 * Callers:
 *     <none>
 * Callees:
 *     DriverEntry @ 0x1C0034BB8 (DriverEntry.c)
 *     __security_init_cookie @ 0x1C0038044 (__security_init_cookie.c)
 */

NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}
