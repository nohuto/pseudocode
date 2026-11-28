/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x180326F3C
 * Callers:
 *     BindCtx_CreateWithObjectParam_0 @ 0x180326FC0 (BindCtx_CreateWithObjectParam_0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18030C104 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18030C624 (--0CDummyUnknown@@QEAA@XZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_0(IBindCtx *pbcIn, const wchar_t *punkRegister, IUnknown *a3)
{
  CDummyUnknown *v4; // rax
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // r8
  unsigned int v7; // ebx
  CDummyUnknown *punkDummy; // [rsp+38h] [rbp+10h] BYREF

  punkDummy = 0LL;
  if ( a3
    || ((v4 = (CDummyUnknown *)operator new(0x40uLL, &std::nothrow), (punkDummy = v4) == 0LL)
      ? (v6 = 0LL)
      : (CDummyUnknown::CDummyUnknown(v4), v6 = v5),
        (punkDummy = v6) != 0LL) )
  {
    v7 = ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *))pbcIn->RegisterObjectParam)(
           pbcIn,
           L"ParseWithStorageItem");
    SafeRelease<CDummyUnknown>(&punkDummy);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
