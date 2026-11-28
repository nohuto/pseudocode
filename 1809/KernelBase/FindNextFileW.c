/*
 * XREFs of FindNextFileW @ 0x1800566B0
 * Callers:
 *     FindNextFileA @ 0x180056570 (FindNextFileA.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800E57F0 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     GetInstalledMUILanguages @ 0x1800F8490 (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

BOOL __stdcall FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  BOOL v5; // r15d
  unsigned int *Heap; // rax
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned int *FileInformation; // r14
  int v10; // eax
  unsigned int *v11; // rax
  _DWORD *v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  char *v15; // rax
  unsigned int v16; // eax
  unsigned __int64 v17; // rbx
  __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned __int64 v20; // rbx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-38h] BYREF

  if ( hFindFile == HANDLE_FLAG_INHERIT )
  {
    BaseSetLastNTError(-2147483642);
    return 0;
  }
  if ( hFindFile == (HANDLE)-1LL )
  {
    RtlSetLastWin32Error(6u);
    return 0;
  }
  v5 = 1;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
  Heap = (unsigned int *)*((_QWORD *)hFindFile + 1);
  if ( !Heap )
  {
    v7 = 0x10000;
    if ( (*((_BYTE *)hFindFile + 36) & 2) == 0 )
      v7 = 4096;
    v8 = v7;
    Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 786432, v7);
    *((_QWORD *)hFindFile + 1) = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      v5 = 0;
      goto LABEL_37;
    }
    *((_QWORD *)hFindFile + 2) = Heap;
    *((_DWORD *)hFindFile + 6) = v8;
    *((_DWORD *)hFindFile + 7) = 0;
    v5 = 1;
  }
  FileInformation = (unsigned int *)*((_QWORD *)hFindFile + 2);
  if ( Heap != FileInformation )
    goto LABEL_20;
  v10 = NtQueryDirectoryFileEx(
          *(HANDLE *)hFindFile,
          0LL,
          0LL,
          0LL,
          &IoStatusBlock,
          FileInformation,
          *((_DWORD *)hFindFile + 6),
          (FILE_INFORMATION_CLASS)(3 - (*((_DWORD *)hFindFile + 8) != 0)),
          2 * (*((_DWORD *)hFindFile + 9) & 4),
          0LL);
  if ( v10 == -2147483643 && IoStatusBlock.Information )
  {
    v11 = FileInformation;
    v12 = 0LL;
    while ( 1 )
    {
      v13 = *v11;
      if ( !(_DWORD)v13 )
        break;
      v12 = v11;
      v11 += v13 >> 2;
    }
    if ( v12 )
      *v12 = 0;
    goto LABEL_20;
  }
  if ( v10 >= 0 )
  {
LABEL_20:
    v14 = *FileInformation;
    if ( (_DWORD)v14 )
      v15 = (char *)FileInformation + v14;
    else
      v15 = (char *)*((_QWORD *)hFindFile + 1);
    *((_QWORD *)hFindFile + 2) = v15;
    lpFindFileData->dwFileAttributes = FileInformation[14];
    lpFindFileData->ftCreationTime = (FILETIME)*((_QWORD *)FileInformation + 1);
    lpFindFileData->ftLastAccessTime = (FILETIME)*((_QWORD *)FileInformation + 2);
    lpFindFileData->ftLastWriteTime = (FILETIME)*((_QWORD *)FileInformation + 3);
    lpFindFileData->nFileSizeHigh = FileInformation[11];
    lpFindFileData->nFileSizeLow = FileInformation[10];
    v16 = FileInformation[15];
    if ( v16 > 0x206 )
      v16 = 518;
    v17 = v16;
    v18 = 94LL;
    if ( *((_DWORD *)hFindFile + 8) )
      v18 = 68LL;
    memcpy_0(lpFindFileData->cFileName, (char *)FileInformation + v18, v16);
    lpFindFileData->cFileName[v17 >> 1] = 0;
    if ( *((_DWORD *)hFindFile + 8) )
    {
      lpFindFileData->cAlternateFileName[0] = 0;
    }
    else
    {
      LOBYTE(v19) = *((_BYTE *)FileInformation + 68);
      if ( (unsigned __int8)v19 > 0x1Au || (v19 = (char)v19, (unsigned int)(char)v19 >= 0x18) )
        v19 = 24;
      v20 = v19;
      memcpy_0(lpFindFileData->cAlternateFileName, (char *)FileInformation + 70, v19);
      lpFindFileData->cAlternateFileName[v20 >> 1] = 0;
    }
    if ( (FileInformation[14] & 0x400) != 0 )
      lpFindFileData->dwReserved0 = FileInformation[16];
    goto LABEL_37;
  }
  BaseSetLastNTError(v10);
  v5 = 0;
LABEL_37:
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
  return v5;
}
