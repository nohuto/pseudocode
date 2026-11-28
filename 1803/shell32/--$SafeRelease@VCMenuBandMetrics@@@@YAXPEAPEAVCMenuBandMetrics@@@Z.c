/*
 * XREFs of ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800A4BB8
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800A0DA0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800A1DE0 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800A2040 (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x1800A4630 (-Release@CMenuBandMetrics@@UEAAKXZ.c)
 */

CMenuBandMetrics *__fastcall SafeRelease<CMenuBandMetrics>(CMenuBandMetrics **a1)
{
  CMenuBandMetrics *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CMenuBandMetrics *)CMenuBandMetrics::Release(result);
  return result;
}
