/*
 * XREFs of GetFileAttributesA @ 0x180057950
 * Callers:
 *     PathFileExistsA @ 0x180089D90 (PathFileExistsA.c)
 * Callees:
 *     GetFileAttributesW @ 0x18002F790 (GetFileAttributesW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180057E54 (Basep8BitStringToDynamicUnicodeString.c)
 */

DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)
{
  DWORD FileAttributesW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpFileName) )
    return -1;
  FileAttributesW = GetFileAttributesW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return FileAttributesW;
}
