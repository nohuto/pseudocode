/*
 * XREFs of ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x1803876C8
 * Callers:
 *     ?OnDestroy@ViewControl@@UEAAXXZ @ 0x180101510 (-OnDestroy@ViewControl@@UEAAXXZ.c)
 *     ?UnFreeze@ViewControl@@QEAAXXZ @ 0x1803888A4 (-UnFreeze@ViewControl@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x18038835C (-Release@CViewSlider@@QEAAKXZ.c)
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
