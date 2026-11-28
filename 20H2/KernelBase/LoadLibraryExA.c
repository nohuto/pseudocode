/*
 * XREFs of LoadLibraryExA @ 0x18002E670
 * Callers:
 *     LoadLibraryA @ 0x18007FC10 (LoadLibraryA.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18002F1D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     LoadLibraryExW @ 0x180035550 (LoadLibraryExW.c)
 */

HMODULE __stdcall LoadLibraryExA(LPCSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  HMODULE Library; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpLibFileName) )
    return 0LL;
  Library = LoadLibraryExW(UnicodeString.Buffer, hFile, dwFlags);
  RtlFreeUnicodeString(&UnicodeString);
  return Library;
}
