/*
 * XREFs of ?UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ @ 0x1800D73B0
 * Callers:
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D70B4 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIScrollButtonContainer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollButtonContainer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802FEBD4 (--$As@UIScrollButtonContainer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 */

void __fastcall CScrollViewerHost::UpdateScrollButtonEnablement(CScrollViewerHost *this)
{
  int *p_cxRightWidth; // rcx
  IScrollButtonContainer *ptr; // rcx
  HRESULT v4; // eax
  __int64 v5; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IScrollButtonContainer> spScrollButtonContainer; // [rsp+40h] [rbp+8h] BYREF

  spScrollButtonContainer.ptr_ = 0LL;
  p_cxRightWidth = &this->_metrics.margins.cxRightWidth;
  if ( *(_QWORD *)p_cxRightWidth )
  {
    v4 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollButtonContainer>(
           (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)p_cxRightWidth,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IScrollButtonContainer> >)&spScrollButtonContainer);
    if ( v4 >= 0 )
    {
      if ( (*(double (__fastcall **)(_QWORD))(**(_QWORD **)&this->_metrics.borderWidth + 48LL))(*(_QWORD *)&this->_metrics.borderWidth) >= 0.0001 )
        v5 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(
                             (*(double (__fastcall **)(_QWORD))(**(_QWORD **)&this->_metrics.borderWidth + 48LL))(*(_QWORD *)&this->_metrics.borderWidth)
                           - 100.0) & _xmm) < 0.0001;
      else
        v5 = 2LL;
      spScrollButtonContainer.ptr_->SetDisabledButton(spScrollButtonContainer.ptr_, (ScrollButton)v5);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xA3u,
        "shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
        v4);
    }
  }
  ptr = spScrollButtonContainer.ptr_;
  if ( spScrollButtonContainer.ptr_ )
  {
    spScrollButtonContainer.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
