/*
 * XREFs of ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x18000A870
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x18003C1E0 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::_PublishOverrideScaleFactor(
        COverrideScaling *this,
        IApplicationView *pView,
        unsigned int scaleFactor)
{
  IWinRTApplicationView *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  IImmersiveApplication *v7; // rbx
  HRESULT v8; // eax
  IImmersiveApplication *v9; // rbx
  unsigned int v11; // edx
  HRESULT v12; // eax
  HWND__ *hwndScope; // [rsp+30h] [rbp-18h] BYREF
  HWND__ *hwndFrame; // [rsp+38h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+10h]
  Microsoft::WRL::ComPtr<IWin32ApplicationView> spWin32View; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+68h] [rbp+20h] BYREF
  HANDLE hData; // [rsp+70h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+78h] [rbp+30h] BYREF

  LODWORD(hData) = scaleFactor;
  spWin32View.ptr_ = (IWin32ApplicationView *)this;
  hwndFrame = 0LL;
  spWinRTView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWinRTView);
  if ( pView->QueryInterface(pView, &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2, (void **)&spWinRTView) < 0 )
  {
    spWin32View.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWin32View);
    pView->QueryInterface(pView, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&spWin32View);
    v12 = spWin32View.ptr_->GetWindow(spWin32View.ptr_, &hwndScope);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0xCEu, "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWin32View);
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWin32View);
    goto LABEL_8;
  }
  spApp.ptr_ = 0LL;
  ptr = spWinRTView.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  v5 = ptr->GetApplication(ptr, &spApp.ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xC1u, "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", v5);
LABEL_18:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    goto LABEL_11;
  }
  spWin32View.ptr_ = 0LL;
  v7 = spApp.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWin32View);
  v8 = v7->GetWindows(v7, IAGWF_ANY, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spWin32View.ptr_);
  v6 = v8;
  if ( v8 < 0 )
  {
    v11 = 196;
LABEL_17:
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp", v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWin32View);
    goto LABEL_18;
  }
  v8 = ((__int64 (__fastcall *)(IWin32ApplicationView *, HWND__ **))spWin32View.ptr_->GetCloakableWindows)(
         spWin32View.ptr_,
         &hwndScope);
  v6 = v8;
  if ( v8 < 0 )
  {
    v11 = 197;
    goto LABEL_17;
  }
  v9 = spApp.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWin32View);
  v8 = v9->GetWindows(v9, IAGWF_FRAME, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spWin32View.ptr_);
  v6 = v8;
  if ( v8 < 0 )
  {
    v11 = 199;
    goto LABEL_17;
  }
  v8 = ((__int64 (__fastcall *)(IWin32ApplicationView *, HWND__ **))spWin32View.ptr_->GetCloakableWindows)(
         spWin32View.ptr_,
         &hwndFrame);
  v6 = v8;
  if ( v8 < 0 )
  {
    v11 = 200;
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWin32View);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
LABEL_8:
  SetPropW(hwndScope, L"WindowOverrideScaleFactor", (HANDLE)(unsigned int)hData);
  RtlPublishWnfStateData(WNF_OVRD_OVERRIDESCALEUPDATED, 0LL, &hData, 4u, 0LL);
  if ( hwndFrame )
    PostMessageW(hwndFrame, 0x400u, 0LL, 0LL);
  v6 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWinRTView);
  return v6;
}
