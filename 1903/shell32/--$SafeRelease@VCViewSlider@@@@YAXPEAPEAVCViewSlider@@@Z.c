/*
 * XREFs of ??$SafeRelease@VCViewSlider@@@@YAXPEAPEAVCViewSlider@@@Z @ 0x180387E18
 * Callers:
 *     ?OnDestroy@ViewControl@@UEAAXXZ @ 0x1801011A0 (-OnDestroy@ViewControl@@UEAAXXZ.c)
 *     ?UnFreeze@ViewControl@@QEAAXXZ @ 0x180388FF4 (-UnFreeze@ViewControl@@QEAAXXZ.c)
 * Callees:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x180388AAC (-Release@CViewSlider@@QEAAKXZ.c)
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
