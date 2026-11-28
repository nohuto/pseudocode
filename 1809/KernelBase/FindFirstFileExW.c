/*
 * XREFs of FindFirstFileExW @ 0x180025760
 * Callers:
 *     GetLongPathNameW @ 0x180012E10 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x1800141B0 (GetShortPathNameW.c)
 *     FindFirstFileW @ 0x180025730 (FindFirstFileW.c)
 *     FindFirstFileA @ 0x1800472B0 (FindFirstFileA.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x1800E5330 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800E57A0 (-DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@.c)
 *     GetInstalledMUILanguages @ 0x1800F8490 (GetInstalledMUILanguages.c)
 *     FindFirstFileExA @ 0x180101140 (FindFirstFileExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     BaseFindFirstDevice @ 0x180101074 (BaseFindFirstDevice.c)
 */

HANDLE __stdcall FindFirstFileExW(
        LPCWSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  bool v9; // r12
  PWCH Buffer; // r13
  ULONG IsDosDeviceName_U; // eax
  unsigned __int64 v12; // rbx
  USHORT Length; // ax
  USHORT v14; // cx
  unsigned int v15; // edx
  bool v16; // di
  NTSTATUS v17; // eax
  NTSTATUS v18; // ebx
  ULONG QueryFlags; // ebx
  unsigned int v20; // edx
  PWCH v21; // rax
  unsigned __int8 *p_Src; // rdx
  int v23; // edi
  unsigned int v24; // eax
  bool v25; // cc
  unsigned __int64 v26; // rbx
  unsigned int v27; // ecx
  unsigned __int64 v28; // rbx
  _RTL_CRITICAL_SECTION_DEBUG *v29; // rdi
  _RTL_CRITICAL_SECTION *Heap; // rax
  _RTL_CRITICAL_SECTION *v31; // rbx
  ULONG v33; // ecx
  ULONG v34; // ecx
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING FileName; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING NtName; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+88h] [rbp-78h] BYREF
  _WORD v40[4]; // [rsp+A8h] [rbp-58h] BYREF
  char *v41; // [rsp+B0h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  char FileInformation[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v45; // [rsp+108h] [rbp+8h]
  __int64 v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  int v48; // [rsp+128h] [rbp+28h]
  int v49; // [rsp+12Ch] [rbp+2Ch]
  int v50; // [rsp+138h] [rbp+38h]
  unsigned int v51; // [rsp+13Ch] [rbp+3Ch]
  int v52; // [rsp+140h] [rbp+40h]
  unsigned __int8 v53; // [rsp+144h] [rbp+44h] BYREF
  __int16 v54[12]; // [rsp+146h] [rbp+46h] BYREF
  char Src; // [rsp+15Eh] [rbp+5Eh] BYREF

  if ( fInfoLevelId >= FindExInfoMaxInfoLevel
    || fSearchOp >= FindExSearchLimitToDevices
    || (dwAdditionalFlags & 0xFFFFFFF8) != 0 )
  {
    v34 = 50;
    if ( fSearchOp != FindExSearchLimitToDevices )
      v34 = 87;
    RtlSetLastWin32Error(v34);
    return (HANDLE)-1LL;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, lpFileName);
    v9 = DestinationString.Length
      && DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] == 46;
    if ( RtlDosPathNameToRelativeNtPathName_U(lpFileName, &NtName, (PCWSTR *)&FileName.Buffer, &RelativeName) )
    {
      Buffer = NtName.Buffer;
      IsDosDeviceName_U = RtlIsDosDeviceName_U(DestinationString.Buffer);
      v12 = IsDosDeviceName_U;
      if ( !IsDosDeviceName_U )
      {
        Length = NtName.Length;
        if ( FileName.Buffer )
          v14 = NtName.Length + LOWORD(NtName.Buffer) - LOWORD(FileName.Buffer);
        else
          v14 = 0;
        FileName.Length = v14;
        FileName.MaximumLength = v14;
        if ( !RelativeName.RelativeName.Length || RelativeName.RelativeName.Buffer == FileName.Buffer )
        {
          RelativeName.ContainingDirectory = 0LL;
          if ( !FileName.Buffer )
            goto LABEL_15;
          Length = LOWORD(FileName.Buffer) - LOWORD(NtName.Buffer);
        }
        else
        {
          if ( !FileName.Buffer )
          {
LABEL_15:
            v15 = Length >> 1;
            v16 = v15 >= 2 && NtName.Buffer[v15 - 2] != 58 && NtName.Buffer[v15 - 1] == 92;
            ObjectAttributes.RootDirectory = RelativeName.ContainingDirectory;
            ObjectAttributes.Length = 48;
            if ( (dwAdditionalFlags & 1) != 0 )
              ObjectAttributes.Attributes = 0;
            else
              ObjectAttributes.Attributes = 64;
            ObjectAttributes.ObjectName = &NtName;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v17 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
            v18 = v17;
            if ( v16 && (v17 == -1073741565 || v17 == -1073741811) )
            {
              NtName.Length -= 2;
              v18 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
            }
            if ( v18 < 0 )
            {
              RtlReleaseRelativeName(&RelativeName);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
              if ( v18 == -1073741772 || v18 == -1073741788 )
              {
                BaseSetLastNTError(3221225530LL);
                return (HANDLE)-1LL;
              }
              goto LABEL_57;
            }
            if ( !FileName.Length )
            {
              RtlReleaseRelativeName(&RelativeName);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
              NtClose(FileHandle);
              v33 = 2;
LABEL_73:
              RtlSetLastWin32Error(v33);
              return (HANDLE)-1LL;
            }
            QueryFlags = 2;
            if ( FileName.Length == 6 && RtlCompareMemory(FileName.Buffer, L"*.*", 6uLL) == 6 )
            {
              FileName.Length = 2;
LABEL_34:
              if ( (dwAdditionalFlags & 4) != 0 )
                QueryFlags = 10;
              v18 = NtQueryDirectoryFileEx(
                      FileHandle,
                      0LL,
                      0LL,
                      0LL,
                      &IoStatusBlock,
                      FileInformation,
                      0x268u,
                      (FILE_INFORMATION_CLASS)(3 - (fInfoLevelId != FindExInfoStandard)),
                      QueryFlags,
                      &FileName);
              RtlReleaseRelativeName(&RelativeName);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
              if ( v18 >= 0 )
              {
                p_Src = &v53;
                v23 = v50;
                *(_QWORD *)((char *)lpFindFileData + 4) = v45;
                *(_QWORD *)((char *)lpFindFileData + 12) = v46;
                *(_QWORD *)((char *)lpFindFileData + 20) = v47;
                *((_DWORD *)lpFindFileData + 7) = v49;
                *((_DWORD *)lpFindFileData + 8) = v48;
                v24 = v51;
                v25 = v51 <= 0x206;
                *(_DWORD *)lpFindFileData = v23;
                if ( !v25 )
                  v24 = 518;
                v26 = v24;
                if ( fInfoLevelId == FindExInfoStandard )
                  p_Src = (unsigned __int8 *)&Src;
                memcpy_0((char *)lpFindFileData + 44, p_Src, v24);
                *((_WORD *)lpFindFileData + (v26 >> 1) + 22) = 0;
                if ( fInfoLevelId )
                {
                  *((_WORD *)lpFindFileData + 282) = 0;
                }
                else
                {
                  if ( v53 > 0x1Au || (v27 = (char)v53, (unsigned int)(char)v53 >= 0x18) )
                    v27 = 24;
                  v28 = v27;
                  memcpy_0((char *)lpFindFileData + 564, v54, v27);
                  *((_WORD *)lpFindFileData + (v28 >> 1) + 282) = 0;
                }
                if ( (v23 & 0x400) != 0 )
                  *((_DWORD *)lpFindFileData + 9) = v52;
                v29 = (_RTL_CRITICAL_SECTION_DEBUG *)FileHandle;
                Heap = (_RTL_CRITICAL_SECTION *)RtlAllocateHeap(
                                                  NtCurrentPeb()->ProcessHeap,
                                                  KernelBaseGlobalData + 786432,
                                                  0x50uLL);
                v31 = Heap;
                if ( Heap )
                {
                  Heap->DebugInfo = v29;
                  *(_QWORD *)&Heap->LockCount = 0LL;
                  Heap->OwningThread = 0LL;
                  Heap->LockSemaphore = 0LL;
                  LODWORD(Heap->SpinCount) = fInfoLevelId;
                  HIDWORD(Heap->SpinCount) = dwAdditionalFlags;
                  if ( RtlInitializeCriticalSection(Heap + 1) >= 0 )
                    return v31;
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
                }
                NtClose(FileHandle);
                v33 = 8;
                goto LABEL_73;
              }
              NtClose(FileHandle);
LABEL_57:
              BaseSetLastNTError((unsigned int)v18);
              return (HANDLE)-1LL;
            }
            v20 = 0;
            v21 = FileName.Buffer;
            if ( (FileName.Length & 0xFFFE) == 0 )
            {
LABEL_33:
              if ( v9 && *(v21 - 1) == 42 )
                *(v21 - 1) = 60;
              goto LABEL_34;
            }
            while ( 1 )
            {
              if ( v20 && *v21 == 46 && *(v21 - 1) == 42 )
                *(v21 - 1) = 60;
              if ( *v21 == 63 )
                break;
              if ( *v21 == 42 )
                goto LABEL_51;
LABEL_32:
              ++v20;
              ++v21;
              if ( v20 >= FileName.Length >> 1 )
                goto LABEL_33;
            }
            *v21 = 62;
LABEL_51:
            if ( v20 && *(v21 - 1) == 46 )
              *(v21 - 1) = 34;
            goto LABEL_32;
          }
          NtName.Buffer = RelativeName.RelativeName.Buffer;
          Length = LOWORD(FileName.Buffer) - LOWORD(RelativeName.RelativeName.Buffer);
        }
        NtName.MaximumLength = Length;
        NtName.Length = Length;
        goto LABEL_15;
      }
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      v40[0] = v12;
      v41 = (char *)DestinationString.Buffer + (v12 >> 16);
      v40[1] = v12;
      return (HANDLE)BaseFindFirstDevice(v40, lpFindFileData);
    }
    else
    {
      RtlSetLastWin32Error(3u);
      return (HANDLE)-1LL;
    }
  }
}
