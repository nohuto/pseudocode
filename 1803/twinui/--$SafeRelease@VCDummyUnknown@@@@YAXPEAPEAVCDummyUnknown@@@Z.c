/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180286464
 * Callers:
 *     BindCtx_AddObjectParam @ 0x180286D84 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x18029F600 (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x1802AD074 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x1802B5C70 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x1802BB480 (BindCtx_AddObjectParam_3.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1802891F0 (-Release@CDummyUnknown@@UEAAKXZ.c)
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
