/*
 * XREFs of SetFileAttributesA @ 0x180108610
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180031888 (Basep8BitStringToDynamicUnicodeString.c)
 *     SetFileAttributesW @ 0x180077730 (SetFileAttributesW.c)
 */

BOOL __stdcall SetFileAttributesA(LPCSTR lpFileName, DWORD dwFileAttributes)
{
  BOOL result; // eax
  BOOL v4; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName);
  if ( result )
  {
    v4 = SetFileAttributesW(UnicodeString.Buffer, dwFileAttributes);
    RtlFreeUnicodeString(&UnicodeString);
    return v4;
  }
  return result;
}
