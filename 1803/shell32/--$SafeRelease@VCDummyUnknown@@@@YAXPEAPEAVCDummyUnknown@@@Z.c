/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1800922F0
 * Callers:
 *     BindCtx_AddObjectParam_1 @ 0x1800AE0DC (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x1800D3C58 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x1801637C0 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x180198DE4 (BindCtx_AddObjectParam_4.c)
 *     BindCtx_AddObjectParam_5 @ 0x180220F8C (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x18022EDCC (BindCtx_AddObjectParam_6.c)
 *     BindCtx_AddObjectParam_7 @ 0x1802929B0 (BindCtx_AddObjectParam_7.c)
 *     BindCtx_AddObjectParam_8 @ 0x1802AB3D8 (BindCtx_AddObjectParam_8.c)
 *     BindCtx_AddObjectParam_9 @ 0x1802C3580 (BindCtx_AddObjectParam_9.c)
 *     BindCtx_AddObjectParam_10 @ 0x1802F04F0 (BindCtx_AddObjectParam_10.c)
 *     BindCtx_AddObjectParam_11 @ 0x1802F53D8 (BindCtx_AddObjectParam_11.c)
 *     BindCtx_AddObjectParam_12 @ 0x18030FE30 (BindCtx_AddObjectParam_12.c)
 *     BindCtx_AddObjectParam_13 @ 0x18031EA64 (BindCtx_AddObjectParam_13.c)
 *     BindCtx_AddObjectParam_14 @ 0x1803291D0 (BindCtx_AddObjectParam_14.c)
 *     BindCtx_AddObjectParam_15 @ 0x18036C1C8 (BindCtx_AddObjectParam_15.c)
 *     BindCtx_AddObjectParam_16 @ 0x18038863C (BindCtx_AddObjectParam_16.c)
 *     BindCtx_AddObjectParam_17 @ 0x1803CA94C (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x180424938 (BindCtx_AddObjectParam_18.c)
 *     BindCtx_AddObjectParam_19 @ 0x180476770 (BindCtx_AddObjectParam_19.c)
 *     BindCtx_AddObjectParam_20 @ 0x180480390 (BindCtx_AddObjectParam_20.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x180092310 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CDummyUnknown>(CDummyUnknown **a1)
{
  CDummyUnknown *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CDummyUnknown::Release(v1);
  return (int)v1;
}
