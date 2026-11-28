/*
 * XREFs of sub_1801B4FB4 @ 0x1801B4FB4
 * Callers:
 *     sub_1801B5254 @ 0x1801B5254 (sub_1801B5254.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1801B4FB4(HANDLE hFile)
{
  unsigned int v1; // ebx
  __int64 FsInformation; // [rsp+30h] [rbp-B8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-B0h] BYREF
  _DWORD FileInformation[32]; // [rsp+50h] [rbp-98h] BYREF

  v1 = 0;
  FsInformation = 0LL;
  IoStatusBlock = 0LL;
  if ( NtQueryVolumeInformationFile(hFile, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) < 0 )
    return 1;
  if ( (FsInformation & 0x1000000000LL) != 0 )
  {
    memset(FileInformation, 0, 0x74uLL);
    if ( !GetFileInformationByHandleEx(hFile, FileRemoteProtocolInfo, FileInformation, 0x74u)
      || FileInformation[1] != 0x20000
      || LOWORD(FileInformation[2]) < 2u )
    {
      return 1;
    }
  }
  return v1;
}
