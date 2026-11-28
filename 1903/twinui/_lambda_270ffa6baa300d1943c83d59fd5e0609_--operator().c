/*
 * XREFs of _lambda_270ffa6baa300d1943c83d59fd5e0609_::operator() @ 0x18022403C
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609___ @ 0x180223B50 (ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_270ffa6baa300d1943c83d59fd5e0609_::operator()(
        IApplicationActivationManagerPriv *pActivationManager,
        CImmersiveWindowFactory *generatedWindowFactory,
        IApplicationActivationManagerPriv_vtbl *activateOptions,
        ACTIVATEOPTIONSINTERNAL a4)
{
  IApplicationActivationManagerPriv_vtbl *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rbx
  Microsoft::WRL::Details::Dummy v11; // r8
  __int64 v12; // rax
  __int64 result; // rax
  HRESULT v14; // eax
  Microsoft::WRL::Details::Dummy v15; // r8
  unsigned int v16; // ebx
  IApplicationActivationManagerPriv_vtbl *v17; // r15
  IApplicationActivationManagerPriv2 *ptr; // rdi
  __int64 v19; // rax
  __int64 v20; // rbx
  Microsoft::WRL::Details::Dummy v21; // r8
  __int64 v22; // rax
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv2> aamPriv2; // [rsp+60h] [rbp-39h] BYREF
  __int64 v24; // [rsp+68h] [rbp-31h]
  Microsoft::WRL::Wrappers::HStringReference v25; // [rsp+70h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v26; // [rsp+90h] [rbp-9h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v24 = -2LL;
  if ( ((__int64)pActivationManager->__vftable & 0x10) != 0 || ((__int64)pActivationManager->__vftable & 0x20) != 0 )
  {
    aamPriv2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aamPriv2);
    v14 = generatedWindowFactory->QueryInterface(
            generatedWindowFactory,
            &GUID_eda9b84f_402c_47fe_a72c_a9e758c7b839,
            (void **)&aamPriv2);
    v16 = v14;
    if ( v14 >= 0 )
    {
      v17 = pActivationManager[2].__vftable;
      if ( !v17 && ((__int64)pActivationManager->__vftable & 0x20) == 0 )
        v17 = activateOptions;
      ptr = aamPriv2.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const wchar_t **)&pActivationManager[3], v15);
      v20 = v19;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const wchar_t **)&pActivationManager[1], v21);
      v16 = ptr->ActivateApplicationForContractByAppIdAsUserWithHostReturnsApp(
              ptr,
              *(HSTRING__ **)(v22 + 24),
              (IInspectable *)v17,
              *(HSTRING__ **)(v20 + 24),
              (IInspectable *)pActivationManager[4].__vftable,
              a4,
              0LL,
              (unsigned __int64 *)pActivationManager[5].__vftable,
              (unsigned int *)pActivationManager[6].__vftable,
              (IInspectable **)pActivationManager[7].__vftable);
      v26.hstr_ = 0LL;
      v25.hstr_ = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x17Bu,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aamPriv2);
    return v16;
  }
  else
  {
    v8 = pActivationManager[2].__vftable;
    if ( !v8 )
      v8 = activateOptions;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v26,
      (const wchar_t **)&pActivationManager[3],
      (Microsoft::WRL::Details::Dummy)activateOptions);
    v10 = v9;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const wchar_t **)&pActivationManager[1], v11);
    result = ((__int64 (__fastcall *)(CImmersiveWindowFactory *, _QWORD, IApplicationActivationManagerPriv_vtbl *, _QWORD, IApplicationActivationManagerPriv_vtbl *, ACTIVATEOPTIONSINTERNAL, IApplicationActivationManagerPriv_vtbl *))generatedWindowFactory->GetRuntimeClassName)(
               generatedWindowFactory,
               *(_QWORD *)(v12 + 24),
               v8,
               *(_QWORD *)(v10 + 24),
               pActivationManager[4].__vftable,
               a4,
               pActivationManager[6].__vftable);
    v25.hstr_ = 0LL;
    v26.hstr_ = 0LL;
  }
  return result;
}
