/*
 * XREFs of MakeSelfRelativeSD @ 0x18006F3C0
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x180001008 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall MakeSelfRelativeSD(
        PSECURITY_DESCRIPTOR pAbsoluteSecurityDescriptor,
        PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor,
        LPDWORD lpdwBufferLength)
{
  NTSTATUS v3; // eax
  NTSTATUS v5; // ecx

  if ( pAbsoluteSecurityDescriptor )
  {
    v3 = RtlAbsoluteToSelfRelativeSD(pAbsoluteSecurityDescriptor, pSelfRelativeSecurityDescriptor, lpdwBufferLength);
    if ( v3 >= 0 )
      return 1;
    v5 = v3;
  }
  else
  {
    v5 = -1073741811;
  }
  BaseSetLastNTError(v5);
  return 0;
}
