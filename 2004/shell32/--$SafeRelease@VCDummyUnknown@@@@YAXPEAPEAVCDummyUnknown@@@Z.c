/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1800BF304
 * Callers:
 *     BindCtx_AddObjectParam_0 @ 0x1800BF28C (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800E19A4 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x1801C7678 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x180203750 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x18022DECC (BindCtx_AddObjectParam_4.c)
 *     BindCtx_AddObjectParam_5 @ 0x18025B254 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x180273508 (BindCtx_AddObjectParam_6.c)
 *     BindCtx_AddObjectParam_7 @ 0x1802ACCEC (BindCtx_AddObjectParam_7.c)
 *     BindCtx_AddObjectParam_8 @ 0x180325310 (BindCtx_AddObjectParam_8.c)
 *     BindCtx_AddObjectParam_9 @ 0x1803403A8 (BindCtx_AddObjectParam_9.c)
 *     BindCtx_AddObjectParam_10 @ 0x180359EDC (BindCtx_AddObjectParam_10.c)
 *     BindCtx_AddObjectParam_11 @ 0x18038A3CC (BindCtx_AddObjectParam_11.c)
 *     BindCtx_AddObjectParam_12 @ 0x1803ABB74 (BindCtx_AddObjectParam_12.c)
 *     BindCtx_AddObjectParam_13 @ 0x1803BEFCC (BindCtx_AddObjectParam_13.c)
 *     BindCtx_AddObjectParam_14 @ 0x1803FD9DC (BindCtx_AddObjectParam_14.c)
 *     BindCtx_AddObjectParam_15 @ 0x180419480 (BindCtx_AddObjectParam_15.c)
 *     BindCtx_AddObjectParam_16 @ 0x18045AF90 (BindCtx_AddObjectParam_16.c)
 *     BindCtx_AddObjectParam_17 @ 0x1804876CC (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x1804BDDAC (BindCtx_AddObjectParam_18.c)
 *     BindCtx_AddObjectParam_19 @ 0x180513DD4 (BindCtx_AddObjectParam_19.c)
 *     BindCtx_AddObjectParam_20 @ 0x18051EE68 (BindCtx_AddObjectParam_20.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800BF330 (-Release@CDummyUnknown@@UEAAKXZ.c)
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
