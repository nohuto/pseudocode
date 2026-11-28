/*
 * XREFs of ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z @ 0x180332C5C
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180333BC0 (-v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x180415078 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall ComponentUIHostedAppFrame::OnTranslateAccleratorKey(
        ComponentUIHostedAppFrame *this,
        unsigned __int64 wParam,
        __int64 lParam)
{
  DWORD MessagePos; // eax
  __int16 v7; // bx
  int v8; // ebx
  HWND Ancestor; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *p_navTarget; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v12; // rcx
  tagMSG msg; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IShellNavigationTarget> navTarget; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v15; // [rsp+98h] [rbp+38h] BYREF

  MessagePos = GetMessagePos();
  v7 = MessagePos;
  LODWORD(navTarget.ptr_) = MessagePos;
  msg.hwnd = this->_hwnd;
  msg.message = 256;
  msg.wParam = wParam;
  msg.lParam = lParam;
  msg.time = GetMessageTime();
  msg.pt.x = v7;
  msg.pt.y = SWORD1(navTarget.ptr_);
  *((_DWORD *)&msg.pt + 2) = 0;
  v8 = IsVK_TABCycler(&msg);
  if ( v8 )
  {
    navTarget.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&navTarget);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           (void **)&navTarget.ptr_) >= 0
      && ((int (__fastcall *)(IShellNavigationTarget *, bool))navTarget.ptr_->__vftable[1].GetTargetItem)(
           navTarget.ptr_,
           v8 > 0) >= 0 )
    {
      Ancestor = GetAncestor(this->_hwnd, 2u);
      SetForegroundWindow(Ancestor);
      p_navTarget = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&navTarget;
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_navTarget);
      return 1;
    }
    v12 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&navTarget;
  }
  else
  {
    if ( wParam != 8 && (wParam != 37 || GetKeyState(18) >= 0) )
      return 0;
    v15.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           (void **)&v15.ptr_) >= 0 )
    {
      navTarget.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&navTarget);
      if ( v15.ptr_->QueryInterface(v15.ptr_, &GUID_2ce15729_376f_4372_ad30_4148a6326ee8, (void **)&navTarget) >= 0 )
      {
        navTarget.ptr_->GoBack(navTarget.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&navTarget);
        p_navTarget = &v15;
        goto LABEL_5;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&navTarget);
    }
    v12 = &v15;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return 0;
}
