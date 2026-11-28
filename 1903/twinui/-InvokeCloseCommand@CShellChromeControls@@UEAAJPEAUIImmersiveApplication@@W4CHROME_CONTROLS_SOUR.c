/*
 * XREFs of ?InvokeCloseCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@K@Z @ 0x18000BE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellChromeControls::InvokeCloseCommand(
        CShellChromeControls *this,
        IImmersiveApplication *pApp,
        CHROME_CONTROLS_SOURCE src,
        unsigned int telemetryCookie)
{
  Microsoft::WRL::ComPtr<IUnknown> *v6; // rax
  HRESULT Service; // ebx
  int v8; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+40h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher> spAppCrusher; // [rsp+60h] [rbp+8h] BYREF

  spAppCrusher.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppCrusher);
  v6 = CWRLObjectWithGITSite::SiteUnk((CShellChromeControls *)((char *)this - 136), &result);
  Service = IUnknown_QueryService(
              v6->ptr_,
              (const GUID *const)&SID_AppCrusher,
              &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
              (void **)&spAppCrusher.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
  if ( Service < 0 )
  {
    v10 = Service;
    v11 = 247;
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v10);
    goto LABEL_3;
  }
  v8 = ((__int64 (__fastcall *)(IImmersiveAppCrusher *, IImmersiveApplication *, __int64))spAppCrusher.ptr_->CloseAppWithTelemetryCookie)(
         spAppCrusher.ptr_,
         pApp,
         5LL);
  Service = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 248;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppCrusher);
  return (unsigned int)Service;
}
