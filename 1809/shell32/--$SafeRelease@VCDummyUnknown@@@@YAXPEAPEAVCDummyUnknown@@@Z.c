/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180093A70
 * Callers:
 *     BindCtx_AddObjectParam_0 @ 0x1800939B4 (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_2 @ 0x18011C608 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x1801A70C8 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x1801DDFC0 (BindCtx_AddObjectParam_4.c)
 *     BindCtx_AddObjectParam_5 @ 0x180206B08 (BindCtx_AddObjectParam_5.c)
 *     BindCtx_AddObjectParam_6 @ 0x18022F7FC (BindCtx_AddObjectParam_6.c)
 *     BindCtx_AddObjectParam_7 @ 0x180267B80 (BindCtx_AddObjectParam_7.c)
 *     BindCtx_AddObjectParam_8 @ 0x180276B28 (BindCtx_AddObjectParam_8.c)
 *     BindCtx_AddObjectParam_9 @ 0x1802EDD70 (BindCtx_AddObjectParam_9.c)
 *     BindCtx_AddObjectParam_10 @ 0x180307EA4 (BindCtx_AddObjectParam_10.c)
 *     BindCtx_AddObjectParam_11 @ 0x180320E98 (BindCtx_AddObjectParam_11.c)
 *     BindCtx_AddObjectParam_12 @ 0x18035177C (BindCtx_AddObjectParam_12.c)
 *     BindCtx_AddObjectParam_13 @ 0x180373188 (BindCtx_AddObjectParam_13.c)
 *     BindCtx_AddObjectParam_14 @ 0x180381E18 (BindCtx_AddObjectParam_14.c)
 *     BindCtx_AddObjectParam_15 @ 0x18038D218 (BindCtx_AddObjectParam_15.c)
 *     BindCtx_AddObjectParam_16 @ 0x1803D285C (BindCtx_AddObjectParam_16.c)
 *     BindCtx_AddObjectParam_17 @ 0x1803F5C88 (BindCtx_AddObjectParam_17.c)
 *     BindCtx_AddObjectParam_18 @ 0x180436EE0 (BindCtx_AddObjectParam_18.c)
 *     BindCtx_AddObjectParam_19 @ 0x18045E9EC (BindCtx_AddObjectParam_19.c)
 *     BindCtx_AddObjectParam_20 @ 0x180495110 (BindCtx_AddObjectParam_20.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x180093AA0 (-Release@CDummyUnknown@@UEAAKXZ.c)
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
