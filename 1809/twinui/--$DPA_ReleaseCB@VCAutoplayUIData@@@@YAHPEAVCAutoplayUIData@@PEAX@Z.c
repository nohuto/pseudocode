/*
 * XREFs of ??$DPA_ReleaseCB@VCAutoplayUIData@@@@YAHPEAVCAutoplayUIData@@PEAX@Z @ 0x18015E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x18015E688 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 */

__int64 __fastcall DPA_ReleaseCB<CAutoplayUIData>(CAutoplayUIData *p, void *pData)
{
  if ( p )
    CAutoplayUIData::Release(p);
  return 1LL;
}
