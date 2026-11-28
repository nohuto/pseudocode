/*
 * XREFs of GetModuleHandleExA @ 0x180074ED0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180031C98 (Basep8BitStringToDynamicUnicodeString.c)
 *     BasepGetModuleHandleExW @ 0x180074F6C (BasepGetModuleHandleExW.c)
 *     BasepGetModuleHandleExParameterValidation @ 0x180075040 (BasepGetModuleHandleExParameterValidation.c)
 */

BOOL __stdcall GetModuleHandleExA(DWORD dwFlags, LPCSTR lpModuleName, HMODULE *phModule)
{
  int ModuleHandle; // eax
  int v7; // edi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  ModuleHandle = BasepGetModuleHandleExParameterValidation();
  if ( ModuleHandle == 1 )
    return 0;
  if ( ModuleHandle == 2 )
    return 1;
  if ( (dwFlags & 4) != 0 )
    goto LABEL_4;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpModuleName) )
    return 0;
  lpModuleName = (LPCSTR)UnicodeString.Buffer;
LABEL_4:
  v7 = BasepGetModuleHandleExW(dwFlags, lpModuleName, phModule);
  if ( (dwFlags & 4) == 0 )
    RtlFreeUnicodeString(&UnicodeString);
  return v7;
}
