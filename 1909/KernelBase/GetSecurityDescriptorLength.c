/*
 * XREFs of GetSecurityDescriptorLength @ 0x1800774A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetSecurityDescriptorLength(PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  return RtlLengthSecurityDescriptor(pSecurityDescriptor);
}
