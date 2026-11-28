/*
 * XREFs of DeleteFileW @ 0x18002F280
 * Callers:
 *     DeleteFileA @ 0x18002F230 (DeleteFileA.c)
 *     MoveFileWithProgressTransactedW @ 0x180064A60 (MoveFileWithProgressTransactedW.c)
 *     ReplaceFileExInternal @ 0x1800652B0 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180067940 (BasepCopyFileExW.c)
 *     CopyNameGraftNow @ 0x1800E4944 (CopyNameGraftNow.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  char v1; // si
  ULONGLONG v2; // r14
  NTSTATUS v3; // eax
  PWCH Buffer; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v6; // ebx
  __int64 v8; // rcx
  NTSTATUS v9; // eax
  bool v10; // sf
  int v11; // edx
  NTSTATUS v12; // eax
  int FileInformation; // [rsp+30h] [rbp-59h] BYREF
  int v14; // [rsp+34h] [rbp-55h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-51h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+48h] [rbp-41h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-11h] BYREF
  char v19; // [rsp+F8h] [rbp+6Fh] BYREF
  int v20; // [rsp+100h] [rbp+77h] BYREF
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
    v6 = NtOpenFile(&FileHandle, 0x10080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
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
          goto LABEL_17;
        }
      }
      else
      {
        if ( (FileInformation & 0x400) != 0 && (unsigned int)(v14 + 1610612733) <= 0x16 )
        {
          v11 = 4194817;
          if ( _bittest(&v11, v14 + 1610612733) )
            v1 = 1;
        }
        if ( (FileInformation & 0x400) != 0 && !v1 )
        {
          NtClose(FileHandle);
          v12 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
          v6 = v12;
          if ( v12 < 0 )
          {
            if ( ((v12 + 1073741194) & 0xFFFFFFFC) == 0 && v12 != -1073741193 )
              v6 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
            v10 = v6 < 0;
            goto LABEL_23;
          }
        }
      }
LABEL_8:
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      if ( v2
        || (v20 = 7,
            v6 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v20, 4u, FileDispositionInformationEx),
            (int)(v6 + 0x80000000) >= 0)
        && v6 != -1073741535 )
      {
        v19 = 1;
        v6 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v19, 1u, FileDispositionInformation);
      }
      NtClose(FileHandle);
      if ( v6 >= 0 )
        return 1;
      goto LABEL_17;
    }
    if ( v6 == -1073741811 )
    {
      v9 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
    }
    else
    {
      if ( v6 != -1073741790 )
      {
LABEL_16:
        RtlReleaseRelativeName(&RelativeName);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_17:
        v8 = (unsigned int)v6;
        goto LABEL_18;
      }
      v9 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
    }
    v6 = v9;
    v10 = v9 < 0;
LABEL_23:
    if ( !v10 )
      goto LABEL_8;
    goto LABEL_16;
  }
  if ( v3 != -1073741801 && v3 != -1073741670 )
  {
    RtlSetLastWin32Error(3u);
    return 0;
  }
  v8 = (unsigned int)v3;
LABEL_18:
  BaseSetLastNTError(v8);
  return 0;
}
