/*
 * XREFs of ??$DPA_ReleaseCB@VCVolume@@@@YAHPEAVCVolume@@PEAX@Z @ 0x1800F8D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800F9F9C (-Release@CVolume@@QEAAKXZ.c)
 */

__int64 __fastcall DPA_ReleaseCB<CVolume>(CVolume *p, void *pData)
{
  if ( p )
    CVolume::Release(p);
  return 1LL;
}
