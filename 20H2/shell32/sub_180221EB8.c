/*
 * XREFs of sub_180221EB8 @ 0x180221EB8
 * Callers:
 *     sub_180221160 @ 0x180221160 (sub_180221160.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_180221EB8(__int16 a1)
{
  HANDLE FileW; // rax
  void *v2; // rbx
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  _BYTE OutBuffer[8]; // [rsp+48h] [rbp-30h] BYREF
  WCHAR FileName[4]; // [rsp+50h] [rbp-28h] BYREF
  __int16 v7; // [rsp+58h] [rbp-20h]
  __int16 v8; // [rsp+5Ah] [rbp-1Eh]
  __int16 v9; // [rsp+5Ch] [rbp-1Ch]

  v8 = 58;
  v7 = a1 + 65;
  v9 = 0;
  *(_QWORD *)FileName = 0x5C002E005C005CLL;
  FileW = CreateFileW(FileName, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
  v2 = FileW;
  if ( FileW != (HANDLE)-1LL )
  {
    if ( DeviceIoControl(FileW, 0x2D0C14u, 0LL, 0, OutBuffer, 8u, &BytesReturned, 0LL) )
    {
      OutBuffer[6] = 0;
      DeviceIoControl(v2, 0x2DCC18u, OutBuffer, 8u, 0LL, 0, &BytesReturned, 0LL);
    }
    LODWORD(FileW) = CloseHandle(v2);
  }
  return (int)FileW;
}
