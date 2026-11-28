/*
 * XREFs of GetFileInformationByHandle @ 0x18005DE70
 * Callers:
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x18005DDE8 (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileInformationByHandle(HANDLE hFile, LPBY_HANDLE_FILE_INFORMATION lpFileInformation)
{
  NTSTATUS v4; // ecx
  unsigned int v5; // ecx
  int v6; // eax
  BOOL result; // eax
  DWORD v8; // ecx
  __m256i v9; // [rsp+30h] [rbp-D0h]
  __int128 v10; // [rsp+50h] [rbp-B0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  __int128 FileInformation; // [rsp+80h] [rbp-80h] BYREF
  __int64 v13; // [rsp+90h] [rbp-70h]
  __int32 v14; // [rsp+A0h] [rbp-60h]
  int v15; // [rsp+B0h] [rbp-50h]
  int v16; // [rsp+B4h] [rbp-4Ch]
  unsigned int v17; // [rsp+B8h] [rbp-48h]
  DWORD v18; // [rsp+C0h] [rbp-40h]
  unsigned int v19; // [rsp+C4h] [rbp-3Ch]
  _BYTE FsInformation[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int32 v21; // [rsp+F8h] [rbp-8h]

  v4 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, FsInformation, 0x18u, FileFsVolumeInformation);
  if ( (v4 & 0xC0000000) == 0xC0000000
    || (v9.m256i_i32[7] = v21,
        v4 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 0x68u, FileAllInformation),
        (v4 & 0xC0000000) == 0xC0000000) )
  {
    BaseSetLastNTError(v4);
    return 0;
  }
  else
  {
    v5 = v17;
    v9.m256i_i32[0] = v14;
    *(_OWORD *)((char *)v9.m256i_i64 + 4) = FileInformation;
    *(__int64 *)((char *)&v9.m256i_i64[2] + 4) = v13;
    LODWORD(v10) = v16;
    v6 = v15;
    *(_OWORD *)&lpFileInformation->dwFileAttributes = *(_OWORD *)v9.m256i_i8;
    *((_QWORD *)&v10 + 1) = __PAIR64__(v19, v5);
    DWORD1(v10) = v6;
    result = 1;
    v8 = v18;
    *(_OWORD *)&lpFileInformation->ftLastAccessTime.dwHighDateTime = *(_OWORD *)&v9.m256i_u64[2];
    *(_OWORD *)&lpFileInformation->nFileSizeHigh = v10;
    lpFileInformation->nFileIndexLow = v8;
  }
  return result;
}
