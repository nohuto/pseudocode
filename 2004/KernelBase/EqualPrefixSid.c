/*
 * XREFs of EqualPrefixSid @ 0x18007F540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EqualPrefixSid(PSID pSid1, PSID pSid2)
{
  RtlSetLastWin32Error(0);
  return RtlEqualPrefixSid(pSid1, pSid2);
}
