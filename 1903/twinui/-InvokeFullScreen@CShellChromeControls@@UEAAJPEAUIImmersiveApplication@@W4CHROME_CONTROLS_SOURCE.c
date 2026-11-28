/*
 * XREFs of ?InvokeFullScreen@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801976D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellChromeControls::InvokeFullScreen(
        CShellChromeControls *this,
        IImmersiveApplication *pApp,
        CHROME_CONTROLS_SOURCE src)
{
  Microsoft::WRL::ComPtr<IUnknown> *v5; // rax
  HRESULT Service; // ebx
  HRESULT v7; // r9d
  unsigned int v8; // edx
  int v9; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+58h] [rbp+20h] BYREF

  spFullScreenManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
  v5 = CWRLObjectWithGITSite::SiteUnk((CShellChromeControls *)((char *)this - 136), &result);
  Service = IUnknown_QueryService(
              v5->ptr_,
              (const GUID *const)&SID_FullScreenManager,
              &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
              (void **)&spFullScreenManager.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
  if ( Service >= 0 )
  {
    v9 = spFullScreenManager.ptr_->EnterFullScreen(spFullScreenManager.ptr_, pApp, FSM_STANDARD, FSENR_CHARM);
    Service = v9;
    if ( v9 >= 0 )
    {
      Service = 0;
      goto LABEL_7;
    }
    v7 = v9;
    v8 = 194;
  }
  else
  {
    v7 = Service;
    v8 = 186;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v7);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
  return (unsigned int)Service;
}
