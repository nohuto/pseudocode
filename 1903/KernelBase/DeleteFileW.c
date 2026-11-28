/*
 * XREFs of DeleteFileW @ 0x180057310
 * Callers:
 *     BasepCopyFileExW @ 0x1800468B0 (BasepCopyFileExW.c)
 *     ReplaceFileExInternal @ 0x180054190 (ReplaceFileExInternal.c)
 *     DeleteFileA @ 0x1800572C0 (DeleteFileA.c)
 *     MoveFileWithProgressTransactedW @ 0x180078460 (MoveFileWithProgressTransactedW.c)
 *     CopyNameGraftNow @ 0x1800BB2E4 (CopyNameGraftNow.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  char v1; // si
  ULONGLONG v2; // r14
  NTSTATUS v3; // eax
  NTSTATUS v4; // ecx
  PWCH Buffer; // rbx
  HANDLE ContainingDirectory; // rax
  NTSTATUS v7; // eax
  NTSTATUS v8; // edi
  NTSTATUS v9; // eax
  bool v10; // sf
  NTSTATUS v11; // eax
  int v12; // edx
  NTSTATUS v13; // eax
  NTSTATUS v14; // ebx
  int FileInformation; // [rsp+30h] [rbp-59h] BYREF
  int v17; // [rsp+34h] [rbp-55h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-51h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+48h] [rbp-41h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-11h] BYREF
  char v22; // [rsp+F8h] [rbp+6Fh] BYREF
  int v23; // [rsp+100h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+108h] [rbp+7Fh] BYREF

  v1 = 0;
  v2 = NtCurrentPeb()->AppCompatFlags.QuadPart & 0x100000000LL;
  v3 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, &RelativeName);
  if ( v3 >= 0 )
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
    v7 = NtOpenFile(&FileHandle, 0x10080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
      v8 = v11;
      if ( v11 < 0 )
      {
        if ( v11 != -1073741822 && v11 != -1073741811 )
        {
          RtlReleaseRelativeName(&RelativeName);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          NtClose(FileHandle);
          goto LABEL_15;
        }
        goto LABEL_32;
      }
      if ( (FileInformation & 0x400) != 0 && (unsigned int)(v17 + 1610612733) <= 0x16 )
      {
        v12 = 4194817;
        if ( _bittest(&v12, v17 + 1610612733) )
          v1 = 1;
      }
      if ( (FileInformation & 0x400) == 0 )
        goto LABEL_32;
      if ( v1 )
        goto LABEL_32;
      NtClose(FileHandle);
      v13 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
      v8 = v13;
      if ( v13 >= 0 )
        goto LABEL_32;
      if ( v13 == -1073741191 )
        v8 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
      v10 = v8 < 0;
    }
    else
    {
      if ( v7 == -1073741811 )
      {
        v9 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
      }
      else
      {
        if ( v7 != -1073741790 )
          goto LABEL_14;
        v9 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
      }
      v8 = v9;
      v10 = v9 < 0;
    }
    if ( v10 )
    {
LABEL_14:
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_15:
      v4 = v8;
      goto LABEL_39;
    }
LABEL_32:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( v2
      || (v23 = 7,
          v14 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v23, 4u, FileDispositionInformationEx),
          (int)(v14 + 0x80000000) >= 0)
      && v14 != -1073741535 )
    {
      v22 = 1;
      v14 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v22, 1u, FileDispositionInformation);
    }
    NtClose(FileHandle);
    if ( v14 >= 0 )
      return 1;
    v4 = v14;
    goto LABEL_39;
  }
  if ( v3 == -1073741801 || v3 == -1073741670 )
  {
    v4 = v3;
LABEL_39:
    BaseSetLastNTError(v4);
    return 0;
  }
  RtlSetLastWin32Error(3u);
  return 0;
}
