/*
 * XREFs of ??$save_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1801A4050
 * Callers:
 *     ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801A0178 (-SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18004455C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004B860 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18004D870 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1800517C0 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x1800528D0 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800563FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18005AF78 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall wil::cloud_store::save_async<Windows::Data::Input::RadialControllerSettingsCache>(
        struct wil::cloud_store *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rdx
  struct wil::details::IFunctorHost *v7; // r8
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+28h] [rbp-D8h]
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h]
  int v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  __int64 v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+68h] [rbp-98h]
  __int64 *v19; // [rsp+70h] [rbp-90h]
  int *v20; // [rsp+78h] [rbp-88h]
  __int64 *v21; // [rsp+80h] [rbp-80h]
  void **v22; // [rsp+88h] [rbp-78h]
  _QWORD v23[3]; // [rsp+90h] [rbp-70h] BYREF
  struct DiagnosticsInfo v24; // [rsp+A8h] [rbp-58h] BYREF
  const char *v25; // [rsp+B0h] [rbp-50h]
  const char *v26; // [rsp+B8h] [rbp-48h]
  __int16 v27; // [rsp+C0h] [rbp-40h]
  _QWORD v28[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v29; // [rsp+D8h] [rbp-28h]
  __int64 v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  __int64 v32; // [rsp+F0h] [rbp-10h]
  __int64 *v33; // [rsp+F8h] [rbp-8h]
  int *v34; // [rsp+100h] [rbp+0h]
  __int64 *v35; // [rsp+108h] [rbp+8h]
  void **v36; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]
  _QWORD *v38; // [rsp+120h] [rbp+20h]
  _BYTE v39[8]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v40; // [rsp+130h] [rbp+30h]
  int v41; // [rsp+13Ch] [rbp+3Ch]
  void *v42[3]; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v43; // [rsp+168h] [rbp+68h]
  struct DiagnosticsInfo retaddr; // [rsp+198h] [rbp+98h]

  v37 = -2LL;
  v38 = a2;
  v10 = 0;
  v43 = 15LL;
  v42[2] = 0LL;
  LOBYTE(v42[0]) = 0;
  std::string::assign(v42, (char *)MultiByteStr, 0LL);
  v12 = 0LL;
  v9 = 0;
  v11 = 0LL;
  wil::cloud_store::cloud_store((wil::cloud_store *)&v13, a1);
  v18 = a3;
  v19 = &v11;
  v20 = &v9;
  v21 = &v12;
  v22 = v42;
  v24 = retaddr;
  v25 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v26 = "SaveAsync";
  v27 = 1204;
  v28[1] = v14;
  v14 = 0LL;
  v28[0] = v13;
  v13 = 0LL;
  v29 = v15;
  v31 = v17;
  v17 = 0LL;
  v30 = v16;
  v16 = 0LL;
  v32 = a3;
  v33 = &v11;
  v34 = &v9;
  v35 = &v12;
  v36 = v42;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v6,
    1u);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a2);
  v10 = 32;
  v23[0] = &wil::details::functor_wrapper_other<_lambda_651e965ebc7c366de9b71f4c7f0748f6_ &,Concurrency::task<wil::cloud_store_save_result>>::`vftable';
  v23[1] = v28;
  v23[2] = a2;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v39, 6201249LL, &v24);
  wil::details::RunFunctor((wil::details *)v23, (struct wil::details::IFunctor *)v39, v7);
  if ( v40 )
    *(_DWORD *)(v40 + 16) = v41;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v28);
  wil::cloud_store::~cloud_store((wil::cloud_store *)&v13);
  if ( v43 >= 0x10 )
    operator delete(v42[0]);
  return a2;
}
