/*
 * XREFs of ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x18050D0C8
 * Callers:
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800BC8D0 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800CED50 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x18050D0EC (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x18050EE30 (-Release@CMenuBandMetrics@@UEAAKXZ.c)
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
