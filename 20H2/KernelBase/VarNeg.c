/*
 * XREFs of VarNeg @ 0x180131E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall VarNeg(LPVARIANT pvarIn, LPVARIANT pvarResult)
{
  *(_OWORD *)&pvarResult->vt = 0LL;
  pvarResult->pRecInfo = 0LL;
  return -2147024770;
}
