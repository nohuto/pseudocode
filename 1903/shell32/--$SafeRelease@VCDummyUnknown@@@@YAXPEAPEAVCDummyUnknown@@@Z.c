/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18003B7B4
 * Callers:
 *     BindCtx_AddObjectParam_2 @ 0x1800D2B94 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x1800F7358 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x1801A96B8 (BindCtx_AddObjectParam_4.c)
 *     BindCtx_AddObjectParam_5 @ 0x1801E16B0 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x18020A75C (BindCtx_AddObjectParam_6.c)
 *     BindCtx_AddObjectParam_7 @ 0x1802351BC (BindCtx_AddObjectParam_7.c)
 *     BindCtx_AddObjectParam_8 @ 0x18026E988 (BindCtx_AddObjectParam_8.c)
 *     BindCtx_AddObjectParam_9 @ 0x18027D8BC (BindCtx_AddObjectParam_9.c)
 *     BindCtx_AddObjectParam_10 @ 0x1802F3840 (BindCtx_AddObjectParam_10.c)
 *     BindCtx_AddObjectParam_11 @ 0x18030E214 (BindCtx_AddObjectParam_11.c)
 *     BindCtx_AddObjectParam_12 @ 0x1803270EC (BindCtx_AddObjectParam_12.c)
 *     BindCtx_AddObjectParam_13 @ 0x18035775C (BindCtx_AddObjectParam_13.c)
 *     BindCtx_AddObjectParam_14 @ 0x180378C38 (BindCtx_AddObjectParam_14.c)
 *     BindCtx_AddObjectParam_15 @ 0x18038B868 (BindCtx_AddObjectParam_15.c)
 *     BindCtx_AddObjectParam_16 @ 0x1803D12D8 (BindCtx_AddObjectParam_16.c)
 *     BindCtx_AddObjectParam_17 @ 0x1803F585C (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x1804380D0 (BindCtx_AddObjectParam_18.c)
 *     BindCtx_AddObjectParam_19 @ 0x180460A3C (BindCtx_AddObjectParam_19.c)
 *     BindCtx_AddObjectParam_20 @ 0x18049846C (BindCtx_AddObjectParam_20.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18003AB30 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

CDummyUnknown *__fastcall SafeRelease<CDummyUnknown>(CDummyUnknown **a1)
{
  CDummyUnknown *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CDummyUnknown *)CDummyUnknown::Release(result);
  return result;
}
