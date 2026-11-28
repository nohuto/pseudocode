/*
 * XREFs of ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x180331BEC
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180333BC0 (-v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x180332354 (-HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z.c)
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x180333A34 (-reset@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@.c)
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1803341E8 (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::EnableAppCrashUI(ComponentUIHostedAppFrame *this, DirectUI::Element *a2)
{
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter> *p_m_appCrashUI; // rsi
  HRESULT v4; // eax
  unsigned int v5; // ebx
  DirectUI::Element *v6; // rbp
  HRESULT v7; // eax
  DirectUI::Element *v8; // rdx
  DirectUI::Element *value; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IOleInPlaceFrame> fileDialogOleInPlaceFrame; // [rsp+50h] [rbp+8h] BYREF
  DirectUI::Element *appCrashUIElement; // [rsp+58h] [rbp+10h] BYREF

  p_m_appCrashUI = &this->m_appCrashUI;
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset(&this->m_appCrashUI, a2);
  v4 = AppCrashUI::CreateFromMarkup(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>,
         this->_hwnd,
         &appCrashUIElement);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = appCrashUIElement;
    v7 = ComponentUIHostedAppFrame::HideApplicationImpl(this, 1);
    v5 = v7;
    if ( v7 >= 0 )
    {
      fileDialogOleInPlaceFrame.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fileDialogOleInPlaceFrame);
      if ( IUnknown_QueryService(
             this->_spunkSite.ptr_,
             &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &GUID_00000116_0000_0000_c000_000000000046,
             (void **)&fileDialogOleInPlaceFrame.ptr_) >= 0 )
        fileDialogOleInPlaceFrame.ptr_->EnableModeless(fileDialogOleInPlaceFrame.ptr_, 1);
      value = p_m_appCrashUI->__ptr_.__value_;
      p_m_appCrashUI->__ptr_.__value_ = v6;
      appCrashUIElement = value;
      v5 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fileDialogOleInPlaceFrame);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x6Bu,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v7);
    }
    wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset(
      (wistd::unique_ptr<DirectUI::Element,SafeElementDeleter> *)&appCrashUIElement,
      v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x67u,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      v4);
  }
  return v5;
}
