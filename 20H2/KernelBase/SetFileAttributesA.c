/*
 * XREFs of SetFileAttributesA @ 0x18012AB70
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18002F1D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     SetFileAttributesW @ 0x18007ECC0 (SetFileAttributesW.c)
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
