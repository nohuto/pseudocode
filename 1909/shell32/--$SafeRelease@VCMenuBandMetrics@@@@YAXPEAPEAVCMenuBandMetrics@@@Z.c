/*
 * XREFs of ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x18050E8E8
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18003A440 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180045A70 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x18050E90C (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x180510660 (-Release@CMenuBandMetrics@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CMenuBandMetrics>(CMenuBandMetrics **a1)
{
  CMenuBandMetrics *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CMenuBandMetrics::Release(v1);
  return (int)v1;
}
