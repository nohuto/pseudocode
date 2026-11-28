/*
 * XREFs of DeleteFileA @ 0x1800572C0
 * Callers:
 *     <none>
 * Callees:
 *     DeleteFileW @ 0x180057310 (DeleteFileW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180057694 (Basep8BitStringToDynamicUnicodeString.c)
 */

BOOL __stdcall DeleteFileA(LPCSTR lpFileName)
{
  BOOL v1; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpFileName) )
    return 0;
  v1 = DeleteFileW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return v1;
}
