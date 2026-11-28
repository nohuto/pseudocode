/*
 * XREFs of ??$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x1801A7390
 * Callers:
 *     ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801A33E8 (-BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAA.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18004924C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004C714 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18004E918 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x18004E9D0 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x180052250 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180055F70 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18005B964 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall wil::cloud_store::load_async<Windows::Data::Input::RadialControllerSettingsCache>(
        struct wil::cloud_store *a1,
        _QWORD *a2)
{
  __int64 v4; // rdx
  struct wil::details::IFunctorHost *v5; // r8
  int v7; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+30h] [rbp-D8h]
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h]
  __int64 v12; // [rsp+50h] [rbp-B8h]
  __int64 v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  int *v15; // [rsp+68h] [rbp-A0h]
  __int64 *v16; // [rsp+70h] [rbp-98h]
  void **v17; // [rsp+78h] [rbp-90h]
  _QWORD v18[3]; // [rsp+80h] [rbp-88h] BYREF
  struct DiagnosticsInfo v19; // [rsp+98h] [rbp-70h] BYREF
  const char *v20; // [rsp+A0h] [rbp-68h]
  const char *v21; // [rsp+A8h] [rbp-60h]
  __int16 v22; // [rsp+B0h] [rbp-58h]
  _QWORD v23[2]; // [rsp+B8h] [rbp-50h] BYREF
  int v24; // [rsp+C8h] [rbp-40h]
  __int64 v25; // [rsp+D0h] [rbp-38h]
  __int64 v26; // [rsp+D8h] [rbp-30h]
  int *v27; // [rsp+E0h] [rbp-28h]
  __int64 *v28; // [rsp+E8h] [rbp-20h]
  void **v29; // [rsp+F0h] [rbp-18h]
  __int64 v30; // [rsp+F8h] [rbp-10h]
  _QWORD *v31; // [rsp+100h] [rbp-8h]
  _BYTE v32[8]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v33; // [rsp+110h] [rbp+8h]
  int v34; // [rsp+11Ch] [rbp+14h]
  void *v35[3]; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int64 v36; // [rsp+148h] [rbp+40h]
  struct DiagnosticsInfo retaddr; // [rsp+160h] [rbp+58h]

  v30 = -2LL;
  v31 = a2;
  LODWORD(v8) = 0;
  v36 = 15LL;
  v35[2] = 0LL;
  LOBYTE(v35[0]) = 0;
  std::string::assign(v35, (char *)MultiByteStr, 0LL);
  v9 = 0LL;
  v7 = 2;
  wil::cloud_store::cloud_store((wil::cloud_store *)&v10, a1);
  v15 = &v7;
  v16 = &v9;
  v17 = v35;
  v19 = retaddr;
  v20 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v21 = "LoadAsync";
  v22 = 1287;
  v23[1] = v11;
  v11 = 0LL;
  v23[0] = v10;
  v10 = 0LL;
  v24 = v12;
  v26 = v14;
  v14 = 0LL;
  v25 = v13;
  v13 = 0LL;
  v27 = &v7;
  v28 = &v9;
  v29 = v35;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v4,
    1u);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a2);
  LODWORD(v8) = 32;
  v18[0] = &wil::details::functor_wrapper_other<_lambda_931974ed1a7affc7f2bf99a293b2b503_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>>::`vftable';
  v18[1] = v23;
  v18[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v32, 6201249LL, &v19);
  wil::details::RunFunctor((wil::details *)v18, (struct wil::details::IFunctor *)v32, v5);
  if ( v33 )
    *(_DWORD *)(v33 + 16) = v34;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v23);
  wil::cloud_store::~cloud_store((wil::cloud_store *)&v10);
  if ( v36 >= 0x10 )
    operator delete(v35[0]);
  return a2;
}
