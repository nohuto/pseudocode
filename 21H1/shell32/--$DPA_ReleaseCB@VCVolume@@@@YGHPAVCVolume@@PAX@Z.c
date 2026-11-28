/*
 * XREFs of ??$DPA_ReleaseCB@VCVolume@@@@YGHPAVCVolume@@PAX@Z @ 0x69B92E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 */

int __stdcall DPA_ReleaseCB<CVolume>(CVolume *p, void *pData)
{
  if ( p )
    CVolume::Release(p);
  return 1;
}
