/*
 * XREFs of ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18015E974
 * Callers:
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18015EBB0 (--$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@-$BaseCbsSession@VCBSWrappersTeleme.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x180161BB0 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAX$$QEAVCbsLanguageFeature@@@Z @ 0x18016938C (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall BaseCbsSession<CBSWrappersTelemetryProvider>::CapabilityVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        unsigned __int8 (__fastcall *a4)(void ***))
{
  unsigned __int8 (__fastcall *v4)(void ***); // r14
  __int64 *v5; // r15
  _QWORD *v6; // rsi
  int v7; // ebx
  __int64 v8; // rbx
  void **v10; // rax
  void **v11; // rax
  __int64 v12; // [rsp+30h] [rbp-B8h] BYREF
  int v13; // [rsp+38h] [rbp-B0h]
  int v14; // [rsp+3Ch] [rbp-ACh]
  char v15[8]; // [rsp+40h] [rbp-A8h] BYREF
  void **v16; // [rsp+48h] [rbp-A0h] BYREF
  void **v17; // [rsp+50h] [rbp-98h] BYREF
  __int64 *v18; // [rsp+58h] [rbp-90h]
  _QWORD *v19; // [rsp+60h] [rbp-88h]
  unsigned __int8 (__fastcall *v20)(void ***); // [rsp+68h] [rbp-80h]
  __int64 v21; // [rsp+70h] [rbp-78h]
  void **v22; // [rsp+80h] [rbp-68h] BYREF
  void *v23[3]; // [rsp+88h] [rbp-60h] BYREF
  void *v24[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v21 = -2LL;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  v19 = a2;
  v18 = a3;
  v20 = a4;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v13 = 1;
  v7 = 0;
  while ( !v7 )
  {
    v12 = 0LL;
    v8 = *v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, char *))(*(_QWORD *)v8 + 24LL))(v8, 1LL, &v12, v15);
    v14 = v7;
    if ( !v7 )
    {
      try
      {
        CbsLanguageFeature::CbsLanguageFeature(&v22, &v12);
        if ( v4(&v22) )
          std::vector<CbsLanguageFeature>::push_back(v6, &v22);
        std::wstring::_Tidy(v23, 1, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      }
      catch ( std::invalid_argument )
      {
        GetCapabilityNameLanguagePair(&v22, &v12);
        v10 = v24;
        if ( v24[3] >= (void *)8 )
          v10 = (void **)v24[0];
        v16 = v10;
        v11 = (void **)&v22;
        if ( v23[2] >= (void *)8 )
          v11 = v22;
        v17 = v11;
        CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand<unsigned short const *,unsigned short const *>(
          &v17,
          &v16);
        std::wstring::_Tidy(v24, 1, 0LL);
        std::wstring::_Tidy((void **)&v22, 1, 0LL);
        v7 = v14;
        v5 = v18;
        v6 = v19;
        v4 = v20;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      132LL,
      (__int64)"shell\\inc\\cbswrappers\\cbssession.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  return v6;
}
