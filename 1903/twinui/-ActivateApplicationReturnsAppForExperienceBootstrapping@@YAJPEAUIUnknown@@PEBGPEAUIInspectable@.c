/*
 * XREFs of ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x18022449C
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x180321A8C (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ActivateApplicationReturnsAppForExperienceBootstrapping(
        IUnknown *activationManagerObject,
        wchar_t *appUserModelId,
        IInspectable *windowFactory,
        wchar_t *contractId,
        IInspectable *activatedEventArgs,
        ACTIVATEOPTIONSINTERNAL aoi,
        IInspectable **application)
{
  HRESULT v9; // eax
  Microsoft::WRL::Details::Dummy v10; // r8
  unsigned int v11; // ebx
  IApplicationActivationManagerPriv2 *ptr; // rdi
  __int64 v13; // rax
  __int64 v14; // rbx
  Microsoft::WRL::Details::Dummy v15; // r8
  __int64 v16; // rax
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv2> aamPriv2; // [rsp+60h] [rbp-61h] BYREF
  unsigned int dummy; // [rsp+68h] [rbp-59h] BYREF
  wchar_t *strRef; // [rsp+70h] [rbp-51h] BYREF
  wchar_t *v21[2]; // [rsp+78h] [rbp-49h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+88h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v23; // [rsp+A8h] [rbp-19h] BYREF
  void *retaddr; // [rsp+108h] [rbp+47h]

  v21[1] = (wchar_t *)-2LL;
  v21[0] = appUserModelId;
  strRef = contractId;
  *application = 0LL;
  aamPriv2.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aamPriv2);
  v9 = activationManagerObject->QueryInterface(
         activationManagerObject,
         &GUID_eda9b84f_402c_47fe_a72c_a9e758c7b839,
         (void **)&aamPriv2);
  v11 = v9;
  if ( v9 >= 0 )
  {
    ptr = aamPriv2.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const wchar_t **)&strRef, v10);
    v14 = v13;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const wchar_t **)v21, v15);
    v11 = ptr->ActivateApplicationForContractByAppIdAsUserWithHostReturnsApp(
            ptr,
            *(HSTRING__ **)(v16 + 24),
            windowFactory,
            *(HSTRING__ **)(v14 + 24),
            activatedEventArgs,
            aoi,
            0LL,
            0LL,
            &dummy,
            application);
    v22.hstr_ = 0LL;
    v23.hstr_ = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1C1u,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aamPriv2);
  return v11;
}
