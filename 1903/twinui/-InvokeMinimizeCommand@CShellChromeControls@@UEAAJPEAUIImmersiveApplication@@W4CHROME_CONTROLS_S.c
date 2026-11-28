/*
 * XREFs of ?InvokeMinimizeCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x18009DCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellChromeControls::InvokeMinimizeCommand(
        CShellChromeControls *this,
        IImmersiveApplication *pApp,
        CHROME_CONTROLS_SOURCE src)
{
  Microsoft::WRL::ComPtr<IUnknown> *v5; // rax
  HRESULT Service; // ebx
  int v7; // eax
  HRESULT v9; // r9d
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IUnknown> *v11; // rax
  HRESULT v12; // r9d
  unsigned int v13; // edx
  int v14; // eax
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  int fFullScreen; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher> spAC; // [rsp+68h] [rbp+38h] BYREF

  spFullScreenManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
  v5 = CWRLObjectWithGITSite::SiteUnk(
         (CShellChromeControls *)((char *)this - 136),
         (Microsoft::WRL::ComPtr<IUnknown> *)&spAC);
  Service = IUnknown_QueryService(
              v5->ptr_,
              (const GUID *const)&SID_FullScreenManager,
              &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
              (void **)&spFullScreenManager.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAC);
  if ( Service < 0 )
  {
    v9 = Service;
    v10 = 256;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v9);
    goto LABEL_5;
  }
  v7 = spFullScreenManager.ptr_->IsFullScreen(spFullScreenManager.ptr_, pApp, &fFullScreen);
  Service = v7;
  if ( v7 < 0 )
  {
    v9 = v7;
    v10 = 257;
    goto LABEL_8;
  }
  if ( fFullScreen )
  {
    spAC.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAC);
    v11 = CWRLObjectWithGITSite::SiteUnk((CShellChromeControls *)((char *)this - 136), &result);
    Service = IUnknown_QueryService(
                v11->ptr_,
                (const GUID *const)&SID_AppCrusher,
                &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
                (void **)&spAC.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
    if ( Service >= 0 )
    {
      v14 = spAC.ptr_->MinimizeApp(spAC.ptr_, pApp, ACMF_USE_DESKTOP_ANIMATIONS);
      Service = v14;
      if ( v14 >= 0 )
      {
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAC);
        goto LABEL_5;
      }
      v12 = v14;
      v13 = 262;
    }
    else
    {
      v12 = Service;
      v13 = 261;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v12);
    goto LABEL_14;
  }
  Service = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
  return (unsigned int)Service;
}
