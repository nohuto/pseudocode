/*
 * XREFs of SHFastDeleteFile @ 0x1801942CC
 * Callers:
 *     SHDeleteFile @ 0x180194104 (SHDeleteFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     IsWorkaroundForDeleteFileOnOldSambaNeeded @ 0x180194030 (IsWorkaroundForDeleteFileOnOldSambaNeeded.c)
 *     SetFileDeleteDisposition @ 0x18019453C (SetFileDeleteDisposition.c)
 */

__int64 __fastcall SHFastDeleteFile(LPCWSTR lpFileName, int a2)
{
  HANDLE ContainingDirectory; // rax
  _RTL_RELATIVE_NAME_U *p_RelativeName; // rcx
  NTSTATUS v5; // edi
  unsigned int v6; // ebx
  HANDLE FileHandle; // [rsp+38h] [rbp-39h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+40h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-11h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+90h] [rbp+1Fh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp+2Fh] BYREF

  if ( !a2 )
    return DeleteFileW(lpFileName);
  FileHandle = (HANDLE)-1LL;
  *(_QWORD *)&NtFileName.Length = 0LL;
  NtFileName.Buffer = 0LL;
  memset_0(&RelativeName, 0, sizeof(RelativeName));
  if ( RtlDosPathNameToRelativeNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, &RelativeName) < 0 )
    return DeleteFileW(lpFileName);
  ContainingDirectory = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    p_RelativeName = &RelativeName;
  }
  else
  {
    RelativeName.ContainingDirectory = 0LL;
    p_RelativeName = (_RTL_RELATIVE_NAME_U *)&NtFileName;
  }
  ObjectAttributes.ObjectName = &p_RelativeName->RelativeName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 4u, 0x5040u);
  v6 = v5 == -1073741738;
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeUnicodeString(&NtFileName);
  if ( v5 == -1073741738 )
    goto LABEL_11;
  if ( v5 < 0 )
    return DeleteFileW(lpFileName);
  if ( (unsigned int)IsWorkaroundForDeleteFileOnOldSambaNeeded(FileHandle) )
    v6 = SetFileDeleteDisposition(FileHandle);
  else
    v6 = 1;
LABEL_11:
  if ( v5 >= 0 )
    CloseHandle(FileHandle);
  if ( !v6 )
    return DeleteFileW(lpFileName);
  return v6;
}
