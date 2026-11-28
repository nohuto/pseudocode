/*
 * XREFs of ?CanDeletePath@@YAJPEBG@Z @ 0x180440520
 * Callers:
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180445414 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z @ 0x180445AF0 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AEAAJPEAUFOLDERDELETEINFO@@_K@Z.c)
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z @ 0x18044A62C (-_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CanDeletePath(LPCWSTR lpFileName)
{
  HANDLE FileW; // rdi
  int Error; // ebx
  unsigned int v4; // esi
  HANDLE v5; // r14
  unsigned int v6; // eax
  NTSTATUS v7; // eax
  signed int v8; // eax
  NTSTATUS v9; // eax
  signed int v10; // eax
  NTSTATUS v11; // eax
  signed int v12; // eax
  char v14; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v15[7]; // [rsp+49h] [rbp-8h] BYREF
  unsigned int FileInformation; // [rsp+50h] [rbp-1h] BYREF
  int v17; // [rsp+54h] [rbp+3h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp+7h] BYREF
  __int128 v19; // [rsp+68h] [rbp+17h] BYREF
  __int128 v20; // [rsp+78h] [rbp+27h]
  __int64 v21; // [rsp+88h] [rbp+37h]

  FileW = CreateFileW(lpFileName, 0x30080u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  else
  {
    Error = 0;
  }
  if ( NtQueryInformationFile(FileW, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation) < 0 )
  {
    v4 = 0;
    if ( NtQueryInformationFile(FileW, &IoStatusBlock, &v19, 0x28u, FileBasicInformation) >= 0 )
      v4 = v21;
  }
  else
  {
    if ( (FileInformation & 0x400) != 0 )
    {
      if ( v17 == -1610612733
        || v17 == -1610612724
        || (CloseHandle(FileW),
            FileW = CreateFileW(lpFileName, 0x30000u, 7u, 0LL, 3u, 0x2000000u, 0LL),
            FileW != (HANDLE)-1LL)
        || (FileW = CreateFileW(lpFileName, 0x30000u, 7u, 0LL, 3u, 0x2200000u, 0LL), FileW != (HANDLE)-1LL) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
    }
    v4 = FileInformation;
  }
  if ( Error >= 0 )
  {
    if ( (v4 & 1) != 0 )
    {
      v5 = CreateFileW(lpFileName, 0x30180u, 7u, 0LL, 3u, 0x2200000u, 0LL);
      if ( v5 == (HANDLE)-1LL )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
LABEL_33:
          CloseHandle(FileW);
          return (unsigned int)Error;
        }
      }
      CloseHandle(FileW);
      v21 = 0LL;
      v6 = 128;
      FileW = v5;
      if ( (v4 & 0xFFFFFFFE) != 0 )
        v6 = v4 & 0xFFFFFFFE;
      LODWORD(v21) = v6;
      v19 = 0LL;
      v20 = 0LL;
      v7 = NtSetInformationFile(v5, &IoStatusBlock, &v19, 0x28u, FileBasicInformation);
      v8 = RtlNtStatusToDosError(v7);
      Error = v8;
      if ( v8 > 0 )
        Error = (unsigned __int16)v8 | 0x80070000;
    }
    if ( Error >= 0 )
    {
      v14 = 1;
      v9 = NtSetInformationFile(FileW, &IoStatusBlock, &v14, 1u, FileDispositionInformation);
      if ( v9 == -1073741535 )
      {
        Error = -2147024864;
      }
      else
      {
        v10 = RtlNtStatusToDosError(v9);
        Error = v10;
        if ( v10 > 0 )
          Error = (unsigned __int16)v10 | 0x80070000;
        if ( Error >= 0 )
        {
          v15[0] = 0;
          v11 = NtSetInformationFile(FileW, &IoStatusBlock, v15, 1u, FileDispositionInformation);
          v12 = RtlNtStatusToDosError(v11);
          Error = v12;
          if ( v12 > 0 )
            Error = (unsigned __int16)v12 | 0x80070000;
        }
      }
      if ( (v4 & 1) != 0 )
      {
        v21 = v4;
        v19 = 0LL;
        v20 = 0LL;
        NtSetInformationFile(FileW, &IoStatusBlock, &v19, 0x28u, FileBasicInformation);
      }
    }
    goto LABEL_33;
  }
  return (unsigned int)Error;
}
