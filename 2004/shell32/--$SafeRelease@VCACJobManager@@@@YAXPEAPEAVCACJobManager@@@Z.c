/*
 * XREFs of ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1800E8AAC
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800E8914 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1800E8D10 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800EA158 (--1CAutoComplete@@MEAA@XZ.c)
 * Callees:
 *     ?Release@CACJobManager@@UEAAKXZ @ 0x1800E8AD0 (-Release@CACJobManager@@UEAAKXZ.c)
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
