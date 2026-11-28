/*
 * XREFs of GetSidSubAuthorityCount @ 0x18005E5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PUCHAR __stdcall GetSidSubAuthorityCount(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlSubAuthorityCountSid(pSid);
}
