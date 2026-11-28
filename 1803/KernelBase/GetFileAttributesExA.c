/*
 * XREFs of GetFileAttributesExA @ 0x1800E8CB0
 * Callers:
 *     <none>
 * Callees:
 *     GetFileAttributesExW @ 0x18002FB30 (GetFileAttributesExW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800340DC (Basep8BitStringToDynamicUnicodeString.c)
 */

BOOL __stdcall GetFileAttributesExA(LPCSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  BOOL result; // eax
  BOOL FileAttributes; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName);
  if ( result )
  {
    FileAttributes = GetFileAttributesExW(UnicodeString.Buffer, fInfoLevelId, lpFileInformation);
    RtlFreeUnicodeString(&UnicodeString);
    return FileAttributes;
  }
  return result;
}
