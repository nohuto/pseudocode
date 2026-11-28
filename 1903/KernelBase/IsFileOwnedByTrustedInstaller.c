/*
 * XREFs of IsFileOwnedByTrustedInstaller @ 0x18007F344
 * Callers:
 *     GetFileVersionInfoExW @ 0x1800155B0 (GetFileVersionInfoExW.c)
 * Callees:
 *     LocalAlloc @ 0x180036670 (LocalAlloc.c)
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 *     IsTIFileDescriptor @ 0x18007F540 (IsTIFileDescriptor.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall IsFileOwnedByTrustedInstaller(const WCHAR *a1)
{
  unsigned int v1; // esi
  HLOCAL v2; // rdi
  PWCH Buffer; // r14
  HANDLE ContainingDirectory; // rax
  NTSTATUS v5; // ebx
  ULONG LengthNeeded; // [rsp+30h] [rbp-79h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-71h] BYREF
  _UNICODE_STRING NtName; // [rsp+40h] [rbp-69h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+50h] [rbp-59h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-39h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-29h] BYREF
  _BYTE FileInformation[40]; // [rsp+B0h] [rbp+7h] BYREF

  FileHandle = 0LL;
  v1 = 0;
  v2 = 0LL;
  if ( !RtlDosPathNameToRelativeNtPathName_U(a1, &NtName, 0LL, &RelativeName) )
    return 0LL;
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
  v5 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 1u, 0);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v5 >= 0
    && NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) >= 0
    && (NtQuerySecurityObject(FileHandle, 7u, 0LL, 0, &LengthNeeded) >= 0
     || LengthNeeded
     && (v2 = LocalAlloc(0, LengthNeeded)) != 0LL
     && NtQuerySecurityObject(FileHandle, 7u, v2, LengthNeeded, &LengthNeeded) >= 0) )
  {
    if ( (unsigned int)IsTIFileDescriptor(v2) )
      v1 = 1;
  }
  if ( FileHandle )
    NtClose(FileHandle);
  if ( v2 )
    LocalFree(v2);
  return v1;
}
