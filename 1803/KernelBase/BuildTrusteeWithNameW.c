/*
 * XREFs of BuildTrusteeWithNameW @ 0x1800735D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildTrusteeWithNameW(PTRUSTEE_W pTrustee, LPWSTR pName)
{
  *(_QWORD *)&pTrustee->TrusteeForm = 1LL;
  pTrustee->pMultipleTrustee = 0LL;
  pTrustee->MultipleTrusteeOperation = NO_MULTIPLE_TRUSTEE;
  pTrustee->ptstrName = pName;
}
