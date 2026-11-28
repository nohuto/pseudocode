/*
 * XREFs of DriverEntry @ 0x1C002C010
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1C002C044 (__security_init_cookie.c)
 *     sub_1C002C078 @ 0x1C002C078 (sub_1C002C078.c)
 */

NTSTATUS __stdcall DriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return sub_1C002C078(DriverObject, RegistryPath);
}
