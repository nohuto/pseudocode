/*
 * XREFs of _lambda_7aa892a5e7f432f5dc0a84f904ac40cc_::operator() @ 0x1800C7654
 * Callers:
 *     ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803FF280 (-AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026A6D0 (--$GetActivationFactory@V-$ComPtr@UIApplicationDefaultHelpers@ApplicationDefaults@Internal@Windo.c)
 */

__int64 __fastcall lambda_7aa892a5e7f432f5dc0a84f904ac40cc_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  Microsoft::WRL::Details::Dummy v3; // r8
  unsigned int v4; // ebx
  unsigned int v5; // edx
  const wchar_t **v6; // rdx
  Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers *ptr; // rbx
  __int64 v8; // rax
  unsigned __int8 extOrUriRestricted[8]; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers> appDefaultHelper; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v12; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  if ( (**(_BYTE **)a1 & 2) == 0 )
  {
    appDefaultHelper.ptr_ = 0LL;
    v12.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v12,
      RuntimeClass_Windows_Internal_ApplicationDefaults_ApplicationDefaultHelpers,
      0x3Fu,
      0x3Eu);
    v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers>>(
           v12.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::ApplicationDefaults::IApplicationDefaultHelpers> >)&appDefaultHelper);
    v4 = v2;
    if ( v2 < 0 )
    {
      v5 = 118;
LABEL_9:
      wil::details::in1diag3::Return_Hr(retaddr, v5, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appDefaultHelper);
      return v4;
    }
    v6 = *(const wchar_t ***)(a1 + 8);
    ptr = appDefaultHelper.ptr_;
    extOrUriRestricted[0] = 0;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, v6, v3);
    v2 = ptr->IsExtOrUriSchemeRestricted(ptr, *(HSTRING__ **)(v8 + 24), extOrUriRestricted);
    v4 = v2;
    if ( v2 < 0 )
    {
      v5 = 120;
      goto LABEL_9;
    }
    if ( extOrUriRestricted[0] )
    {
      v2 = appDefaultHelper.ptr_->get_AreAppDefaultsRestricted(appDefaultHelper.ptr_, *(unsigned __int8 **)(a1 + 16));
      v4 = v2;
      if ( v2 < 0 )
      {
        v5 = 123;
        goto LABEL_9;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appDefaultHelper);
  }
  return 0LL;
}
