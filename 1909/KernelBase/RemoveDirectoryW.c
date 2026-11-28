/*
 * XREFs of RemoveDirectoryW @ 0x18007B260
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1800E44E0 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     RemoveDirectoryA @ 0x1800FC2F0 (RemoveDirectoryA.c)
 * Callees:
 *     DeviceIoControl @ 0x18002EC20 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 *     DeleteVolumeMountPointW @ 0x1800FD940 (DeleteVolumeMountPointW.c)
 */

BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  char v1; // di
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v5; // ebx
  __int16 v6; // ax
  NTSTATUS v8; // ecx
  ULONG v9; // ecx
  bool v10; // sf
  unsigned __int16 *Heap; // rbx
  USHORT v12; // cx
  __int64 v13; // rax
  NTSTATUS inited; // edi
  WCHAR *v15; // rax
  WCHAR *v16; // rdi
  unsigned __int64 v17; // rcx
  NTSTATUS v18; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-69h] BYREF
  __int16 FileInformation; // [rsp+50h] [rbp-59h] BYREF
  int FileInformation_4; // [rsp+54h] [rbp-55h]
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING NtName; // [rsp+88h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-11h] BYREF
  char v26; // [rsp+118h] [rbp+6Fh] BYREF
  DWORD BytesReturned; // [rsp+120h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+128h] [rbp+7Fh] BYREF

  v1 = 0;
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpPathName, &NtName, 0LL, &RelativeName) )
  {
    v9 = 3;
    goto LABEL_16;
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
  v5 = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
  if ( v5 >= 0 )
  {
    v5 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
    if ( v5 < 0 )
    {
      if ( v5 != -1073741822 && v5 != -1073741811 )
      {
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        goto LABEL_11;
      }
      goto LABEL_7;
    }
    v6 = FileInformation;
    if ( (FileInformation & 0x400) == 0 )
      goto LABEL_7;
    if ( FileInformation_4 != -1610612733 )
    {
      if ( FileInformation_4 != -1610612724 && FileInformation_4 != -1610612711 )
        goto LABEL_59;
      goto LABEL_58;
    }
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
    if ( !Heap )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      NtClose(FileHandle);
      v9 = 8;
      goto LABEL_16;
    }
    if ( !DeviceIoControl(FileHandle, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL)
      || (v12 = Heap[5],
          DestinationString.MaximumLength = v12,
          DestinationString.Length = v12,
          v13 = Heap[4],
          DestinationString.Buffer = (unsigned __int16 *)((char *)Heap + v13 + 16),
          v12 != 96)
      && (v12 != 98 || *(unsigned __int16 *)((char *)Heap + v13 + 112) != 92)
      || *(unsigned __int16 *)((char *)Heap + v13 + 16) != 92
      || *(unsigned __int16 *)((char *)Heap + v13 + 18) != 63 && *(unsigned __int16 *)((char *)Heap + v13 + 18) != 92
      || *(unsigned __int16 *)((char *)Heap + v13 + 20) != 63
      || *(unsigned __int16 *)((char *)Heap + v13 + 22) != 92
      || *(unsigned __int16 *)((char *)Heap + v13 + 24) != 86
      || *(unsigned __int16 *)((char *)Heap + v13 + 26) != 111
      || *(unsigned __int16 *)((char *)Heap + v13 + 28) != 108
      || *(unsigned __int16 *)((char *)Heap + v13 + 30) != 117
      || *(unsigned __int16 *)((char *)Heap + v13 + 32) != 109
      || *(unsigned __int16 *)((char *)Heap + v13 + 34) != 101
      || *(unsigned __int16 *)((char *)Heap + v13 + 36) != 123
      || *(unsigned __int16 *)((char *)Heap + v13 + 54) != 45
      || *(unsigned __int16 *)((char *)Heap + v13 + 64) != 45
      || *(unsigned __int16 *)((char *)Heap + v13 + 74) != 45
      || *(unsigned __int16 *)((char *)Heap + v13 + 84) != 45
      || *(unsigned __int16 *)((char *)Heap + v13 + 110) != 125 )
    {
LABEL_55:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v6 = FileInformation;
LABEL_58:
      v1 = 1;
LABEL_59:
      if ( (v6 & 0x400) == 0 )
        goto LABEL_7;
      if ( v1 )
        goto LABEL_7;
      NtClose(FileHandle);
      v18 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
      v5 = v18;
      if ( v18 >= 0 )
        goto LABEL_7;
      if ( v18 == -1073741191 )
        v5 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
      v10 = v5 < 0;
      goto LABEL_20;
    }
    inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
    if ( inited < 0 )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      NtClose(FileHandle);
      v8 = inited;
      goto LABEL_12;
    }
    v15 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 4LL);
    v16 = v15;
    if ( v15 )
    {
      memcpy_0(v15, DestinationString.Buffer, DestinationString.Length);
      v16[(unsigned __int64)DestinationString.Length >> 1] = 0;
      v17 = (unsigned __int64)DestinationString.Length >> 1;
      if ( DestinationString.Buffer[v17 - 1] != 92 )
      {
        v16[v17] = 92;
        v16[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
      }
      DeleteVolumeMountPointW(v16);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
      goto LABEL_55;
    }
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    NtClose(FileHandle);
    v9 = 8;
LABEL_16:
    RtlSetLastWin32Error(v9);
    return 0;
  }
  if ( v5 == -1073741811 )
  {
    v5 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
    v10 = v5 < 0;
LABEL_20:
    if ( v10 )
      goto LABEL_10;
LABEL_7:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    v26 = 1;
    v5 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v26, 1u, FileDispositionInformation);
    NtClose(FileHandle);
    if ( v5 >= 0 )
      return 1;
    goto LABEL_11;
  }
LABEL_10:
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_11:
  v8 = v5;
LABEL_12:
  BaseSetLastNTError(v8);
  return 0;
}
