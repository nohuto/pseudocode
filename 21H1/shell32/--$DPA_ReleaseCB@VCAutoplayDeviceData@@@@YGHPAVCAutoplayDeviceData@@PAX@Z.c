/*
 * XREFs of ??$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YGHPAVCAutoplayDeviceData@@PAX@Z @ 0x69C0E9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoplayDeviceData@@QAEKXZ @ 0x69ACC986 (-Release@CAutoplayDeviceData@@QAEKXZ.c)
 */

int __stdcall DPA_ReleaseCB<CAutoplayDeviceData>(CAutoplayDeviceData *p, void *pData)
{
  if ( p )
    CAutoplayDeviceData::Release(p);
  return 1;
}
