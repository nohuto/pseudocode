/*
 * XREFs of VarRound @ 0x180105450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall VarRound(LPVARIANT pvarIn, int cDecimals, LPVARIANT pvarResult)
{
  *(_OWORD *)&pvarResult->vt = 0uLL;
  pvarResult->pRecInfo = 0LL;
  return -2147024770;
}
