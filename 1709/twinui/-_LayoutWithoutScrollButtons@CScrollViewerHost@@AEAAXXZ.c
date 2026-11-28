/*
 * XREFs of ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x1800D6F40
 * Callers:
 *     ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x1800D6D30 (-v_LayoutChildren@CScrollViewerHost@@MEAAXXZ.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x1800D7360 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 * Callees:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800C3210 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetIdealChildLocation@CScrollViewerHost@@AEAA?AUCRect@Geometry@@XZ @ 0x1800D6FD0 (-_GetIdealChildLocation@CScrollViewerHost@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D73F0 (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewerHost::_LayoutWithoutScrollButtons(CScrollViewerHost *this)
{
  IMultitaskingViewElement *ptr; // rcx
  $994085D120EB6AE85EC00A1551F6C780 *IdealChildLocation; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spScrollViewer; // [rsp+20h] [rbp-28h] BYREF
  Geometry::CRect result; // [rsp+28h] [rbp-20h] BYREF

  ptr = this->_spScrollButtonContainer.ptr_;
  if ( ptr )
    ptr->Hide(ptr);
  spScrollViewer.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(
    &this->_spScrollViewer,
    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spScrollViewer);
  IdealChildLocation = ($994085D120EB6AE85EC00A1551F6C780 *)CScrollViewerHost::_GetIdealChildLocation(this, &result);
  if ( (void (__fastcall *)(CMultitaskingViewElementBase *, $994085D120EB6AE85EC00A1551F6C780 *))spScrollViewer.ptr_->SetPosition == CMultitaskingViewElementBase::SetPosition )
    CMultitaskingViewElementBase::SetPosition((CMultitaskingViewElementBase *)spScrollViewer.ptr_, IdealChildLocation);
  else
    spScrollViewer.ptr_->SetPosition(spScrollViewer.ptr_, (const Geometry::CRect *)IdealChildLocation);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spScrollViewer);
}
