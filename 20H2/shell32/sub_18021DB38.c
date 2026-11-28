/*
 * XREFs of sub_18021DB38 @ 0x18021DB38
 * Callers:
 *     sub_1802239DC @ 0x1802239DC (sub_1802239DC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18021DB38(const WCHAR *a1)
{
  HANDLE FileW; // rdi
  unsigned int v2; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  WCHAR FileName[8]; // [rsp+60h] [rbp-28h] BYREF

  wcscpy(FileName, L"\\\\.\\A:");
  FileName[4] += PathGetDriveNumberW(a1);
  FileW = CreateFileW(FileName, 0xC0000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)sub_180036360();
  }
  else
  {
    v2 = NtFsControlFile(FileW, 0LL, 0LL, 0LL, &IoStatusBlock, 0x90083u, 0LL, 0, 0LL, 0) | 0x10000000;
    CloseHandle(FileW);
  }
  return v2;
}
