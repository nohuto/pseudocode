/*
 * XREFs of DeleteFileA @ 0x18002F230
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18002F1D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     DeleteFileW @ 0x18002F280 (DeleteFileW.c)
 */

BOOL __stdcall DeleteFileA(LPCSTR lpFileName)
{
  BOOL v1; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
    return 0;
  v1 = DeleteFileW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return v1;
}
