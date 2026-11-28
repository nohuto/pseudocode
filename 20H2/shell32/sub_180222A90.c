/*
 * XREFs of sub_180222A90 @ 0x180222A90
 * Callers:
 *     sub_180221160 @ 0x180221160 (sub_180221160.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180222A90(__int16 a1)
{
  BOOL v1; // ebx
  HANDLE FileW; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  _BYTE OutBuffer[8]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h] BYREF
  __int16 v7; // [rsp+58h] [rbp-20h]
  __int16 v8; // [rsp+5Ah] [rbp-1Eh]
  __int16 v9; // [rsp+5Ch] [rbp-1Ch]

  v1 = 1;
  v8 = 58;
  v7 = a1 + 65;
  v6 = 0x5C002E005C005CLL;
  v9 = 0;
  FileW = CreateFileW((LPCWSTR)&v6, 0x80000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( DeviceIoControl(FileW, 0x2D0C14u, 0LL, 0, OutBuffer, 8u, &BytesReturned, 0LL) )
      v1 = OutBuffer[6] != 0;
    CloseHandle(FileW);
  }
  return v1;
}
