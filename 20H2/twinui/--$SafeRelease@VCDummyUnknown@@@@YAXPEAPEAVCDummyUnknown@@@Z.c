/*
 * XREFs of ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1802DA7A4
 * Callers:
 *     BindCtx_AddObjectParam @ 0x1802DB5C0 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x1802F5E80 (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x180304830 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x18030EEC8 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x180314BB4 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x1803CBCAC (BindCtx_AddObjectParam_4.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1802DDDB0 (-Release@CDummyUnknown@@UEAAKXZ.c)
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
