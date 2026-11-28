/*
 * XREFs of GetModuleHandleA @ 0x18002E6D0
 * Callers:
 *     CreateRemoteThreadEx @ 0x18002C980 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x18005A3F0 (CreateProcessInternalW.c)
 * Callees:
 *     GetModuleHandleW @ 0x18002E730 (GetModuleHandleW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18002F1D0 (Basep8BitStringToDynamicUnicodeString.c)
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
