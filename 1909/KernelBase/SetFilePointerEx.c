/*
 * XREFs of SetFilePointerEx @ 0x1800657E0
 * Callers:
 *     hgets @ 0x1800D1C30 (hgets.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

BOOL __stdcall SetFilePointerEx(
        HANDLE hFile,
        LARGE_INTEGER liDistanceToMove,
        PLARGE_INTEGER lpNewFilePointer,
        DWORD dwMoveMethod)
{
  LARGE_INTEGER v7; // rcx
  int v8; // eax
  DWORD v10; // r9d
  LARGE_INTEGER v11; // rcx
  ULONG v12; // ecx
  LARGE_INTEGER FileInformation; // [rsp+30h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-38h] BYREF
  char v15[8]; // [rsp+48h] [rbp-28h] BYREF
  LARGE_INTEGER v16; // [rsp+50h] [rbp-20h]

  if ( dwMoveMethod )
  {
    v10 = dwMoveMethod - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        v12 = 87;
LABEL_19:
        RtlSetLastWin32Error(v12);
        return 0;
      }
      v8 = NtQueryInformationFile(hFile, &IoStatusBlock, v15, 0x18u, FileStandardInformation);
      if ( v8 < 0 )
        goto LABEL_15;
      v11 = v16;
    }
    else
    {
      v8 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
      if ( v8 < 0 )
        goto LABEL_15;
      v11 = FileInformation;
    }
    v7.QuadPart = liDistanceToMove.QuadPart + v11.QuadPart;
    FileInformation = v7;
  }
  else
  {
    FileInformation = liDistanceToMove;
    v7 = liDistanceToMove;
  }
  if ( v7.QuadPart < 0 )
  {
    v12 = 131;
    goto LABEL_19;
  }
  v8 = NtSetInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
  if ( v8 < 0 )
  {
LABEL_15:
    BaseSetLastNTError(v8);
    return 0;
  }
  if ( lpNewFilePointer )
    *lpNewFilePointer = FileInformation;
  return 1;
}
