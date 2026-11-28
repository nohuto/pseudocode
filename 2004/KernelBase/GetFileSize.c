/*
 * XREFs of GetFileSize @ 0x180067C90
 * Callers:
 *     GetCompressedFileSizeW @ 0x18007C690 (GetCompressedFileSizeW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

DWORD __stdcall GetFileSize(HANDLE hFile, LPDWORD lpFileSizeHigh)
{
  int v3; // eax
  int v4; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF
  _BYTE FileInformation[8]; // [rsp+40h] [rbp-28h] BYREF
  void *v9; // [rsp+48h] [rbp-20h]

  v3 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x18u, FileStandardInformation);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return -1;
  }
  else
  {
    v4 = (int)v9;
    IoStatusBlock.Pointer = v9;
    if ( lpFileSizeHigh )
      *lpFileSizeHigh = HIDWORD(v9);
    if ( v4 == -1 )
      RtlSetLastWin32Error(0);
    return IoStatusBlock.Status;
  }
}
