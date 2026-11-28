/*
 * XREFs of GetModuleHandleA @ 0x180032CC0
 * Callers:
 *     CreateProcessInternalW @ 0x180007E90 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x1800352E0 (CreateRemoteThreadEx.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180031C98 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetModuleHandleW @ 0x180032D20 (GetModuleHandleW.c)
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
{
  HMODULE ModuleHandleW; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpModuleName) )
    return 0LL;
  ModuleHandleW = GetModuleHandleW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return ModuleHandleW;
}
