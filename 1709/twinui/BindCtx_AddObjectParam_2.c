/*
 * XREFs of BindCtx_AddObjectParam_2 @ 0x180371D80
 * Callers:
 *     BindCtx_CreateWithObjectParam_2 @ 0x180371E54 (BindCtx_CreateWithObjectParam_2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180341BC8 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BindCtx_AddObjectParam_2(IBindCtx *pbcIn, const wchar_t *a2, CDummyUnknown *pszRegister)
{
  CDummyUnknown *v4; // rax
  CDummyUnknown *v5; // r8
  unsigned int v6; // ebx
  CDummyUnknown *punkDummy; // [rsp+50h] [rbp+18h] BYREF

  punkDummy = pszRegister;
  v4 = (CDummyUnknown *)operator new(0x40uLL, &std::nothrow);
  v5 = v4;
  punkDummy = v4;
  if ( v4 )
  {
    v4->IOleWindow::IUnknown::__vftable = (CDummyUnknown_vtbl *)CDummyUnknown::`vftable'{for `IOleWindow'};
    v4->IPersist::IUnknown::__vftable = (IPersist_vtbl *)CDummyUnknown::`vftable'{for `IPersist'};
    v4->IObjectWithFolderEnumMode::IUnknown::__vftable = (IObjectWithFolderEnumMode_vtbl *)CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    v4->_cRef = 1;
    v4->_hwnd = 0LL;
    v4->_clsid = GUID_NULL;
    v4->_feMode = FEM_VIEWRESULT;
  }
  else
  {
    v5 = 0LL;
  }
  punkDummy = v5;
  if ( v5 )
  {
    v6 = ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *))pbcIn->RegisterObjectParam)(
           pbcIn,
           L"BindApplicationAsFolder");
    SafeRelease<CDummyUnknown>(&punkDummy);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
