/*
 * XREFs of SetSecurityDescriptorControl @ 0x1800804D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetSecurityDescriptorControl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        SECURITY_DESCRIPTOR_CONTROL ControlBitsOfInterest,
        SECURITY_DESCRIPTOR_CONTROL ControlBitsToSet)
{
  int v3; // eax

  v3 = RtlSetControlSecurityDescriptor(pSecurityDescriptor, ControlBitsOfInterest, ControlBitsToSet);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
