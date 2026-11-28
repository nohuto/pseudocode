/*
 * XREFs of ?_DisableQuickRemovalPolicy@@YAXH@Z @ 0x180220F08
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802201B0 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall _DisableQuickRemovalPolicy(__int16 a1)
{
  HANDLE FileW; // rbx
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  _BYTE OutBuffer[8]; // [rsp+48h] [rbp-30h] BYREF
  WCHAR FileName[4]; // [rsp+50h] [rbp-28h] BYREF
  __int16 v5; // [rsp+58h] [rbp-20h]
  wchar_t v6; // [rsp+5Ah] [rbp-1Eh]
  wchar_t v7; // [rsp+5Ch] [rbp-1Ch]

  v6 = aA[5];
  v5 = a1 + aA[4];
  v7 = aA[6];
  *(_QWORD *)FileName = *(_QWORD *)L"\\\\.\\A:";
  FileW = CreateFileW(FileName, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( DeviceIoControl(FileW, 0x2D0C14u, 0LL, 0, OutBuffer, 8u, &BytesReturned, 0LL) )
    {
      OutBuffer[6] = 0;
      DeviceIoControl(FileW, 0x2DCC18u, OutBuffer, 8u, 0LL, 0, &BytesReturned, 0LL);
    }
    CloseHandle(FileW);
  }
}
