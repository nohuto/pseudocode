/*
 * XREFs of ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x180389908
 * Callers:
 *     ?OnDestroy@ViewControl@@UEAAXXZ @ 0x18010A490 (-OnDestroy@ViewControl@@UEAAXXZ.c)
 *     ?UnFreeze@ViewControl@@QEAAXXZ @ 0x18038AA04 (-UnFreeze@ViewControl@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x18038A4BC (-Release@CViewSlider@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CViewSlider>(CViewSlider **a1)
{
  CViewSlider *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CViewSlider::Release(v1);
  return (int)v1;
}
