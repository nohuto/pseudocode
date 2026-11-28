/*
 * XREFs of GetSecurityDescriptorControl @ 0x180047D30
 * Callers:
 *     BasepCopySecurityInformation @ 0x18004AD00 (BasepCopySecurityInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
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
