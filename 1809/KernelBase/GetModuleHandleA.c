/*
 * XREFs of GetModuleHandleA @ 0x180047C50
 * Callers:
 *     CreateRemoteThreadEx @ 0x180022940 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 * Callees:
 *     GetModuleHandleW @ 0x180047CB0 (GetModuleHandleW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800480DC (Basep8BitStringToDynamicUnicodeString.c)
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
{
  HMODULE ModuleHandleW; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpModuleName) )
    return 0LL;
  ModuleHandleW = GetModuleHandleW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return ModuleHandleW;
}
