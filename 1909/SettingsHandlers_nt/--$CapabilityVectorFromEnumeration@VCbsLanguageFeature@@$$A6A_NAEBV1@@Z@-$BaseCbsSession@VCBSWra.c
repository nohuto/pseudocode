/*
 * XREFs of ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18012A5DC
 * Callers:
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18012A7E4 (--$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@-$BaseCbsSession@VCBSWrappersTeleme.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18012D020 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAX$$QEAVCbsLanguageFeature@@@Z @ 0x180132EFC (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall BaseCbsSession<CBSWrappersTelemetryProvider>::CapabilityVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // r14
  _QWORD *v4; // rsi
  int v5; // ebx
  __int64 v6; // rbx
  void **v8; // rax
  void **v9; // rax
  __int64 v10; // [rsp+30h] [rbp-98h] BYREF
  int v11; // [rsp+38h] [rbp-90h]
  int v12; // [rsp+3Ch] [rbp-8Ch]
  char v13[8]; // [rsp+40h] [rbp-88h] BYREF
  void **v14; // [rsp+48h] [rbp-80h] BYREF
  void **v15; // [rsp+50h] [rbp-78h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-70h]
  _QWORD *v17; // [rsp+60h] [rbp-68h]
  __int64 v18; // [rsp+68h] [rbp-60h]
  void **v19; // [rsp+70h] [rbp-58h] BYREF
  void *v20[3]; // [rsp+78h] [rbp-50h] BYREF
  void *v21[4]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v18 = -2LL;
  v3 = a3;
  v4 = a2;
  v17 = a2;
  v16 = a3;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v11 = 1;
  v5 = 0;
  while ( !v5 )
  {
    v10 = 0LL;
    v6 = *v3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, char *))(*(_QWORD *)v6 + 24LL))(v6, 1LL, &v10, v13);
    v12 = v5;
    if ( !v5 )
    {
      try
      {
        CbsLanguageFeature::CbsLanguageFeature(&v19, &v10);
        std::vector<CbsLanguageFeature>::push_back(v4, &v19);
        std::wstring::_Tidy(v20, 1, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
      catch ( std::invalid_argument )
      {
        GetCapabilityNameLanguagePair(&v19, &v10);
        v8 = v21;
        if ( v21[3] >= (void *)8 )
          v8 = (void **)v21[0];
        v14 = v8;
        v9 = (void **)&v19;
        if ( v20[2] >= (void *)8 )
          v9 = v19;
        v15 = v9;
        CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand<unsigned short const *,unsigned short const *>(
          &v15,
          &v14);
        std::wstring::_Tidy(v21, 1, 0LL);
        std::wstring::_Tidy((void **)&v19, 1, 0LL);
        v5 = v12;
        v3 = v16;
        v4 = v17;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      132LL,
      (__int64)"internal\\onecoreshell\\inc\\cbssession.h",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  return v4;
}
