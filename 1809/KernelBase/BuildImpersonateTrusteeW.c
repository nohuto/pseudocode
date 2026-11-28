/*
 * XREFs of BuildImpersonateTrusteeW @ 0x180083720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildImpersonateTrusteeW(PTRUSTEE_W pTrustee, PTRUSTEE_W pImpersonateTrustee)
{
  pTrustee->pMultipleTrustee = pImpersonateTrustee;
  pTrustee->MultipleTrusteeOperation = TRUSTEE_IS_IMPERSONATE;
}
