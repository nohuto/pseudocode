/*
 * XREFs of MoveFileWithProgressTransactedW @ 0x180064A60
 * Callers:
 *     MoveFileWithProgressW @ 0x180064A00 (MoveFileWithProgressW.c)
 *     MoveFileExW @ 0x180064A30 (MoveFileExW.c)
 * Callees:
 *     DeleteFileW @ 0x18002F280 (DeleteFileW.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     BasepNotifyTrackingService @ 0x1800666F0 (BasepNotifyTrackingService.c)
 *     BasepCopyFileExW @ 0x180067940 (BasepCopyFileExW.c)
 *     SetFileAttributesW @ 0x18007ECC0 (SetFileAttributesW.c)
 *     BasepMoveFileDelayed @ 0x18008E4D8 (BasepMoveFileDelayed.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 */

__int64 __fastcall MoveFileWithProgressTransactedW(
        LPCWSTR lpFileName,
        LPCWSTR a2,
        __int64 a3,
        __int64 a4,
        int a5,
        HANDLE TransactionHandle)
{
  char v8; // r12
  NTSTATUS v9; // eax
  int v10; // ebx
  char *Heap; // rax
  _QWORD *v12; // rbx
  NTSTATUS v13; // ecx
  HANDLE CurrentTransaction; // rdi
  unsigned __int8 v15; // bl
  NTSTATUS v16; // edi
  int v17; // edx
  int v18; // eax
  WCHAR *v19; // r14
  __int64 v21; // [rsp+38h] [rbp-170h]
  unsigned __int8 v22; // [rsp+60h] [rbp-148h]
  HANDLE FileHandle; // [rsp+68h] [rbp-140h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-138h] BYREF
  HANDLE v25; // [rsp+80h] [rbp-128h] BYREF
  HANDLE hObject; // [rsp+88h] [rbp-120h] BYREF
  NTSTATUS v27; // [rsp+90h] [rbp-118h]
  _UNICODE_STRING NtPathName; // [rsp+98h] [rbp-110h] BYREF
  int FileInformation; // [rsp+A8h] [rbp-100h] BYREF
  int v30; // [rsp+ACh] [rbp-FCh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-F8h] BYREF
  PVOID P; // [rsp+C0h] [rbp-E8h]
  __int64 v33; // [rsp+C8h] [rbp-E0h]
  __int64 v34; // [rsp+D0h] [rbp-D8h]
  HANDLE v35; // [rsp+D8h] [rbp-D0h]
  int v36[2]; // [rsp+E0h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-C0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-B8h] BYREF
  int v39; // [rsp+120h] [rbp-88h] BYREF
  __int64 v40; // [rsp+128h] [rbp-80h]
  __int64 v41; // [rsp+130h] [rbp-78h]
  _BYTE v42[40]; // [rsp+138h] [rbp-70h] BYREF

  v34 = a4;
  v33 = a3;
  FileHandle = (HANDLE)-1LL;
  v22 = 0;
  DestinationString.Buffer = 0LL;
  NtPathName.Buffer = 0LL;
  if ( a2 && RtlIsDosDeviceName_U(a2) )
  {
    v13 = -1073741771;
    goto LABEL_18;
  }
  v8 = a5 & 1;
  if ( !RtlDosPathNameToNtPathName_U(lpFileName, &NtPathName, 0LL, 0LL) )
  {
LABEL_46:
    v13 = -1073741766;
    goto LABEL_18;
  }
  if ( (a5 & 0x14) == 0x14 )
  {
    v13 = -1073741811;
LABEL_18:
    BaseSetLastNTError(v13);
    goto LABEL_73;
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
      v17 = 32833;
      if ( _bittest(&v17, v9 + 1073741772) )
      {
        FileHandle = (HANDLE)-1LL;
        v10 = -1073741811;
        goto LABEL_10;
      }
    }
    v10 = -1073741811;
    if ( v9 != -1073741811 )
      goto LABEL_55;
    goto LABEL_54;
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
      goto LABEL_56;
  }
  if ( v9 >= 0 && (FileInformation & 0x400) != 0 && (unsigned int)(v30 + 2147483613) > 3 )
  {
    if ( (unsigned int)(v30 + 1610612733) > 0x1A || (v18 = 67109377, !_bittest(&v18, v30 + 1610612733)) )
    {
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
LABEL_54:
      v9 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 3u, (a5 & 8 | 0x10080u) >> 2);
LABEL_55:
      if ( v9 < 0 )
      {
LABEL_56:
        v13 = v9;
        goto LABEL_18;
      }
    }
  }
LABEL_10:
  if ( (a5 & 4) == 0 || a2 )
  {
    if ( RtlDosPathNameToNtPathName_U(a2, &DestinationString, 0LL, 0LL) )
      goto LABEL_12;
    goto LABEL_46;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
LABEL_12:
  if ( (a5 & 4) == 0 )
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
    v12 = Heap;
    P = Heap;
    if ( Heap )
    {
      memcpy_0(Heap + 20, DestinationString.Buffer, DestinationString.Length);
      *(_BYTE *)v12 = v8;
      v12[1] = 0LL;
      *((_DWORD *)v12 + 4) = DestinationString.Length;
      v27 = NtSetInformationFile(
              FileHandle,
              &IoStatusBlock,
              v12,
              DestinationString.Length + 24,
              (FILE_INFORMATION_CLASS)((a5 & 0x10 | 0xA0u) >> 4));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v13 = v27;
      if ( v27 >= 0 )
      {
        v22 = 1;
        goto LABEL_73;
      }
      if ( v27 != -1073741612 && v27 != -1072103368 || (a5 & 2) == 0 )
        goto LABEL_18;
      if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, v42, 0x28u, FileBasicInformation) >= 0
        && (v42[32] & 0x10) != 0 )
      {
        v13 = -1073741638;
        goto LABEL_18;
      }
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
      hObject = (HANDLE)-1LL;
      v25 = (HANDLE)-1LL;
      CurrentTransaction = RtlGetCurrentTransaction();
      v35 = CurrentTransaction;
      *(_QWORD *)v36 = BasepMoveFileCopyProgress;
      v37 = 0LL;
      v39 = a5;
      v40 = v33;
      v41 = v34;
      RtlSetCurrentTransaction(0LL);
      LODWORD(v21) = !(a5 & 1) | 0x804;
      v15 = BasepCopyFileExW(
              (int)lpFileName,
              (int)a2,
              (int)v36,
              (int)&v39,
              0LL,
              0LL,
              0LL,
              v21,
              0,
              (__int64)&hObject,
              (__int64)&v25,
              CurrentTransaction);
      v22 = v15;
      RtlSetCurrentTransaction(CurrentTransaction);
      if ( v15 )
      {
        if ( hObject != (HANDLE)-1LL && v25 != (HANDLE)-1LL )
        {
          v16 = BasepNotifyTrackingService(&hObject, &ObjectAttributes);
          if ( v16 < 0 && (a5 & 0x20) != 0 )
          {
            if ( v25 != (HANDLE)-1LL )
              CloseHandle(v25);
            v25 = (HANDLE)-1LL;
            DeleteFileW(a2);
            v15 = 0;
            v22 = 0;
            BaseSetLastNTError(v16);
          }
        }
      }
      if ( hObject != (HANDLE)-1LL )
      {
        CloseHandle(hObject);
        hObject = (HANDLE)-1LL;
      }
      if ( v25 != (HANDLE)-1LL )
      {
        CloseHandle(v25);
        v25 = (HANDLE)-1LL;
      }
      if ( v15 && !DeleteFileW(lpFileName) )
      {
        SetFileAttributesW(lpFileName, 0x80u);
        DeleteFileW(lpFileName);
      }
      goto LABEL_73;
    }
LABEL_67:
    v13 = -1073741801;
    goto LABEL_18;
  }
  if ( v8 && DestinationString.Length )
  {
    v19 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 2LL);
    if ( !v19 )
      goto LABEL_67;
    *v19 = 33;
    memcpy_0(v19 + 1, DestinationString.Buffer, DestinationString.Length);
    DestinationString.Length += 2;
    DestinationString.MaximumLength += 2;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
    DestinationString.Buffer = v19;
  }
  if ( RtlDetermineDosPathNameType_U(lpFileName) == RtlPathTypeUncAbsolute || (a5 & 2) != 0 )
    goto LABEL_68;
  v10 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 0, TransactionHandle);
  if ( v10 == -1073741772 )
  {
    v10 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 1, 1, TransactionHandle);
    if ( v10 == -1073741670 )
      v10 = BasepMoveFileDelayed((int)&NtPathName, (int)&DestinationString, 2, 1, TransactionHandle);
  }
  if ( v10 < 0 )
  {
LABEL_68:
    v13 = v10;
    goto LABEL_18;
  }
  v22 = 1;
LABEL_73:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  return v22;
}
