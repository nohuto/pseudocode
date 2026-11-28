/*
 * XREFs of _lambda_f185eb61aa7e544bdc7daa1dc9e3490c_::operator() @ 0x1800F7F68
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027E47C (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18000F588 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_f185eb61aa7e544bdc7daa1dc9e3490c_::operator()(__int64 a1)
{
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  Microsoft::WRL::Details::Dummy v4; // r8
  unsigned int v5; // ebx
  unsigned int v6; // edx
  Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers *ptr; // rbx
  __int64 v8; // rax
  unsigned __int8 isExtOrUriSchemeRecommended; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int8 isAppDefaultsRestricted[7]; // [rsp+21h] [rbp-3Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers> appDefaultHelper; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  appDefaultHelper.ptr_ = 0LL;
  v13.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v13,
    RuntimeClass_Windows_Internal_ApplicationDefaults_ApplicationDefaultHelpers,
    0x3Fu,
    0x3Eu);
  hstr = v13.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appDefaultHelper);
  ActivationFactory = RoGetActivationFactory(hstr, &GUID_d06fef61_dfd7_4188_ad8a_b5b7900fae8f, &appDefaultHelper);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    ptr = appDefaultHelper.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v13,
      (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(*(_QWORD *)a1 + 344LL),
      v4);
    ActivationFactory = ptr->IsExtOrUriSchemeRecommended(ptr, *(HSTRING__ **)(v8 + 24), &isExtOrUriSchemeRecommended);
    v5 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      if ( isExtOrUriSchemeRecommended )
      {
        ActivationFactory = appDefaultHelper.ptr_->get_AreAppDefaultsRestricted(
                              appDefaultHelper.ptr_,
                              isAppDefaultsRestricted);
        v5 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          v6 = 895;
          goto LABEL_8;
        }
        if ( isAppDefaultsRestricted[0] )
        {
          *(_DWORD *)(*(_QWORD *)a1 + 540LL) |= 0x1000u;
          *(_DWORD *)(*(_QWORD *)a1 + 512LL) |= 0x40u;
          *(_DWORD *)(*(_QWORD *)a1 + 512LL) &= ~1u;
        }
      }
      v5 = 0;
      goto LABEL_12;
    }
    v6 = 891;
  }
  else
  {
    v6 = 889;
  }
LABEL_8:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    ActivationFactory);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appDefaultHelper);
  return v5;
}
