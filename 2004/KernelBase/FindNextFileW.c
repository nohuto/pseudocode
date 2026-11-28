/*
 * XREFs of FindNextFileW @ 0x1800499E0
 * Callers:
 *     FindNextFileA @ 0x1800498A0 (FindNextFileA.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800EF320 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     GetInstalledMUILanguages @ 0x1801009F0 (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 */

BOOL __stdcall FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  BOOL v4; // r15d
  _RTL_CRITICAL_SECTION *v5; // r12
  unsigned __int8 *Heap; // rax
  unsigned __int8 *FileInformation; // rsi
  __int64 v8; // rax
  char *v9; // rax
  unsigned int v10; // eax
  unsigned __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned __int8 v13; // al
  unsigned int v14; // ecx
  unsigned __int64 v15; // rbx
  ULONG QueryFlags; // edx
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // edi
  unsigned __int8 *v20; // rcx
  unsigned __int8 *v21; // rdx
  unsigned __int64 v22; // rax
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
      Heap = (unsigned __int8 *)*((_QWORD *)hFindFile + 1);
      if ( !Heap )
      {
        v18 = 0x10000;
        if ( (*((_BYTE *)hFindFile + 36) & 2) == 0 )
          v18 = 4096;
        v19 = v18;
        Heap = (unsigned __int8 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 786432, v18);
        *((_QWORD *)hFindFile + 1) = Heap;
        if ( !Heap )
        {
          RtlSetLastWin32Error(8u);
          v4 = 0;
          goto LABEL_36;
        }
        *((_QWORD *)hFindFile + 2) = Heap;
        *((_DWORD *)hFindFile + 6) = v19;
        *((_DWORD *)hFindFile + 7) = 0;
        v4 = 1;
      }
      FileInformation = (unsigned __int8 *)*((_QWORD *)hFindFile + 2);
      if ( Heap != FileInformation )
        goto LABEL_5;
      if ( (*((_BYTE *)hFindFile + 36) & 4) != 0 )
        QueryFlags = 8;
      else
        QueryFlags = 0;
      v17 = NtQueryDirectoryFileEx(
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
      if ( v17 == -2147483643 )
      {
        v20 = FileInformation;
        v21 = 0LL;
        while ( 1 )
        {
          v22 = *(unsigned int *)v20;
          if ( !(_DWORD)v22 )
            break;
          v21 = v20;
          v20 += 4 * (v22 >> 2);
        }
        if ( v21 )
          *(_DWORD *)v21 = 0;
        goto LABEL_5;
      }
      if ( v17 >= 0 )
      {
LABEL_5:
        v8 = *(unsigned int *)FileInformation;
        if ( (_DWORD)v8 )
          v9 = (char *)&FileInformation[v8];
        else
          v9 = (char *)*((_QWORD *)hFindFile + 1);
        *((_QWORD *)hFindFile + 2) = v9;
        lpFindFileData->dwFileAttributes = *((_DWORD *)FileInformation + 14);
        lpFindFileData->ftCreationTime = (FILETIME)*((_QWORD *)FileInformation + 1);
        lpFindFileData->ftLastAccessTime = (FILETIME)*((_QWORD *)FileInformation + 2);
        lpFindFileData->ftLastWriteTime = (FILETIME)*((_QWORD *)FileInformation + 3);
        lpFindFileData->nFileSizeHigh = *((_DWORD *)FileInformation + 11);
        lpFindFileData->nFileSizeLow = *((_DWORD *)FileInformation + 10);
        v10 = 518;
        if ( *((_DWORD *)FileInformation + 15) <= 0x206u )
          v10 = *((_DWORD *)FileInformation + 15);
        v11 = v10;
        v12 = 94LL;
        if ( *((_DWORD *)hFindFile + 8) )
          v12 = 68LL;
        memcpy_0(lpFindFileData->cFileName, &FileInformation[v12], v10);
        lpFindFileData->cFileName[v11 >> 1] = 0;
        if ( *((_DWORD *)hFindFile + 8) )
        {
          lpFindFileData->cAlternateFileName[0] = 0;
        }
        else
        {
          v13 = FileInformation[68];
          if ( v13 > 0x1Au || (v14 = (char)v13, (unsigned int)(char)v13 >= 0x18) )
            v14 = 24;
          v15 = v14;
          memcpy_0(lpFindFileData->cAlternateFileName, FileInformation + 70, v14);
          lpFindFileData->cAlternateFileName[v15 >> 1] = 0;
        }
        if ( (*((_DWORD *)FileInformation + 14) & 0x400) != 0 )
          lpFindFileData->dwReserved0 = *((_DWORD *)FileInformation + 16);
        goto LABEL_36;
      }
      BaseSetLastNTError(v17);
      v4 = 0;
LABEL_36:
      RtlLeaveCriticalSection(v5);
      return v4;
    }
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
