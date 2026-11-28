/*
 * XREFs of sub_1805618E0 @ 0x1805618E0
 * Callers:
 *     sub_180561A24 @ 0x180561A24 (sub_180561A24.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805618E0(unsigned __int16 a1, bool *a2)
{
  DWORD LastError; // ebx
  HANDLE FileW; // rsi
  DWORD BytesReturned; // [rsp+40h] [rbp-58h] BYREF
  __int64 InBuffer; // [rsp+48h] [rbp-50h] BYREF
  _BYTE OutBuffer[32]; // [rsp+58h] [rbp-40h] BYREF
  wchar_t FileName[8]; // [rsp+78h] [rbp-20h] BYREF

  wcscpy(FileName, L"\\\\.\\X:");
  sub_180056860((char *)FileName, 7LL, (const char *)L"\\\\.\\%c:", a1);
  LastError = 0;
  FileW = CreateFileW(FileName, 0, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    *a2 = 0;
  }
  else
  {
    InBuffer = 1LL;
    if ( DeviceIoControl(FileW, 0x2D1400u, &InBuffer, 0xCu, OutBuffer, 0x20u, &BytesReturned, 0LL) )
      *a2 = OutBuffer[24] == 7;
    else
      LastError = GetLastError();
    CloseHandle(FileW);
  }
  return LastError;
}
