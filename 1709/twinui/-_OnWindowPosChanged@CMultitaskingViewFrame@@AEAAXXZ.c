/*
 * XREFs of ?_OnWindowPosChanged@CMultitaskingViewFrame@@AEAAXXZ @ 0x1800D4854
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D43E0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFrameElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFrameElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F40A8 (--$As@UIFrameElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??$As@UIVirtualDesktopBarElement@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopBarElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180313A90 (--$As@UIVirtualDesktopBarElement@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@.c)
 */

void __fastcall CMultitaskingViewFrame::_OnWindowPosChanged(CMultitaskingViewFrame *this)
{
  HWND__ *hwnd; // rcx
  Geometry::CRect *v3; // rdx
  HWND__ *v4; // rcx
  IMultitaskingViewElement *ptr; // rcx
  IVirtualDesktopBarElement *v6; // rcx
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<IVirtualDesktopBarElement> spVirtualDesktopBarElement; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IFrameElement> spFrameElement; // [rsp+28h] [rbp-38h] BYREF
  Geometry::CRect rcWindow; // [rsp+30h] [rbp-30h] BYREF
  Geometry::CRect rcClient; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  hwnd = this->_hwnd;
  rcWindow = 0LL;
  GetWindowRect(hwnd, &rcWindow);
  if ( !Geometry::operator==(&rcWindow, &this->_rcWindowPos) )
  {
    v4 = this->_hwnd;
    *(_QWORD *)&rcClient.left = 0LL;
    *(_QWORD *)&rcClient.right = 0LL;
    *v3 = rcWindow;
    GetClientRect(v4, &rcClient);
    ptr = this->_spRootElement.ptr_;
    if ( ptr )
    {
      ptr->SetPosition(ptr, &rcClient);
      spFrameElement.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IFrameElement>(
        &this->_spRootElement,
        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFrameElement> >)&spFrameElement);
      spFrameElement.ptr_->RefreshBackground(spFrameElement.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFrameElement);
    }
    v6 = 0LL;
    spVirtualDesktopBarElement.ptr_ = 0LL;
    if ( this->_spVirtualDesktopContainer.ptr_ )
    {
      v7 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IVirtualDesktopBarElement>(
             (Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement> *)&this->_spVirtualDesktopContainer,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopBarElement> >)&spVirtualDesktopBarElement);
      if ( v7 >= 0 )
        spVirtualDesktopBarElement.ptr_->FrameRectChanged(spVirtualDesktopBarElement.ptr_, &rcWindow);
      else
        wil::details::in1diag3::_Log_Hr(retaddr, 0x345u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v7);
      v6 = spVirtualDesktopBarElement.ptr_;
    }
    if ( v6 )
    {
      spVirtualDesktopBarElement.ptr_ = 0LL;
      v6->Release(v6);
    }
  }
}
