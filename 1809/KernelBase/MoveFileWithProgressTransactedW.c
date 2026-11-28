/*
 * XREFs of MoveFileWithProgressTransactedW @ 0x18005E160
 * Callers:
 *     MoveFileExW @ 0x18005E100 (MoveFileExW.c)
 *     MoveFileWithProgressW @ 0x18005E130 (MoveFileWithProgressW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     DeleteFileW @ 0x180047D90 (DeleteFileW.c)
 *     BasepNotifyTrackingService @ 0x1800602D0 (BasepNotifyTrackingService.c)
 *     BasepCopyFileExW @ 0x180061270 (BasepCopyFileExW.c)
 *     SetFileAttributesW @ 0x1800784F0 (SetFileAttributesW.c)
 *     BasepMoveFileDelayed @ 0x180086FBC (BasepMoveFileDelayed.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     AssembleRegistryString @ 0x18008C398 (AssembleRegistryString.c)
 *     RetrieveFinalPathName @ 0x18008C4AC (RetrieveFinalPathName.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

__int64 __fastcall MoveFileWithProgressTransactedW(
        LPCWSTR lpFileName,
        LPCWSTR a2,
        __int64 a3,
        __int64 a4,
        int a5,
        void *a6)
{
  const WCHAR *v8; // r15
  unsigned __int8 v9; // r14
  NTSTATUS v10; // ecx
  NTSTATUS v11; // eax
  int v12; // edx
  NTSTATUS v13; // ebx
  int v14; // edx
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  WCHAR *v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rax
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // r14d
  unsigned __int16 v25; // r15
  char *v26; // r13
  __int64 v27; // rdx
  __int64 v28; // rdx
  HANDLE v29; // rsi
  char *Heap; // rax
  _QWORD *v31; // rbx
  HANDLE CurrentTransaction; // rbx
  HANDLE v33; // rbx
  NTSTATUS v34; // edi
  unsigned __int8 v36; // [rsp+60h] [rbp-1B8h]
  HANDLE FileHandle; // [rsp+68h] [rbp-1B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-1A8h] BYREF
  int i; // [rsp+80h] [rbp-198h]
  _UNICODE_STRING v40; // [rsp+88h] [rbp-190h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+A0h] [rbp-178h] BYREF
  int v42; // [rsp+B0h] [rbp-168h]
  HANDLE Handle; // [rsp+B8h] [rbp-160h] BYREF
  int v44; // [rsp+C0h] [rbp-158h]
  int FinalPathName; // [rsp+C4h] [rbp-154h]
  HANDLE v46; // [rsp+C8h] [rbp-150h] BYREF
  HANDLE hObject[2]; // [rsp+D0h] [rbp-148h] BYREF
  PVOID v48[2]; // [rsp+E0h] [rbp-138h] BYREF
  PVOID v49[2]; // [rsp+F0h] [rbp-128h] BYREF
  NTSTATUS v50; // [rsp+100h] [rbp-118h]
  __int64 v51; // [rsp+108h] [rbp-110h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-108h] BYREF
  int FileInformation; // [rsp+120h] [rbp-F8h] BYREF
  int v54; // [rsp+124h] [rbp-F4h]
  LPCWSTR v55; // [rsp+128h] [rbp-F0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+130h] [rbp-E8h] BYREF
  unsigned int v57; // [rsp+160h] [rbp-B8h]
  HANDLE TransactionHandle; // [rsp+168h] [rbp-B0h]
  PVOID v59; // [rsp+170h] [rbp-A8h]
  HANDLE v60; // [rsp+178h] [rbp-A0h]
  _QWORD v61[2]; // [rsp+180h] [rbp-98h] BYREF
  int v62; // [rsp+190h] [rbp-88h] BYREF
  __int64 v63; // [rsp+198h] [rbp-80h]
  __int64 v64; // [rsp+1A0h] [rbp-78h]
  _BYTE v65[40]; // [rsp+1A8h] [rbp-70h] BYREF

  v51 = a4;
  v8 = lpFileName;
  v55 = lpFileName;
  TransactionHandle = a6;
  FileHandle = (HANDLE)-1LL;
  v36 = 0;
  Handle = (HANDLE)-1LL;
  FinalPathName = 0;
  v42 = 0;
  *(_QWORD *)&v40.Length = 0LL;
  v40.Buffer = 0LL;
  v49[0] = 0LL;
  v49[1] = 0LL;
  v48[0] = 0LL;
  v48[1] = 0LL;
  DestinationString.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( a2 && RtlIsDosDeviceName_U(a2) )
  {
    BaseSetLastNTError(-1073741771);
    goto LABEL_116;
  }
  v9 = a5 & 1;
  v44 = a5 & 1;
  if ( !RtlDosPathNameToNtPathName_U(v8, &NtPathName, 0LL, 0LL) )
    goto LABEL_5;
  if ( (a5 & 0x14) == 0x14 )
  {
    v10 = -1073741811;
    goto LABEL_6;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, ((a5 & 8 | 0x10080u) >> 2) | 0x200000);
  if ( v11 < 0 )
  {
    if ( (a5 & 4) != 0 && (unsigned int)(v11 + 1073741772) <= 0xF )
    {
      v12 = 32833;
      if ( _bittest(&v12, v11 + 1073741772) )
      {
        FileHandle = (HANDLE)-1LL;
        v13 = -1073741811;
        goto LABEL_14;
      }
    }
    v13 = -1073741811;
    if ( v11 != -1073741811 )
      goto LABEL_19;
    goto LABEL_18;
  }
  v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
  if ( v11 >= 0 || v11 == -1073741822 )
  {
    v13 = -1073741811;
  }
  else
  {
    v13 = -1073741811;
    if ( v11 != -1073741811 )
      goto LABEL_20;
  }
  if ( v11 >= 0 && (FileInformation & 0x400) != 0 )
  {
    if ( (unsigned int)(v54 + 1610612733) > 0x1A || (v14 = 67109377, !_bittest(&v14, v54 + 1610612733)) )
    {
      if ( (unsigned int)(v54 + 2147483613) > 3 )
      {
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
LABEL_18:
        v11 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 3u, (a5 & 8 | 0x10080u) >> 2);
LABEL_19:
        if ( v11 >= 0 )
          goto LABEL_14;
LABEL_20:
        v10 = v11;
        goto LABEL_6;
      }
    }
  }
LABEL_14:
  if ( (a5 & 4) == 0 || a2 )
  {
    if ( !RtlDosPathNameToNtPathName_U(a2, &DestinationString, 0LL, 0LL) )
    {
LABEL_5:
      v10 = -1073741766;
LABEL_6:
      BaseSetLastNTError(v10);
      goto LABEL_116;
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  if ( (a5 & 4) == 0 )
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
    v31 = Heap;
    v59 = Heap;
    if ( !Heap )
    {
      v10 = -1073741801;
      goto LABEL_6;
    }
    memcpy_0(Heap + 20, DestinationString.Buffer, DestinationString.Length);
    *(_BYTE *)v31 = v9;
    v31[1] = 0LL;
    *((_DWORD *)v31 + 4) = DestinationString.Length;
    v50 = NtSetInformationFile(
            FileHandle,
            &IoStatusBlock,
            v31,
            DestinationString.Length + 24,
            (FILE_INFORMATION_CLASS)((a5 & 0x10 | 0xA0u) >> 4));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v59);
    v10 = v50;
    if ( v50 < 0 )
    {
      if ( v50 != -1073741612 && v50 != -1072103368 || (a5 & 2) == 0 )
        goto LABEL_6;
      if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, v65, 0x28u, FileBasicInformation) >= 0
        && (v65[32] & 0x10) != 0 )
      {
        v10 = -1073741638;
        goto LABEL_6;
      }
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      v46 = (HANDLE)-1LL;
      hObject[0] = (HANDLE)-1LL;
      CurrentTransaction = RtlGetCurrentTransaction();
      v60 = CurrentTransaction;
      v61[0] = BasepMoveFileCopyProgress;
      v61[1] = 0LL;
      v62 = a5;
      v63 = a3;
      v64 = v51;
      RtlSetCurrentTransaction(0LL);
      v36 = BasepCopyFileExW(
              (_DWORD)v8,
              (_DWORD)a2,
              (unsigned int)v61,
              (unsigned int)&v62,
              0LL,
              0LL,
              0LL,
              !(a5 & 1) | 0x804u,
              0,
              (__int64)&v46,
              (__int64)hObject,
              (__int64)CurrentTransaction);
      RtlSetCurrentTransaction(CurrentTransaction);
      if ( v36 )
      {
        if ( v46 != (HANDLE)-1LL )
        {
          v33 = hObject[0];
          if ( hObject[0] != (HANDLE)-1LL )
          {
            v34 = BasepNotifyTrackingService(&v46, &ObjectAttributes);
            if ( v34 < 0 && (a5 & 0x20) != 0 )
            {
              CloseHandle(v33);
              hObject[0] = (HANDLE)-1LL;
              DeleteFileW(a2);
              v36 = 0;
              BaseSetLastNTError(v34);
            }
          }
        }
      }
      if ( v46 != (HANDLE)-1LL )
      {
        CloseHandle(v46);
        v46 = (HANDLE)-1LL;
      }
      if ( hObject[0] != (HANDLE)-1LL )
      {
        CloseHandle(hObject[0]);
        hObject[0] = (HANDLE)-1LL;
      }
      if ( v36 && !DeleteFileW(v8) )
      {
        SetFileAttributesW(v8, 0x80u);
        DeleteFileW(v8);
      }
    }
    else
    {
      v36 = 1;
    }
    goto LABEL_116;
  }
  if ( (NtCurrentPeb()->AppCompatFlags.QuadPart & 0x800000000LL) != 0 )
  {
    *(_UNICODE_STRING *)v49 = NtPathName;
    NtPathName.Buffer = 0LL;
    AssembleRegistryString(v49, 48LL, 0LL, &NtPathName);
    if ( DestinationString.Length )
    {
      *(_UNICODE_STRING *)v48 = DestinationString;
      DestinationString.Buffer = 0LL;
      AssembleRegistryString(v48, 48LL, v9, &DestinationString);
    }
    goto LABEL_77;
  }
  if ( FileHandle == (HANDLE)-1LL )
  {
    v15 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u);
    v16 = (__int64)FileHandle;
    if ( v15 < 0 )
      v16 = -1LL;
    FileHandle = (HANDLE)v16;
  }
  if ( a2 )
  {
    *(_QWORD *)&v40.Length = 0LL;
    v40.Buffer = 0LL;
    v17 = (WCHAR *)RtlAllocateHeap(
                     NtCurrentPeb()->ProcessHeap,
                     KernelBaseGlobalData,
                     DestinationString.MaximumLength + 2LL);
    v40.Buffer = v17;
    if ( v17 )
    {
      memcpy_0(v17, DestinationString.Buffer, DestinationString.Length);
      v18 = DestinationString.Length >> 1;
      for ( i = v18; v18; i = v19 )
      {
        v19 = v18 - 1;
        if ( v40.Buffer[v19] == 92 )
          break;
        --v18;
      }
      v20 = v18;
      v40.Buffer[v20] = 0;
      v40.Length = 2 * v18;
      v40.MaximumLength = v20 * 2 + 2;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      ObjectAttributes.ObjectName = &v40;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v21 = NtOpenFile(&Handle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u);
      v22 = (__int64)Handle;
      if ( v21 < 0 )
        v22 = -1LL;
      Handle = (HANDLE)v22;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40.Buffer);
      *(_QWORD *)&v40.Length = 0LL;
      v40.Buffer = 0LL;
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    FinalPathName = RetrieveFinalPathName(FileHandle, (PUNICODE_STRING)v49);
  if ( Handle != (HANDLE)-1LL )
  {
    v42 = RetrieveFinalPathName(Handle, &v40);
    if ( v42 )
    {
      v23 = (DestinationString.Length >> 1) - 1;
      i = (DestinationString.Length >> 1) - 1;
      while ( DestinationString.Buffer[v23] != 92 )
      {
        v23 = (unsigned int)(v23 - 1);
        i = v23;
      }
      if ( (unsigned int)v23 <= 6 )
      {
        LODWORD(v23) = v23 + 1;
        i = v23;
      }
      v51 = (unsigned int)v23;
      v24 = (DestinationString.Length >> 1) - v23;
      v57 = v24;
      v25 = v40.Length + 2 * ((DestinationString.Length >> 1) - v23);
      LOWORD(v48[0]) = v25;
      WORD1(v48[0]) = v25 + 2;
      v26 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(v25 + 2));
      v48[1] = v26;
      if ( v26 )
      {
        memcpy_0(v26, v40.Buffer, v40.Length);
        memcpy_0(&v26[2 * ((unsigned __int64)v40.Length >> 1)], &DestinationString.Buffer[v51], 2LL * v24);
        *(_WORD *)&v26[2 * ((unsigned __int64)v25 >> 1)] = 0;
      }
      else
      {
        v42 = 0;
      }
      v8 = v55;
      v9 = v44;
    }
    if ( v40.Buffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40.Buffer);
  }
  if ( FileHandle != (HANDLE)-1LL && FinalPathName )
  {
    v27 = 49LL;
LABEL_68:
    AssembleRegistryString(v49, v27, 0LL, &NtPathName);
    goto LABEL_69;
  }
  if ( NtPathName.Length )
  {
    *(_UNICODE_STRING *)v49 = NtPathName;
    NtPathName.Buffer = 0LL;
    v27 = 50LL;
    goto LABEL_68;
  }
LABEL_69:
  if ( Handle != (HANDLE)-1LL && v42 )
  {
    v28 = 49LL;
LABEL_74:
    AssembleRegistryString(v48, v28, v9, &DestinationString);
    goto LABEL_77;
  }
  if ( DestinationString.Length )
  {
    *(_UNICODE_STRING *)v48 = DestinationString;
    DestinationString.Buffer = 0LL;
    v28 = 50LL;
    goto LABEL_74;
  }
LABEL_77:
  if ( v49[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49[1]);
  if ( v48[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v48[1]);
  if ( NtPathName.Buffer && (!a2 || DestinationString.Buffer) )
  {
    if ( RtlDetermineDosPathNameType_U(v8) == RtlPathTypeUncAbsolute || (a5 & 2) != 0 )
      goto LABEL_91;
    v29 = TransactionHandle;
    v13 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 0, TransactionHandle);
    if ( v13 == -1073741772 )
    {
      v13 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 1, 1, v29);
      if ( v13 == -1073741670 )
        v13 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 1, v29);
    }
  }
  else
  {
    v13 = -1073741670;
  }
  if ( v13 < 0 )
  {
LABEL_91:
    BaseSetLastNTError(v13);
    goto LABEL_116;
  }
  v36 = 1;
LABEL_116:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  if ( NtPathName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return v36;
}
