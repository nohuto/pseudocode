/*
 * XREFs of ?ScrollIntoView@CVirtualDesktopContainerElement@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1803112E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D3C60 (--$As@UIScrollViewer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopContainerElement::ScrollIntoView(
        CVirtualDesktopContainerElement *this,
        IMultitaskingViewElement *pChildElement)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *p_pressedMetrics; // rcx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IScrollViewer> spScrollViewer; // [rsp+38h] [rbp+10h] BYREF

  spScrollViewer.ptr_ = 0LL;
  if ( pChildElement )
  {
    p_pressedMetrics = (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this[-1]._metrics.closeButtonMetrics.pressedMetrics;
    if ( p_pressedMetrics->ptr_ )
    {
      v4 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>(
             p_pressedMetrics,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IScrollViewer> >)&spScrollViewer);
      if ( v4 >= 0 )
        spScrollViewer.ptr_->ScrollIntoView(spScrollViewer.ptr_, pChildElement);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1B8u,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
          v4);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScrollViewer);
}
