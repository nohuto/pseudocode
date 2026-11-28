/*
 * XREFs of GetSidLengthRequired @ 0x180078A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetSidLengthRequired(UCHAR nSubAuthorityCount)
{
  return RtlLengthRequiredSid(nSubAuthorityCount);
}
