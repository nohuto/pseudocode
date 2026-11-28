/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18030C104
 * Callers:
 *     BindCtx_AddObjectParam @ 0x18030CE08 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x180326F3C (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x180335648 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x18033E874 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x180344404 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x1803FF320 (BindCtx_AddObjectParam_4.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18030F4B0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<CDummyUnknown>(CDummyUnknown **ppT)
{
  CDummyUnknown *v1; // rax

  v1 = *ppT;
  *ppT = 0LL;
  if ( v1 )
    CDummyUnknown::Release(v1);
}
