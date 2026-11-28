/*
 * XREFs of ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800D2000
 * Callers:
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1800D20F0 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800D283C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800D68F4 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1800D2030 (-Release@CACJobManager@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CACJobManager>(CACJobManager **a1)
{
  CACJobManager *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CACJobManager::Release(v1);
  return (int)v1;
}
