/*
 * XREFs of InitializeSecurityDescriptor @ 0x1800794E0
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x18008BAD0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitializeSecurityDescriptor(PSECURITY_DESCRIPTOR pSecurityDescriptor, DWORD dwRevision)
{
  int SecurityDescriptor; // eax

  SecurityDescriptor = RtlCreateSecurityDescriptor(pSecurityDescriptor, dwRevision);
  if ( SecurityDescriptor >= 0 )
    return 1;
  BaseSetLastNTError(SecurityDescriptor);
  return 0;
}
