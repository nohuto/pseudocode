/*
 * XREFs of LoadLibraryExA @ 0x180061C60
 * Callers:
 *     LoadLibraryA @ 0x180061C10 (LoadLibraryA.c)
 * Callees:
 *     LoadLibraryExW @ 0x180032880 (LoadLibraryExW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800340DC (Basep8BitStringToDynamicUnicodeString.c)
 */

HMODULE __stdcall LoadLibraryExA(LPCSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  HMODULE Library; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpLibFileName) )
    return 0LL;
  Library = LoadLibraryExW(UnicodeString.Buffer, hFile, dwFlags);
  RtlFreeUnicodeString(&UnicodeString);
  return Library;
}
