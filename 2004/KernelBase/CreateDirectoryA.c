/*
 * XREFs of CreateDirectoryA @ 0x18007F320
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180031C98 (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateDirectoryW @ 0x180033100 (CreateDirectoryW.c)
 */

BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  BOOL DirectoryW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpPathName) )
    return 0;
  DirectoryW = CreateDirectoryW(UnicodeString.Buffer, lpSecurityAttributes);
  RtlFreeUnicodeString(&UnicodeString);
  return DirectoryW;
}
