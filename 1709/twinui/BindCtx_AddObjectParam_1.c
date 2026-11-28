/*
 * XREFs of BindCtx_AddObjectParam_1 @ 0x180368CA8
 * Callers:
 *     BindCtx_CreateWithObjectParam_1 @ 0x180368D8C (BindCtx_CreateWithObjectParam_1.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18036E660 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180341BC8 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BindCtx_AddObjectParam_1(IBindCtx *pbcIn, const wchar_t *pszRegister, IUnknown *punkRegister)
{
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // r8
  unsigned int v7; // ebx
  CDummyUnknown *punkDummy; // [rsp+50h] [rbp+18h] BYREF

  punkDummy = 0LL;
  if ( punkRegister )
    goto LABEL_7;
  v5 = (CDummyUnknown *)operator new(0x40uLL, &std::nothrow);
  v6 = v5;
  punkDummy = v5;
  if ( v5 )
  {
    v5->IOleWindow::IUnknown::__vftable = (CDummyUnknown_vtbl *)CDummyUnknown::`vftable'{for `IOleWindow'};
    v5->IPersist::IUnknown::__vftable = (IPersist_vtbl *)CDummyUnknown::`vftable'{for `IPersist'};
    v5->IObjectWithFolderEnumMode::IUnknown::__vftable = (IObjectWithFolderEnumMode_vtbl *)CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    v5->_cRef = 1;
    v5->_hwnd = 0LL;
    v5->_clsid = GUID_NULL;
    v5->_feMode = FEM_VIEWRESULT;
  }
  else
  {
    v6 = 0LL;
  }
  punkDummy = v6;
  if ( v6 )
  {
LABEL_7:
    v7 = ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *))pbcIn->RegisterObjectParam)(pbcIn, pszRegister);
    SafeRelease<CDummyUnknown>(&punkDummy);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
