/*
 * XREFs of SetFilePointerEx @ 0x180059420
 * Callers:
 *     hgets @ 0x1800BDB20 (hgets.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

BOOL __stdcall SetFilePointerEx(
        HANDLE hFile,
        LARGE_INTEGER liDistanceToMove,
        PLARGE_INTEGER lpNewFilePointer,
        DWORD dwMoveMethod)
{
  int v7; // eax
  DWORD v9; // r9d
  ULONG v10; // ecx
  LARGE_INTEGER FileInformation; // [rsp+30h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h]

  if ( dwMoveMethod )
  {
    v9 = dwMoveMethod - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        v10 = 87;
LABEL_17:
        RtlSetLastWin32Error(v10);
        return 0;
      }
      v7 = NtQueryInformationFile(hFile, &IoStatusBlock, v13, 0x18u, FileStandardInformation);
      if ( v7 < 0 )
        goto LABEL_12;
      liDistanceToMove.QuadPart += v14;
    }
    else
    {
      v7 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
      if ( v7 < 0 )
        goto LABEL_12;
      liDistanceToMove.QuadPart += FileInformation.QuadPart;
    }
  }
  FileInformation = liDistanceToMove;
  if ( liDistanceToMove.QuadPart < 0 )
  {
    v10 = 131;
    goto LABEL_17;
  }
  v7 = NtSetInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
  if ( v7 < 0 )
  {
LABEL_12:
    BaseSetLastNTError(v7);
    return 0;
  }
  if ( lpNewFilePointer )
    *lpNewFilePointer = FileInformation;
  return 1;
}
