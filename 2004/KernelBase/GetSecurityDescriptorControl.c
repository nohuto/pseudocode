/*
 * XREFs of GetSecurityDescriptorControl @ 0x180050840
 * Callers:
 *     BasepCopySecurityInformation @ 0x1800516DC (BasepCopySecurityInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetSecurityDescriptorControl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSECURITY_DESCRIPTOR_CONTROL pControl,
        LPDWORD lpdwRevision)
{
  int ControlSecurityDescriptor; // eax

  ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(pSecurityDescriptor, pControl, lpdwRevision);
  if ( ControlSecurityDescriptor >= 0 )
    return 1;
  BaseSetLastNTError(ControlSecurityDescriptor);
  return 0;
}
