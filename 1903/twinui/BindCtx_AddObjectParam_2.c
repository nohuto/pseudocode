/*
 * XREFs of BindCtx_AddObjectParam_2 @ 0x18033E874
 * Callers:
 *     BindCtx_CreateWithObjectParam_2 @ 0x18033E8F0 (BindCtx_CreateWithObjectParam_2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18030C104 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18030C624 (--0CDummyUnknown@@QEAA@XZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_2(IBindCtx *pbcIn, const wchar_t *a2, CDummyUnknown *pszRegister)
{
  CDummyUnknown *v4; // rax
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // r8
  unsigned int v7; // ebx
  CDummyUnknown *punkDummy; // [rsp+40h] [rbp+18h] BYREF

  punkDummy = pszRegister;
  v4 = (CDummyUnknown *)operator new(0x40uLL, &std::nothrow);
  punkDummy = v4;
  if ( v4 )
  {
    CDummyUnknown::CDummyUnknown(v4);
    v6 = v5;
  }
  else
  {
    v6 = 0LL;
  }
  punkDummy = v6;
  if ( v6 )
  {
    v7 = ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *))pbcIn->RegisterObjectParam)(
           pbcIn,
           L"BindApplicationAsFolder");
    SafeRelease<CDummyUnknown>(&punkDummy);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
