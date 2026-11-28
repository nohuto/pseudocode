/*
 * XREFs of DeleteFileW @ 0x180047D90
 * Callers:
 *     DeleteFileA @ 0x180047D40 (DeleteFileA.c)
 *     MoveFileWithProgressTransactedW @ 0x18005E160 (MoveFileWithProgressTransactedW.c)
 *     ReplaceFileExInternal @ 0x18005EE90 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180061270 (BasepCopyFileExW.c)
 *     CopyNameGraftNow @ 0x1800BCD24 (CopyNameGraftNow.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  char v1; // si
  NTSTATUS v2; // eax
  NTSTATUS v3; // ecx
  PWCH Buffer; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  NTSTATUS v8; // eax
  bool v9; // sf
  NTSTATUS v11; // eax
  int v12; // edx
  NTSTATUS v13; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-39h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+40h] [rbp-29h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+50h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  char v18; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+77h] BYREF
  int FileInformation; // [rsp+E8h] [rbp+7Fh] BYREF
  int v21; // [rsp+ECh] [rbp+83h]

  v1 = 0;
  v2 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, &RelativeName);
  if ( v2 < 0 )
  {
    if ( v2 != -1073741801 && v2 != -1073741670 )
    {
      RtlSetLastWin32Error(3u);
      return 0;
    }
    v3 = v2;
LABEL_16:
    BaseSetLastNTError(v3);
    return 0;
  }
  Buffer = NtFileName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtFileName = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = NtOpenFile(&FileHandle, 0x10080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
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
        goto LABEL_15;
      }
      goto LABEL_35;
    }
    if ( (FileInformation & 0x400) != 0 && (unsigned int)(v21 + 1610612733) <= 0x16 )
    {
      v12 = 4194817;
      if ( _bittest(&v12, v21 + 1610612733) )
        v1 = 1;
    }
    if ( (FileInformation & 0x400) == 0 )
      goto LABEL_35;
    if ( v1 )
      goto LABEL_35;
    NtClose(FileHandle);
    v13 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
    v7 = v13;
    if ( v13 >= 0 )
      goto LABEL_35;
    if ( ((v13 + 1073741194) & 0xFFFFFFFC) == 0 && v13 != -1073741193 )
      v7 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
    v9 = v7 < 0;
  }
  else
  {
    if ( v6 == -1073741811 )
    {
      v8 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
    }
    else
    {
      if ( v6 != -1073741790 )
        goto LABEL_14;
      v8 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
    }
    v7 = v8;
    v9 = v8 < 0;
  }
  if ( v9 )
  {
LABEL_14:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_15:
    v3 = v7;
    goto LABEL_16;
  }
LABEL_35:
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  v18 = 1;
  v7 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v18, 1u, FileDispositionInformation);
  NtClose(FileHandle);
  if ( v7 < 0 )
    goto LABEL_15;
  return 1;
}
