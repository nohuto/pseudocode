/*
 * XREFs of BindCtx_AddObjectParam_1 @ 0x180335648
 * Callers:
 *     BindCtx_CreateWithObjectParam_1 @ 0x1803356D0 (BindCtx_CreateWithObjectParam_1.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18033B268 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18030C104 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18030C624 (--0CDummyUnknown@@QEAA@XZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_1(IBindCtx *pbcIn, const wchar_t *pszRegister, IUnknown *punkRegister)
{
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // rax
  CDummyUnknown *v7; // r8
  unsigned int v8; // ebx
  CDummyUnknown *punkDummy; // [rsp+40h] [rbp+18h] BYREF

  punkDummy = 0LL;
  if ( punkRegister
    || ((v5 = (CDummyUnknown *)operator new(0x40uLL, &std::nothrow), (punkDummy = v5) == 0LL)
      ? (v7 = 0LL)
      : (CDummyUnknown::CDummyUnknown(v5), v7 = v6),
        (punkDummy = v7) != 0LL) )
  {
    v8 = ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *))pbcIn->RegisterObjectParam)(pbcIn, pszRegister);
    SafeRelease<CDummyUnknown>(&punkDummy);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
