/*
 * XREFs of GetFileSecurityW @ 0x18006BB30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     QuerySecurityAccessMask @ 0x18006BCA0 (QuerySecurityAccessMask.c)
 */

BOOL __stdcall GetFileSecurityW(
        LPCWSTR lpFileName,
        SECURITY_INFORMATION RequestedInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        DWORD nLength,
        LPDWORD lpnLengthNeeded)
{
  PWCH Buffer; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS SecurityObject; // ebx
  NTSTATUS v13; // ecx
  DWORD DesiredAccess; // [rsp+38h] [rbp-41h] BYREF
  HANDLE FileHandle; // [rsp+40h] [rbp-39h] BYREF
  _UNICODE_STRING NtName; // [rsp+48h] [rbp-31h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-1h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp+2Fh] BYREF

  QuerySecurityAccessMask(RequestedInformation, &DesiredAccess);
  if ( RtlDosPathNameToRelativeNtPathName_U(lpFileName, &NtName, 0LL, &RelativeName) )
  {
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
    SecurityObject = NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x200000u);
    if ( SecurityObject == -1073741811 )
      SecurityObject = NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0);
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( SecurityObject >= 0 )
    {
      SecurityObject = NtQuerySecurityObject(
                         FileHandle,
                         RequestedInformation,
                         pSecurityDescriptor,
                         nLength,
                         lpnLengthNeeded);
      NtClose(FileHandle);
      if ( SecurityObject >= 0 )
        return 1;
    }
    v13 = SecurityObject;
  }
  else
  {
    v13 = -1073741773;
  }
  BaseSetLastNTError(v13);
  return 0;
}
