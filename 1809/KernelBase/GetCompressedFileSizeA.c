/*
 * XREFs of GetCompressedFileSizeA @ 0x180100060
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800480DC (Basep8BitStringToDynamicUnicodeString.c)
 *     GetCompressedFileSizeW @ 0x180086CD0 (GetCompressedFileSizeW.c)
 */

DWORD __stdcall GetCompressedFileSizeA(LPCSTR lpFileName, LPDWORD lpFileSizeHigh)
{
  DWORD CompressedFileSizeW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
    return -1;
  CompressedFileSizeW = GetCompressedFileSizeW(UnicodeString.Buffer, lpFileSizeHigh);
  RtlFreeUnicodeString(&UnicodeString);
  return CompressedFileSizeW;
}
