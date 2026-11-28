/*
 * XREFs of BuildTrusteeWithSidW @ 0x1800833B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildTrusteeWithSidW(PTRUSTEE_W pTrustee, PSID pSid)
{
  pTrustee->ptstrName = (LPWCH)pSid;
  pTrustee->pMultipleTrustee = 0LL;
  *(_QWORD *)&pTrustee->MultipleTrusteeOperation = 0LL;
  pTrustee->TrusteeType = TRUSTEE_IS_UNKNOWN;
}
