/*
 * XREFs of SetKernelObjectSecurity @ 0x1800801D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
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
