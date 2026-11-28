/*
 * XREFs of MoveFileWithProgressTransactedW @ 0x1800671B0
 * Callers:
 *     MoveFileExW @ 0x180067150 (MoveFileExW.c)
 *     MoveFileWithProgressW @ 0x180067180 (MoveFileWithProgressW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     DeleteFileW @ 0x180033940 (DeleteFileW.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     BasepCopyFileExW @ 0x180049130 (BasepCopyFileExW.c)
 *     SetFileAttributesW @ 0x18006AC40 (SetFileAttributesW.c)
 *     BasepNotifyTrackingService @ 0x18006D2F0 (BasepNotifyTrackingService.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     BasepMoveFileDelayed @ 0x1800A64AC (BasepMoveFileDelayed.c)
 */

__int64 __fastcall MoveFileWithProgressTransactedW(
        LPCWSTR lpFileName,
        LPCWSTR a2,
        __int64 a3,
        __int64 a4,
        int a5,
        HANDLE a6)
{
  char v8; // r12
  NTSTATUS v9; // eax
  int v10; // ebx
  NTSTATUS v11; // ecx
  char *v12; // rax
  _QWORD *v13; // rbx
  int v14; // edx
  int v15; // eax
  WCHAR *Heap; // r14
  HANDLE CurrentTransaction; // rbx
  unsigned __int8 v18; // di
  HANDLE v19; // rbx
  NTSTATUS v20; // r12d
  __int64 v22; // [rsp+38h] [rbp-170h]
  unsigned __int8 v23; // [rsp+60h] [rbp-148h]
  HANDLE FileHandle; // [rsp+68h] [rbp-140h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-138h] BYREF
  HANDLE v26; // [rsp+80h] [rbp-128h] BYREF
  HANDLE hObject; // [rsp+88h] [rbp-120h] BYREF
  NTSTATUS v28; // [rsp+90h] [rbp-118h]
  _UNICODE_STRING NtPathName; // [rsp+98h] [rbp-110h] BYREF
  int FileInformation; // [rsp+A8h] [rbp-100h] BYREF
  int v31; // [rsp+ACh] [rbp-FCh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-F8h] BYREF
  PVOID P; // [rsp+C0h] [rbp-E8h]
  __int64 v34; // [rsp+C8h] [rbp-E0h]
  __int64 v35; // [rsp+D0h] [rbp-D8h]
  HANDLE v36; // [rsp+D8h] [rbp-D0h]
  __int64 v37[2]; // [rsp+E0h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-B8h] BYREF
  int v39; // [rsp+120h] [rbp-88h] BYREF
  __int64 v40; // [rsp+128h] [rbp-80h]
  __int64 v41; // [rsp+130h] [rbp-78h]
  _BYTE v42[40]; // [rsp+138h] [rbp-70h] BYREF

  v35 = a4;
  v34 = a3;
  FileHandle = (HANDLE)-1LL;
  v23 = 0;
  DestinationString.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( a2 && RtlIsDosDeviceName_U(a2) )
  {
    v11 = -1073741771;
    goto LABEL_10;
  }
  v8 = a5 & 1;
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &NtPathName, 0LL, 0LL) )
    goto LABEL_22;
  if ( (a5 & 0x14) == 0x14 )
  {
    v11 = -1073741811;
    goto LABEL_10;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, ((a5 & 8 | 0x10080u) >> 2) | 0x200000);
  if ( v9 < 0 )
  {
    if ( (a5 & 4) != 0 && (unsigned int)(v9 + 1073741772) <= 0xF )
    {
      v14 = 32833;
      if ( _bittest(&v14, v9 + 1073741772) )
      {
        FileHandle = (HANDLE)-1LL;
        v10 = -1073741811;
        goto LABEL_15;
      }
    }
    v10 = -1073741811;
    if ( v9 != -1073741811 )
    {
LABEL_8:
      if ( v9 < 0 )
      {
LABEL_9:
        v11 = v9;
        goto LABEL_10;
      }
      goto LABEL_15;
    }
LABEL_28:
    v9 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 3u, (a5 & 8 | 0x10080u) >> 2);
    goto LABEL_8;
  }
  v9 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
  if ( v9 >= 0 || v9 == -1073741822 )
  {
    v10 = -1073741811;
  }
  else
  {
    v10 = -1073741811;
    if ( v9 != -1073741811 )
      goto LABEL_9;
  }
  if ( v9 >= 0 && (FileInformation & 0x400) != 0 && (unsigned int)(v31 + 2147483613) > 3 )
  {
    if ( (unsigned int)(v31 + 1610612733) > 0x1A || (v15 = 67109377, !_bittest(&v15, v31 + 1610612733)) )
    {
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      goto LABEL_28;
    }
  }
LABEL_15:
  if ( (a5 & 4) == 0 || a2 )
  {
    if ( RtlDosPathNameToNtPathName_U(a2, &DestinationString, 0LL, 0LL) )
      goto LABEL_17;
LABEL_22:
    v11 = -1073741766;
    goto LABEL_10;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
LABEL_17:
  if ( (a5 & 4) != 0 )
  {
    if ( v8 && DestinationString.Length )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 2LL);
      if ( !Heap )
        goto LABEL_42;
      *Heap = 33;
      memcpy_0(Heap + 1, DestinationString.Buffer, DestinationString.Length);
      DestinationString.Length += 2;
      DestinationString.MaximumLength += 2;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
      DestinationString.Buffer = Heap;
    }
    if ( RtlDetermineDosPathNameType_U(lpFileName) != RtlPathTypeUncAbsolute && (a5 & 2) == 0 )
    {
      v10 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 0, a6);
      if ( v10 == -1073741772 )
      {
        v10 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 1, 1, a6);
        if ( v10 == -1073741670 )
          v10 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 1, a6);
      }
      if ( v10 >= 0 )
      {
        v23 = 1;
        goto LABEL_70;
      }
    }
    v11 = v10;
LABEL_10:
    BaseSetLastNTError(v11);
    goto LABEL_70;
  }
  v12 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
  v13 = v12;
  P = v12;
  if ( !v12 )
  {
LABEL_42:
    v11 = -1073741801;
    goto LABEL_10;
  }
  memcpy_0(v12 + 20, DestinationString.Buffer, DestinationString.Length);
  *(_BYTE *)v13 = v8;
  v13[1] = 0LL;
  *((_DWORD *)v13 + 4) = DestinationString.Length;
  v28 = NtSetInformationFile(
          FileHandle,
          &IoStatusBlock,
          v13,
          DestinationString.Length + 24,
          (FILE_INFORMATION_CLASS)((a5 & 0x10 | 0xA0u) >> 4));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v11 = v28;
  if ( v28 >= 0 )
  {
    v23 = 1;
    goto LABEL_70;
  }
  if ( v28 != -1073741612 && v28 != -1072103368 || (a5 & 2) == 0 )
    goto LABEL_10;
  if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, v42, 0x28u, FileBasicInformation) >= 0
    && (v42[32] & 0x10) != 0 )
  {
    v11 = -1073741638;
    goto LABEL_10;
  }
  NtClose(FileHandle);
  FileHandle = (HANDLE)-1LL;
  v26 = (HANDLE)-1LL;
  hObject = (HANDLE)-1LL;
  CurrentTransaction = RtlGetCurrentTransaction();
  v36 = CurrentTransaction;
  v37[0] = (__int64)BasepMoveFileCopyProgress;
  v37[1] = 0LL;
  v39 = a5;
  v40 = v34;
  v41 = v35;
  RtlSetCurrentTransaction(0LL);
  LODWORD(v22) = !(a5 & 1) | 0x804;
  v18 = BasepCopyFileExW(
          lpFileName,
          a2,
          v37,
          (__int64)&v39,
          0LL,
          0LL,
          0LL,
          v22,
          0,
          &v26,
          (__int64 *)&hObject,
          CurrentTransaction);
  v23 = v18;
  RtlSetCurrentTransaction(CurrentTransaction);
  if ( v18 )
  {
    if ( v26 != (HANDLE)-1LL )
    {
      v19 = hObject;
      if ( hObject != (HANDLE)-1LL )
      {
        v20 = BasepNotifyTrackingService(&v26, &ObjectAttributes);
        if ( v20 < 0 && (a5 & 0x20) != 0 )
        {
          CloseHandle(v19);
          hObject = (HANDLE)-1LL;
          DeleteFileW(a2);
          v18 = 0;
          v23 = 0;
          BaseSetLastNTError(v20);
        }
      }
    }
  }
  if ( v26 != (HANDLE)-1LL )
  {
    CloseHandle(v26);
    v26 = (HANDLE)-1LL;
  }
  if ( hObject != (HANDLE)-1LL )
  {
    CloseHandle(hObject);
    hObject = (HANDLE)-1LL;
  }
  if ( v18 && !DeleteFileW(lpFileName) )
  {
    SetFileAttributesW(lpFileName, 0x80u);
    DeleteFileW(lpFileName);
  }
LABEL_70:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return v23;
}
