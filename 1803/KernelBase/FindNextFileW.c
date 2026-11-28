/*
 * XREFs of FindNextFileW @ 0x1800462F0
 * Callers:
 *     FindNextFileA @ 0x1800461C0 (FindNextFileA.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800D2CD0 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     GetInstalledMUILanguages @ 0x1800E1D5C (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

BOOL __stdcall FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  BOOL v4; // r15d
  _RTL_CRITICAL_SECTION *v5; // r12
  unsigned int *Heap; // rax
  unsigned int *FileInformation; // rsi
  __int64 v8; // rax
  char *v9; // rax
  unsigned int v10; // eax
  unsigned __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned __int64 v14; // rbx
  ULONG QueryFlags; // edx
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // edi
  unsigned int *v19; // rcx
  _DWORD *v20; // rdx
  unsigned __int64 v21; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-40h] BYREF

  if ( hFindFile == HANDLE_FLAG_INHERIT )
  {
    BaseSetLastNTError(-2147483642);
  }
  else
  {
    if ( hFindFile != (HANDLE)-1LL )
    {
      v4 = 1;
      v5 = (_RTL_CRITICAL_SECTION *)((char *)hFindFile + 40);
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
      Heap = (unsigned int *)*((_QWORD *)hFindFile + 1);
      if ( !Heap )
      {
        v17 = 0x10000;
        if ( (*((_BYTE *)hFindFile + 36) & 2) == 0 )
          v17 = 4096;
        v18 = v17;
        Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 786432, v17);
        *((_QWORD *)hFindFile + 1) = Heap;
        if ( !Heap )
        {
          RtlSetLastWin32Error(8u);
          v4 = 0;
          goto LABEL_35;
        }
        *((_QWORD *)hFindFile + 2) = Heap;
        *((_DWORD *)hFindFile + 6) = v18;
        *((_DWORD *)hFindFile + 7) = 0;
        v4 = 1;
      }
      FileInformation = (unsigned int *)*((_QWORD *)hFindFile + 2);
      if ( Heap != FileInformation )
        goto LABEL_5;
      if ( (*((_BYTE *)hFindFile + 36) & 4) != 0 )
        QueryFlags = 8;
      else
        QueryFlags = 0;
      v16 = NtQueryDirectoryFileEx(
              *(HANDLE *)hFindFile,
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              FileInformation,
              *((_DWORD *)hFindFile + 6),
              (FILE_INFORMATION_CLASS)(3 - (*((_DWORD *)hFindFile + 8) != 0)),
              QueryFlags,
              0LL);
      if ( v16 == -2147483643 )
      {
        v19 = FileInformation;
        v20 = 0LL;
        while ( 1 )
        {
          v21 = *v19;
          if ( !(_DWORD)v21 )
            break;
          v20 = v19;
          v19 += v21 >> 2;
        }
        if ( v20 )
          *v20 = 0;
        goto LABEL_5;
      }
      if ( v16 >= 0 )
      {
LABEL_5:
        v8 = *FileInformation;
        if ( (_DWORD)v8 )
          v9 = (char *)FileInformation + v8;
        else
          v9 = (char *)*((_QWORD *)hFindFile + 1);
        *((_QWORD *)hFindFile + 2) = v9;
        lpFindFileData->dwFileAttributes = FileInformation[14];
        lpFindFileData->ftCreationTime = (FILETIME)*((_QWORD *)FileInformation + 1);
        lpFindFileData->ftLastAccessTime = (FILETIME)*((_QWORD *)FileInformation + 2);
        lpFindFileData->ftLastWriteTime = (FILETIME)*((_QWORD *)FileInformation + 3);
        lpFindFileData->nFileSizeHigh = FileInformation[11];
        lpFindFileData->nFileSizeLow = FileInformation[10];
        v10 = 518;
        if ( FileInformation[15] <= 0x206 )
          v10 = FileInformation[15];
        v11 = v10;
        v12 = 94LL;
        if ( *((_DWORD *)hFindFile + 8) )
          v12 = 68LL;
        memcpy_0(lpFindFileData->cFileName, (char *)FileInformation + v12, v10);
        lpFindFileData->cFileName[v11 >> 1] = 0;
        if ( *((_DWORD *)hFindFile + 8) )
        {
          lpFindFileData->cAlternateFileName[0] = 0;
        }
        else
        {
          v13 = *((char *)FileInformation + 68);
          if ( v13 >= 0x18 )
            v13 = 24;
          v14 = v13;
          memcpy_0(lpFindFileData->cAlternateFileName, (char *)FileInformation + 70, v13);
          lpFindFileData->cAlternateFileName[v14 >> 1] = 0;
        }
        if ( (FileInformation[14] & 0x400) != 0 )
          lpFindFileData->dwReserved0 = FileInformation[16];
        goto LABEL_35;
      }
      BaseSetLastNTError(v16);
      v4 = 0;
LABEL_35:
      RtlLeaveCriticalSection(v5);
      return v4;
    }
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
