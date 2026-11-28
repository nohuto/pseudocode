/*
 * XREFs of VarNeg @ 0x1800EF1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall VarNeg(LPVARIANT pvarIn, LPVARIANT pvarResult)
{
  *(_OWORD *)&pvarResult->vt = 0uLL;
  pvarResult->pRecInfo = 0LL;
  return -2147024770;
}
