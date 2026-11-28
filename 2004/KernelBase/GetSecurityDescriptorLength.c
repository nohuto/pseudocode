/*
 * XREFs of GetSecurityDescriptorLength @ 0x180076D10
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
