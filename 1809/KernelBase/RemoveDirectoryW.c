/*
 * XREFs of RemoveDirectoryW @ 0x18007B510
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1800E5260 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     RemoveDirectoryA @ 0x1800FEB80 (RemoveDirectoryA.c)
 * Callees:
 *     DeviceIoControl @ 0x18002A4E0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     DeleteVolumeMountPointW @ 0x180100160 (DeleteVolumeMountPointW.c)
 */

BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  char v1; // di
  ULONG v3; // ecx
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  bool v8; // sf
  NTSTATUS v9; // ecx
  NTSTATUS v11; // eax
  __int16 v12; // ax
  unsigned __int16 *Heap; // rbx
  USHORT v14; // cx
  __int64 v15; // rax
  NTSTATUS inited; // edi
  WCHAR *v17; // rax
  WCHAR *v18; // rdi
  unsigned __int64 v19; // rcx
  NTSTATUS v20; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-69h] BYREF
  __int16 FileInformation; // [rsp+50h] [rbp-59h] BYREF
  int FileInformation_4; // [rsp+54h] [rbp-55h]
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING NtName; // [rsp+88h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-11h] BYREF
  char v28; // [rsp+118h] [rbp+6Fh] BYREF
  DWORD BytesReturned; // [rsp+120h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = 0;
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpPathName, &NtName, 0LL, &RelativeName) )
  {
    v3 = 3;
LABEL_3:
    RtlSetLastWin32Error(v3);
    return 0;
  }
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
    v7 = v11;
    if ( v11 < 0 )
    {
      if ( v11 != -1073741822 && v11 != -1073741811 )
      {
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        goto LABEL_12;
      }
      goto LABEL_62;
    }
    v12 = FileInformation;
    if ( (FileInformation & 0x400) == 0 )
      goto LABEL_62;
    if ( FileInformation_4 == -1610612733 )
    {
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
      if ( !Heap )
      {
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        v3 = 8;
        goto LABEL_3;
      }
      if ( DeviceIoControl(FileHandle, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL) )
      {
        v14 = Heap[5];
        DestinationString.MaximumLength = v14;
        DestinationString.Length = v14;
        v15 = Heap[4];
        DestinationString.Buffer = (unsigned __int16 *)((char *)Heap + v15 + 16);
        if ( (v14 == 96 || v14 == 98 && *(unsigned __int16 *)((char *)Heap + v15 + 112) == 92)
          && *(unsigned __int16 *)((char *)Heap + v15 + 16) == 92
          && (*(unsigned __int16 *)((char *)Heap + v15 + 18) == 63
           || *(unsigned __int16 *)((char *)Heap + v15 + 18) == 92)
          && *(unsigned __int16 *)((char *)Heap + v15 + 20) == 63
          && *(unsigned __int16 *)((char *)Heap + v15 + 22) == 92
          && *(unsigned __int16 *)((char *)Heap + v15 + 24) == 86
          && *(unsigned __int16 *)((char *)Heap + v15 + 26) == 111
          && *(unsigned __int16 *)((char *)Heap + v15 + 28) == 108
          && *(unsigned __int16 *)((char *)Heap + v15 + 30) == 117
          && *(unsigned __int16 *)((char *)Heap + v15 + 32) == 109
          && *(unsigned __int16 *)((char *)Heap + v15 + 34) == 101
          && *(unsigned __int16 *)((char *)Heap + v15 + 36) == 123
          && *(unsigned __int16 *)((char *)Heap + v15 + 54) == 45
          && *(unsigned __int16 *)((char *)Heap + v15 + 64) == 45
          && *(unsigned __int16 *)((char *)Heap + v15 + 74) == 45
          && *(unsigned __int16 *)((char *)Heap + v15 + 84) == 45
          && *(unsigned __int16 *)((char *)Heap + v15 + 110) == 125 )
        {
          inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
          if ( inited < 0 )
          {
            RtlReleaseRelativeName(&RelativeName);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
            NtClose(FileHandle);
            v9 = inited;
            goto LABEL_13;
          }
          v17 = (WCHAR *)RtlAllocateHeap(
                           NtCurrentPeb()->ProcessHeap,
                           KernelBaseGlobalData,
                           DestinationString.Length + 4LL);
          v18 = v17;
          if ( !v17 )
          {
            RtlReleaseRelativeName(&RelativeName);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
            NtClose(FileHandle);
            v3 = 8;
            goto LABEL_3;
          }
          memcpy_0(v17, DestinationString.Buffer, DestinationString.Length);
          v18[(unsigned __int64)DestinationString.Length >> 1] = 0;
          v19 = (unsigned __int64)DestinationString.Length >> 1;
          if ( DestinationString.Buffer[v19 - 1] != 92 )
          {
            v18[v19] = 92;
            v18[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
          }
          DeleteVolumeMountPointW(v18);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
        }
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v12 = FileInformation;
    }
    else if ( FileInformation_4 != -1610612724 && FileInformation_4 != -1610612711 )
    {
      goto LABEL_55;
    }
    v1 = 1;
LABEL_55:
    if ( (v12 & 0x400) == 0 )
      goto LABEL_62;
    if ( v1 )
      goto LABEL_62;
    NtClose(FileHandle);
    v20 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
    v7 = v20;
    if ( v20 >= 0 )
      goto LABEL_62;
    if ( ((v20 + 1073741194) & 0xFFFFFFFC) == 0 && v20 != -1073741193 )
      v7 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
    v8 = v7 < 0;
    goto LABEL_10;
  }
  if ( v6 != -1073741811 )
  {
LABEL_11:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_12:
    v9 = v7;
LABEL_13:
    BaseSetLastNTError(v9);
    return 0;
  }
  v7 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
  v8 = v7 < 0;
LABEL_10:
  if ( v8 )
    goto LABEL_11;
LABEL_62:
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  v28 = 1;
  v7 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v28, 1u, FileDispositionInformation);
  NtClose(FileHandle);
  if ( v7 < 0 )
    goto LABEL_12;
  return 1;
}
