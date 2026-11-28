/*
 * XREFs of ??$load@ULunarCalendar@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@W4cloud_store_load_options@1@PEBD@Z @ 0x1800E87AC
 * Callers:
 *     ?DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800E65D0 (-DoGetValueAsyncWork@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004A6FC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18004A90C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004DD20 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180057C3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18005C7B8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall wil::cloud_store::load<Windows::Data::LunarCalendar>(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  struct wil::details::IFunctorHost *v5; // r8
  int v7; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+30h] [rbp-D8h]
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-C8h] BYREF
  struct DiagnosticsInfo v11; // [rsp+58h] [rbp-B0h] BYREF
  const char *v12; // [rsp+60h] [rbp-A8h]
  const char *v13; // [rsp+68h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-98h]
  __int64 v15; // [rsp+78h] [rbp-90h]
  __int64 v16; // [rsp+80h] [rbp-88h]
  _BYTE v17[8]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v18; // [rsp+98h] [rbp-70h]
  int v19; // [rsp+A4h] [rbp-64h]
  _QWORD v20[3]; // [rsp+B8h] [rbp-50h] BYREF
  void *v21; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v23; // [rsp+E8h] [rbp-20h]
  __int64 v24; // [rsp+F0h] [rbp-18h]
  int *v25; // [rsp+F8h] [rbp-10h]
  __int64 *v26; // [rsp+100h] [rbp-8h]
  void *v27[3]; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v28; // [rsp+120h] [rbp+18h]
  void *v29[3]; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v30; // [rsp+140h] [rbp+38h]
  struct DiagnosticsInfo retaddr; // [rsp+170h] [rbp+68h]

  v15 = -2LL;
  v16 = a2;
  LODWORD(v8) = 0;
  v30 = 15LL;
  v29[2] = 0LL;
  LOBYTE(v29[0]) = 0;
  std::string::assign(v29, (char *)MultiByteStr, 0LL);
  v9 = 0LL;
  v7 = 2;
  v24 = a1;
  v25 = &v7;
  v26 = &v9;
  v28 = 15LL;
  v27[2] = 0LL;
  LOBYTE(v27[0]) = 0;
  std::string::assign(v27, v29, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v11 = retaddr;
  v12 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v13 = "Load";
  LOWORD(v14) = 1088;
  v20[0] = v24;
  v20[1] = v25;
  v20[2] = v26;
  v23 = 15LL;
  v22 = 0LL;
  LOBYTE(v21) = 0;
  std::string::assign(&v21, v27, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v4,
    1u);
  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)(a2 + 24) = 1;
  *(_BYTE *)(a2 + 26) = 1;
  LODWORD(v8) = 32;
  v10[0] = &wil::details::functor_wrapper_other<_lambda_a6a77821d949a0a2b5f7c05532d6e8b2_ &,wil::cloud_store_data<Windows::Data::LunarCalendar>>::`vftable';
  v10[1] = v20;
  v10[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v17, 6201249LL, &v11);
  wil::details::RunFunctor((wil::details *)v10, (struct wil::details::IFunctor *)v17, v5);
  if ( v18 )
    *(_DWORD *)(v18 + 16) = v19;
  if ( v23 >= 0x10 )
    operator delete(v21);
  v23 = 15LL;
  v22 = 0LL;
  LOBYTE(v21) = 0;
  if ( v28 >= 0x10 )
    operator delete(v27[0]);
  if ( v30 >= 0x10 )
    operator delete(v29[0]);
  return a2;
}
