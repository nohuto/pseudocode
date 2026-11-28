/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18008DE64
 * Callers:
 *     BindCtx_AddObjectParam_2 @ 0x1800D7BA8 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x1800F6E18 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x1801A8EE8 (BindCtx_AddObjectParam_4.c)
 *     BindCtx_AddObjectParam_5 @ 0x1801E0EB0 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x180209D3C (BindCtx_AddObjectParam_6.c)
 *     BindCtx_AddObjectParam_7 @ 0x18023475C (BindCtx_AddObjectParam_7.c)
 *     BindCtx_AddObjectParam_8 @ 0x18026E080 (BindCtx_AddObjectParam_8.c)
 *     BindCtx_AddObjectParam_9 @ 0x18027D02C (BindCtx_AddObjectParam_9.c)
 *     BindCtx_AddObjectParam_10 @ 0x1802F2FE0 (BindCtx_AddObjectParam_10.c)
 *     BindCtx_AddObjectParam_11 @ 0x18030D9B4 (BindCtx_AddObjectParam_11.c)
 *     BindCtx_AddObjectParam_12 @ 0x1803268EC (BindCtx_AddObjectParam_12.c)
 *     BindCtx_AddObjectParam_13 @ 0x180356F6C (BindCtx_AddObjectParam_13.c)
 *     BindCtx_AddObjectParam_14 @ 0x180378488 (BindCtx_AddObjectParam_14.c)
 *     BindCtx_AddObjectParam_15 @ 0x18038B118 (BindCtx_AddObjectParam_15.c)
 *     BindCtx_AddObjectParam_16 @ 0x1803D0C6C (BindCtx_AddObjectParam_16.c)
 *     BindCtx_AddObjectParam_17 @ 0x1803F51BC (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x180437A80 (BindCtx_AddObjectParam_18.c)
 *     BindCtx_AddObjectParam_19 @ 0x18046040C (BindCtx_AddObjectParam_19.c)
 *     BindCtx_AddObjectParam_20 @ 0x180497E3C (BindCtx_AddObjectParam_20.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18008F2C0 (-Release@CDummyUnknown@@UEAAKXZ.c)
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
