/*
 * XREFs of RegLoadAppKeyA @ 0x1800D5F20
 * Callers:
 *     <none>
 * Callees:
 *     RegLoadAppKeyW @ 0x1800094F0 (RegLoadAppKeyW.c)
 */

LSTATUS __stdcall RegLoadAppKeyA(LPCSTR lpFile, PHKEY phkResult, REGSAM samDesired, DWORD dwOptions, DWORD Reserved)
{
  const WCHAR *Buffer; // rcx
  LSTATUS AppKeyW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  if ( lpFile )
  {
    if ( !RtlCreateUnicodeStringFromAsciiz(&UnicodeString, lpFile) )
      return 8;
    Buffer = UnicodeString.Buffer;
  }
  AppKeyW = RegLoadAppKeyW(Buffer, phkResult, samDesired, dwOptions, Reserved);
  RtlFreeUnicodeString(&UnicodeString);
  return AppKeyW;
}
