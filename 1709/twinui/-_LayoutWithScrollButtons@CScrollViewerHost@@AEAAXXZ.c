/*
 * XREFs of ?_LayoutWithScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x1802FED38
 * Callers:
 *     ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x1800D6D30 (-v_LayoutChildren@CScrollViewerHost@@MEAAXXZ.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x1800D7360 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetIdealChildLocation@CScrollViewerHost@@AEAA?AUCRect@Geometry@@XZ @ 0x1800D6FD0 (-_GetIdealChildLocation@CScrollViewerHost@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D73F0 (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewerHost::_LayoutWithScrollButtons(CScrollViewerHost *this)
{
  IMultitaskingViewElement *ptr; // rcx
  int v3; // eax
  int v4; // r11d
  int cx; // edx
  int left; // eax
  int v7; // ecx
  int v8; // r11d
  int right; // eax
  int v10; // eax
  int v11; // edx
  int v12; // edx
  int v13; // eax
  int v14; // ecx
  unsigned int cxButtonSpacing; // eax
  unsigned int v16; // edx
  int v17; // eax
  int v18; // ecx
  int bottom; // eax
  int v20; // ecx
  int cyTopHeight; // ecx
  int v22; // ecx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spScrollViewer; // [rsp+20h] [rbp-40h] BYREF
  Geometry::CRect rcContainer; // [rsp+28h] [rbp-38h] BYREF
  Geometry::CRect rcScrollableChild; // [rsp+38h] [rbp-28h] BYREF
  Geometry::CRect rcContent; // [rsp+48h] [rbp-18h] BYREF

  ptr = this->_spScrollButtonContainer.ptr_;
  if ( ptr )
  {
    ptr->Show(ptr);
    if ( (this->_flags & 2) != 0 )
    {
      v3 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
      rcContainer.right = this->_rcElementPosition.right - this->_rcElementPosition.left;
      rcContainer.bottom = v3;
      *(_QWORD *)&rcContainer.left = 0LL;
      CScrollViewerHost::_GetIdealChildLocation(this, &rcScrollableChild);
      cx = this->_metrics.scrollButtonMetrics.buttonSize.cx;
      left = rcScrollableChild.left;
      v7 = cx + this->_metrics.margins.cxLeftWidth;
      spScrollViewer.ptr_ = 0LL;
      if ( rcScrollableChild.left <= v7 )
        left = v7;
      v8 = v4 - cx - this->_metrics.margins.cxRightWidth;
      rcScrollableChild.left = left;
      right = rcScrollableChild.right;
      if ( rcScrollableChild.right >= v8 )
        right = v8;
      rcScrollableChild.right = right;
      Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(
        &this->_spScrollViewer,
        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spScrollViewer);
      spScrollViewer.ptr_->SetPosition(spScrollViewer.ptr_, &rcScrollableChild);
      this->_spScrollViewer.ptr_->GetContentLocation(this->_spScrollViewer.ptr_, &rcContent);
      v10 = rcContainer.left;
      v11 = this->_metrics.scrollButtonMetrics.buttonSize.cx;
      if ( rcContainer.left <= rcContent.left - v11 - this->_metrics.margins.cxLeftWidth )
        v10 = rcContent.left - v11 - this->_metrics.margins.cxLeftWidth;
      v12 = rcContent.right + this->_metrics.margins.cxRightWidth + v11;
      rcContainer.left = v10;
      v13 = rcContainer.right;
      if ( rcContainer.right >= v12 )
        v13 = v12;
      rcContainer.right = v13;
    }
    else
    {
      v14 = this->_metrics.scrollButtonMetrics.buttonSize.cx;
      cxButtonSpacing = this->_metrics.cxButtonSpacing;
      rcContainer.left = 0;
      v16 = cxButtonSpacing + 2 * v14;
      v17 = this->_rcElementPosition.right - this->_rcElementPosition.left;
      rcContainer.bottom = this->_rcElementPosition.bottom
                         - this->_rcElementPosition.top
                         - this->_metrics.margins.cyBottomHeight;
      v18 = rcContainer.bottom - this->_metrics.scrollButtonMetrics.buttonSize.cy;
      rcContainer.right = v17;
      rcContainer.top = v18;
      InflateRect(&rcContainer, (int)(v17 - v16) / -2, 0);
      CScrollViewerHost::_GetIdealChildLocation(this, &rcScrollableChild);
      bottom = rcScrollableChild.bottom;
      v20 = rcContainer.top - this->_metrics.margins.cyTopHeight;
      spScrollViewer.ptr_ = 0LL;
      if ( rcScrollableChild.bottom >= v20 )
        bottom = v20;
      rcScrollableChild.bottom = bottom;
      Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(
        &this->_spScrollViewer,
        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spScrollViewer);
      spScrollViewer.ptr_->SetPosition(spScrollViewer.ptr_, &rcScrollableChild);
      this->_spScrollViewer.ptr_->GetContentLocation(this->_spScrollViewer.ptr_, &rcContent);
      cyTopHeight = this->_metrics.margins.cyTopHeight;
      if ( rcContainer.top - rcContent.bottom > cyTopHeight )
      {
        v22 = rcContent.bottom + cyTopHeight - rcContainer.top;
        rcContainer.bottom += v22;
        rcContainer.top += v22;
      }
    }
    this->_spScrollButtonContainer.ptr_->SetPosition(this->_spScrollButtonContainer.ptr_, &rcContainer);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spScrollViewer);
  }
}
