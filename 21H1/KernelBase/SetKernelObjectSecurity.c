/*
 * XREFs of SetKernelObjectSecurity @ 0x180078A60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetKernelObjectSecurity(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  int v3; // eax

  v3 = NtSetSecurityObject(Handle, SecurityInformation, SecurityDescriptor);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
