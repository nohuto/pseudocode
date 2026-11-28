/*
 * XREFs of ?_DismountFileSystem@@YAXH@Z @ 0x1801FE6F0
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1801FD730 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall _DismountFileSystem(__int16 a1)
{
  HANDLE FileW; // rbx
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  WCHAR FileName[4]; // [rsp+48h] [rbp-20h] BYREF
  __int16 v4; // [rsp+50h] [rbp-18h]
  wchar_t v5; // [rsp+52h] [rbp-16h]
  wchar_t v6; // [rsp+54h] [rbp-14h]

  v5 = aA[5];
  v4 = a1 + aA[4];
  v6 = aA[6];
  *(_QWORD *)FileName = *(_QWORD *)L"\\\\.\\A:";
  FileW = CreateFileW(FileName, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    BytesReturned = 0;
    DeviceIoControl(FileW, 0x90018u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
    DeviceIoControl(FileW, 0x90020u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
    CloseHandle(FileW);
  }
}
