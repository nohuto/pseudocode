/*
 * XREFs of ?GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z @ 0x180135E00
 * Callers:
 *     ?SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x180137EE0 (-SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180131530 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplication::GetCurrentViewWindow(HostedApplication *this, HWND__ **viewWindow)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  INtUserViewWrapper *ptr; // rbx
  int v6; // eax
  HRESULT v7; // r9d
  unsigned int v8; // edx
  int v9; // eax
  INtUserViewWrapper *v10; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int windowInstanceId; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> windowState; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntView; // [rsp+60h] [rbp+30h] BYREF

  *viewWindow = 0LL;
  ntView.ptr_ = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
         &this->m_view,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&ntView);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5E2u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3);
    goto LABEL_12;
  }
  windowState.ptr_ = 0LL;
  ptr = ntView.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowState);
  v6 = ptr->QueryInterface(ptr, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&windowState.ptr_);
  v4 = v6;
  if ( v6 >= 0 )
  {
    v9 = windowState.ptr_->get_ClientWindow(windowState.ptr_, &windowInstanceId);
    v4 = v9;
    if ( v9 >= 0 )
    {
      if ( windowInstanceId )
      {
        *viewWindow = (HWND__ *)windowInstanceId;
        v4 = 0;
        goto LABEL_11;
      }
      v4 = -2147467259;
      v7 = -2147467259;
      v8 = 1514;
    }
    else
    {
      v7 = v9;
      v8 = 1510;
    }
  }
  else
  {
    v7 = v6;
    v8 = 1508;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v7);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowState);
LABEL_12:
  v10 = ntView.ptr_;
  if ( ntView.ptr_ )
  {
    ntView.ptr_ = 0LL;
    ((void (__fastcall *)(INtUserViewWrapper *, INtUserViewWrapper_vtbl *))v10->Release)(v10, v10->__vftable);
  }
  return v4;
}
