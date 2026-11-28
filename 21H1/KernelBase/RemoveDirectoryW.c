/*
 * XREFs of RemoveDirectoryW @ 0x1800773D0
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1800EED70 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     RemoveDirectoryA @ 0x180106CD0 (RemoveDirectoryA.c)
 * Callees:
 *     DeviceIoControl @ 0x18002ABD0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 *     DeleteVolumeMountPointW @ 0x180108660 (DeleteVolumeMountPointW.c)
 */

BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  char v2; // di
  ULONGLONG v3; // r15
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v6; // ebx
  __int16 v7; // ax
  NTSTATUS v9; // ecx
  ULONG v10; // ecx
  bool v11; // sf
  unsigned __int16 *Heap; // rbx
  USHORT v13; // cx
  __int64 v14; // rax
  NTSTATUS inited; // edi
  WCHAR *v16; // rax
  WCHAR *v17; // rdi
  unsigned __int64 v18; // rcx
  NTSTATUS v19; // eax
  HANDLE FileHandle; // [rsp+40h] [rbp-69h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-61h] BYREF
  __int16 FileInformation; // [rsp+58h] [rbp-51h] BYREF
  int FileInformation_4; // [rsp+5Ch] [rbp-4Dh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-49h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING NtName; // [rsp+90h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-9h] BYREF
  char v28; // [rsp+118h] [rbp+6Fh] BYREF
  int v29; // [rsp+120h] [rbp+77h] BYREF
  DWORD BytesReturned; // [rsp+128h] [rbp+7Fh] BYREF

  v2 = 0;
  v3 = NtCurrentPeb()->AppCompatFlags.QuadPart & 0x100000000LL;
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpPathName, &NtName, 0LL, &RelativeName) )
  {
    v10 = 3;
    goto LABEL_20;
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
  if ( v6 >= 0 )
  {
    v6 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
    if ( v6 < 0 )
    {
      if ( v6 != -1073741822 && v6 != -1073741811 )
      {
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        goto LABEL_15;
      }
      goto LABEL_7;
    }
    v7 = FileInformation;
    if ( (FileInformation & 0x400) == 0 )
      goto LABEL_7;
    if ( FileInformation_4 != -1610612733 )
    {
      if ( FileInformation_4 != -1610612724 && FileInformation_4 != -1610612711 )
      {
LABEL_63:
        if ( (v7 & 0x400) != 0 && !v2 )
        {
          NtClose(FileHandle);
          v19 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
          v6 = v19;
          if ( v19 < 0 )
          {
            if ( ((v19 + 1073741194) & 0xFFFFFFFC) == 0 && v19 != -1073741193 )
              v6 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
            v11 = v6 < 0;
LABEL_24:
            if ( !v11 )
              goto LABEL_7;
            goto LABEL_14;
          }
        }
LABEL_7:
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        if ( v3
          || (v29 = 7,
              v6 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v29, 4u, FileDispositionInformationEx),
              (int)(v6 + 0x80000000) >= 0)
          && v6 != -1073741535 )
        {
          v28 = 1;
          v6 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v28, 1u, FileDispositionInformation);
        }
        NtClose(FileHandle);
        if ( v6 >= 0 )
          return 1;
        goto LABEL_15;
      }
LABEL_62:
      v2 = 1;
      goto LABEL_63;
    }
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
    if ( !Heap )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      NtClose(FileHandle);
      v10 = 8;
      goto LABEL_20;
    }
    if ( !DeviceIoControl(FileHandle, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL)
      || (v13 = Heap[5],
          DestinationString.MaximumLength = v13,
          DestinationString.Length = v13,
          v14 = Heap[4],
          DestinationString.Buffer = (unsigned __int16 *)((char *)Heap + v14 + 16),
          v13 != 96)
      && (v13 != 98 || *(unsigned __int16 *)((char *)Heap + v14 + 112) != 92)
      || *(unsigned __int16 *)((char *)Heap + v14 + 16) != 92
      || *(unsigned __int16 *)((char *)Heap + v14 + 18) != 63 && *(unsigned __int16 *)((char *)Heap + v14 + 18) != 92
      || *(unsigned __int16 *)((char *)Heap + v14 + 20) != 63
      || *(unsigned __int16 *)((char *)Heap + v14 + 22) != 92
      || *(unsigned __int16 *)((char *)Heap + v14 + 24) != 86
      || *(unsigned __int16 *)((char *)Heap + v14 + 26) != 111
      || *(unsigned __int16 *)((char *)Heap + v14 + 28) != 108
      || *(unsigned __int16 *)((char *)Heap + v14 + 30) != 117
      || *(unsigned __int16 *)((char *)Heap + v14 + 32) != 109
      || *(unsigned __int16 *)((char *)Heap + v14 + 34) != 101
      || *(unsigned __int16 *)((char *)Heap + v14 + 36) != 123
      || *(unsigned __int16 *)((char *)Heap + v14 + 54) != 45
      || *(unsigned __int16 *)((char *)Heap + v14 + 64) != 45
      || *(unsigned __int16 *)((char *)Heap + v14 + 74) != 45
      || *(unsigned __int16 *)((char *)Heap + v14 + 84) != 45
      || *(unsigned __int16 *)((char *)Heap + v14 + 110) != 125 )
    {
LABEL_59:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v7 = FileInformation;
      goto LABEL_62;
    }
    inited = RtlInitUnicodeStringEx(&DestinationString, lpPathName);
    if ( inited < 0 )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      NtClose(FileHandle);
      v9 = inited;
      goto LABEL_16;
    }
    v16 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 4LL);
    v17 = v16;
    if ( v16 )
    {
      memcpy_0(v16, DestinationString.Buffer, DestinationString.Length);
      v17[(unsigned __int64)DestinationString.Length >> 1] = 0;
      v18 = (unsigned __int64)DestinationString.Length >> 1;
      if ( DestinationString.Buffer[v18 - 1] != 92 )
      {
        v17[v18] = 92;
        v17[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
      }
      DeleteVolumeMountPointW(v17);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
      goto LABEL_59;
    }
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    NtClose(FileHandle);
    v10 = 8;
LABEL_20:
    RtlSetLastWin32Error(v10);
    return 0;
  }
  if ( v6 == -1073741811 )
  {
    v6 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
    v11 = v6 < 0;
    goto LABEL_24;
  }
LABEL_14:
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_15:
  v9 = v6;
LABEL_16:
  BaseSetLastNTError(v9);
  return 0;
}
