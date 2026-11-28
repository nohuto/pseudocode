/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b___ @ 0x180078A6C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_9ec3d86887f4be16a2220abaeed64b3b__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18007D0A0 (std--_Func_impl_std--_Callable_obj__lambda_9ec3d86887f4be16a2220abaeed64b3b__0__std_ea_18007D0A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_ @ 0x180031FA4 (_lambda_a860f4b17bc69126f5ea97af14215b6b_--_lambda_a860f4b17bc69126f5ea97af14215b6b_.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_ @ 0x180032DA0 (_lambda_a860f4b17bc69126f5ea97af14215b6b_--__lambda_a860f4b17bc69126f5ea97af14215b6b_.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800D5010 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D6DE8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D6E68 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801D2358 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b___(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        char a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct wil::details::IFunctorHost *v9; // r8
  _QWORD v11[5]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A8h]
  int v14; // [rsp+6Ch] [rbp-9Ch]
  _BYTE v15[176]; // [rsp+88h] [rbp-80h] BYREF

  v11[3] = -2LL;
  v11[4] = a1;
  lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_((__int64)v15, a4);
  LOBYTE(v7) = a3;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v8, v7);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(a1);
  v11[0] = off_18024DCE0;
  v11[1] = v15;
  v11[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)&v12, 0x5E9FA1u, a2);
  wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)&v12, v9);
  if ( v13 )
    *(_DWORD *)(v13 + 16) = v14;
  lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_((wil::cloud_store *)v15);
  return a1;
}
