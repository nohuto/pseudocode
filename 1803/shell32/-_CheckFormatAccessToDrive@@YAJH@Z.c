/*
 * XREFs of ?_CheckFormatAccessToDrive@@YAJH@Z @ 0x1801B42E4
 * Callers:
 *     SHFormatDrive @ 0x1801B5F40 (SHFormatDrive.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall _CheckFormatAccessToDrive(__int16 a1)
{
  unsigned int v1; // ebx
  HANDLE FileW; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF
  __int16 v6; // [rsp+50h] [rbp-18h]
  wchar_t v7; // [rsp+52h] [rbp-16h]
  wchar_t v8; // [rsp+54h] [rbp-14h]

  v1 = -2147024891;
  v7 = aA[5];
  v6 = a1 + aA[4];
  v8 = aA[6];
  v5 = *(_QWORD *)L"\\\\.\\A:";
  FileW = CreateFileW((LPCWSTR)&v5, 0xC0000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( DeviceIoControl(FileW, 0x90083u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL)
      || ResultFromKnownLastError() == -2147024809 )
    {
      v1 = 0;
    }
    CloseHandle(FileW);
  }
  return v1;
}
