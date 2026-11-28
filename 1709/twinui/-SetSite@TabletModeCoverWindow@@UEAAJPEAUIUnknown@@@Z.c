/*
 * XREFs of ?SetSite@TabletModeCoverWindow@@UEAAJPEAUIUnknown@@@Z @ 0x180054E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall TabletModeCoverWindow::SetSite(TabletModeCoverWindow *this, IUnknown *site)
{
  char v2; // r8
  bool v5; // di
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  LODWORD(result.ptr_) = 0;
  v5 = 0;
  if ( !site )
  {
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &result);
    v2 = 1;
    if ( GITSitePtr->ptr_ )
      v5 = 1;
  }
  if ( (v2 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( v5 )
  {
    this->m_tabletModeController.ptr_->TrackCoverWindow(this->m_tabletModeController.ptr_, this->_hwnd, 0);
    DestroyWindow(this->_hwnd);
    this->_hwnd = 0LL;
  }
  return CWRLObjectWithGITSite::SetSite(this, site);
}
