/*
 * XREFs of DriverEntry @ 0x1C0035010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0031574 @ 0x1C0031574 (sub_1C0031574.c)
 *     __security_init_cookie @ 0x1C0035044 (__security_init_cookie.c)
 */

NTSTATUS __stdcall DriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return sub_1C0031574();
}
