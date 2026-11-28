/*
 * XREFs of _lambda_d52234f2396afa8e6331db3a2e464cf2_::operator() @ 0x18025D328
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_d52234f2396afa8e6331db3a2e464cf2___ @ 0x18025CB08 (ActivateExperienceWithPropertySetCore__lambda_d52234f2396afa8e6331db3a2e464cf2___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_d52234f2396afa8e6331db3a2e464cf2_::operator()(
        IApplicationActivationManagerPriv *pActivationManager,
        CImmersiveWindowFactory *generatedWindowFactory,
        IApplicationActivationManagerPriv_vtbl *activateOptions,
        ACTIVATEOPTIONSINTERNAL a4)
{
  HRESULT v8; // eax
  Microsoft::WRL::Details::Dummy v9; // r8
  unsigned int v10; // ebx
  IApplicationActivationManagerPriv_vtbl *v11; // rsi
  IApplicationActivationManagerPriv2 *ptr; // rdi
  __int64 v13; // rax
  __int64 v14; // rbx
  Microsoft::WRL::Details::Dummy v15; // r8
  __int64 v16; // rax
  HRESULT v17; // eax
  IApplicationActivationManagerPriv_vtbl *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rbx
  Microsoft::WRL::Details::Dummy v21; // r8
  __int64 v22; // rax
  HRESULT v23; // eax
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv2> aamPriv2; // [rsp+60h] [rbp-39h] BYREF
  __int64 v26; // [rsp+68h] [rbp-31h]
  Microsoft::WRL::Wrappers::HStringReference v27; // [rsp+70h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v28; // [rsp+90h] [rbp-9h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v26 = -2LL;
  if ( ((__int64)pActivationManager->__vftable & 0x10) != 0 )
  {
    aamPriv2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&aamPriv2);
    v8 = generatedWindowFactory->QueryInterface(
           generatedWindowFactory,
           &GUID_8a8ac515_10a5_4f40_8900_ec8358afa740,
           (void **)&aamPriv2);
    v10 = v8;
    if ( v8 >= 0 )
    {
      v11 = pActivationManager[2].__vftable;
      if ( !v11 )
        v11 = activateOptions;
      ptr = aamPriv2.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const wchar_t **)&pActivationManager[3], v9);
      v14 = v13;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const wchar_t **)&pActivationManager[1], v15);
      v17 = ptr->ActivateApplicationForContractByAppIdAsUserWithHostReturnsApp(
              ptr,
              *(HSTRING__ **)(v16 + 24),
              (IInspectable *)v11,
              *(HSTRING__ **)(v14 + 24),
              (IInspectable *)pActivationManager[4].__vftable,
              a4,
              0LL,
              0LL,
              (unsigned int *)pActivationManager[5].__vftable,
              (IInspectable **)pActivationManager[6].__vftable);
      v10 = v17;
      v27.hstr_ = 0LL;
      v28.hstr_ = 0LL;
      if ( v17 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x136u,
          "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x12Cu,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&aamPriv2);
  }
  else
  {
    v18 = pActivationManager[2].__vftable;
    if ( !v18 )
      v18 = activateOptions;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v27,
      (const wchar_t **)&pActivationManager[3],
      (Microsoft::WRL::Details::Dummy)activateOptions);
    v20 = v19;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const wchar_t **)&pActivationManager[1], v21);
    v23 = ((__int64 (__fastcall *)(CImmersiveWindowFactory *, _QWORD, IApplicationActivationManagerPriv_vtbl *, _QWORD, IApplicationActivationManagerPriv_vtbl *, ACTIVATEOPTIONSINTERNAL, IApplicationActivationManagerPriv_vtbl *))generatedWindowFactory->GetRuntimeClassName)(
            generatedWindowFactory,
            *(_QWORD *)(v22 + 24),
            v18,
            *(_QWORD *)(v20 + 24),
            pActivationManager[4].__vftable,
            a4,
            pActivationManager[5].__vftable);
    v10 = v23;
    v28.hstr_ = 0LL;
    v27.hstr_ = 0LL;
    if ( v23 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x140u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v23);
  }
  return v10;
}
