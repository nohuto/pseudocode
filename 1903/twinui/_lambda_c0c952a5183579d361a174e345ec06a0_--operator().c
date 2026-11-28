/*
 * XREFs of _lambda_c0c952a5183579d361a174e345ec06a0_::operator() @ 0x18026B5F0
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180271070 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180011134 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026A6D0 (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 */

__int64 __fastcall lambda_c0c952a5183579d361a174e345ec06a0_::operator()(__int64 a1)
{
  Microsoft::WRL::Details::Dummy v2; // r8
  Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers *ptr; // rbx
  __int64 v4; // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned __int8 isExtOrUriSchemeRestricted; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int8 isAppDefaultsRestricted[7]; // [rsp+21h] [rbp-3Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers> appDefaultHelper; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v12; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  appDefaultHelper.ptr_ = 0LL;
  v12.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v12,
    RuntimeClass_Windows_Internal_ApplicationDefaults_ApplicationDefaultHelpers,
    0x3Fu,
    0x3Eu);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
              v12.hstr_,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers> >)&appDefaultHelper) < 0 )
    goto LABEL_10;
  ptr = appDefaultHelper.ptr_;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v12,
    (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(*(_QWORD *)a1 + 344LL),
    v2);
  v5 = ptr->IsExtOrUriSchemeRestricted(ptr, *(HSTRING__ **)(v4 + 24), &isExtOrUriSchemeRestricted);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( isExtOrUriSchemeRestricted )
    {
      v5 = appDefaultHelper.ptr_->get_AreAppDefaultsRestricted(appDefaultHelper.ptr_, isAppDefaultsRestricted);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 916;
        goto LABEL_7;
      }
      if ( isAppDefaultsRestricted[0] )
      {
        *(_DWORD *)(*(_QWORD *)a1 + 548LL) |= 0x1000u;
        *(_DWORD *)(*(_QWORD *)a1 + 512LL) |= 0x40u;
        *(_DWORD *)(*(_QWORD *)a1 + 512LL) &= ~1u;
      }
    }
LABEL_10:
    v6 = 0;
    goto LABEL_11;
  }
  v7 = 912;
LABEL_7:
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp", v5);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appDefaultHelper);
  return v6;
}
