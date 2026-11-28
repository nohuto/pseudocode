/*
 * XREFs of ??$DPA_ReleaseCB@VCShare@@@@YGHPAVCShare@@PAX@Z @ 0x69C51D70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShare@@QAEKXZ @ 0x69C52405 (-Release@CShare@@QAEKXZ.c)
 */

int __stdcall DPA_ReleaseCB<CShare>(CShare *p, void *pData)
{
  if ( p )
    CShare::Release(p);
  return 1;
}
