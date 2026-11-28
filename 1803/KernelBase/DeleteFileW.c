/*
 * XREFs of DeleteFileW @ 0x180033940
 * Callers:
 *     DeleteFileA @ 0x1800340A0 (DeleteFileA.c)
 *     BasepCopyFileExW @ 0x180049130 (BasepCopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x1800671B0 (MoveFileWithProgressTransactedW.c)
 *     ReplaceFileExInternal @ 0x18006BFF0 (ReplaceFileExInternal.c)
 *     CopyNameGraftNow @ 0x1800A5B2C (CopyNameGraftNow.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  char v1; // si
  NTSTATUS v2; // eax
  PWCH Buffer; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v5; // ebx
  NTSTATUS v7; // ecx
  NTSTATUS v8; // eax
  bool v9; // sf
  int v10; // edx
  NTSTATUS v11; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-39h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+40h] [rbp-29h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+50h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  char v16; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+77h] BYREF
  int FileInformation; // [rsp+E8h] [rbp+7Fh] BYREF
  int v19; // [rsp+ECh] [rbp+83h]

  v1 = 0;
  v2 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, &RelativeName);
  if ( v2 >= 0 )
  {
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
    v5 = NtOpenFile(&FileHandle, 0x10080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
    if ( v5 < 0 )
    {
      if ( v5 == -1073741811 )
      {
        v8 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
      }
      else
      {
        if ( v5 != -1073741790 )
        {
LABEL_12:
          RtlReleaseRelativeName(&RelativeName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_13:
          v7 = v5;
          goto LABEL_14;
        }
        v8 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
      }
      v5 = v8;
      v9 = v8 < 0;
    }
    else
    {
      v5 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
      if ( v5 < 0 )
      {
        if ( v5 != -1073741822 && v5 != -1073741811 )
        {
          RtlReleaseRelativeName(&RelativeName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          NtClose(FileHandle);
          goto LABEL_13;
        }
        goto LABEL_8;
      }
      if ( (FileInformation & 0x400) != 0 && (unsigned int)(v19 + 1610612733) <= 0x16 )
      {
        v10 = 4194817;
        if ( _bittest(&v10, v19 + 1610612733) )
          v1 = 1;
      }
      if ( (FileInformation & 0x400) == 0 )
        goto LABEL_8;
      if ( v1 )
        goto LABEL_8;
      NtClose(FileHandle);
      v11 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
      v5 = v11;
      if ( v11 >= 0 )
        goto LABEL_8;
      if ( v11 == -1073741191 )
        v5 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
      v9 = v5 < 0;
    }
    if ( v9 )
      goto LABEL_12;
LABEL_8:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    v16 = 1;
    v5 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v16, 1u, FileDispositionInformation);
    NtClose(FileHandle);
    if ( v5 >= 0 )
      return 1;
    goto LABEL_13;
  }
  if ( v2 != -1073741801 && v2 != -1073741670 )
  {
    RtlSetLastWin32Error(3u);
    return 0;
  }
  v7 = v2;
LABEL_14:
  BaseSetLastNTError(v7);
  return 0;
}
