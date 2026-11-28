/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___ @ 0x1800785C0
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18007C900 (std--_Func_impl_std--_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std_ea_18007C900.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ @ 0x18007A368 (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_--_lambda_f84fb04c7c7dffe12c28f87308c7b26e_.c)
 *     _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_ @ 0x18007A870 (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_--__lambda_f84fb04c7c7dffe12c28f87308c7b26e_.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800D1400 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D4D00 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D4DE8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        char a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct wil::details::IFunctorHost *v9; // r8
  _QWORD v11[4]; // [rsp+20h] [rbp-1B8h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-198h] BYREF
  __int64 v13; // [rsp+48h] [rbp-190h]
  int v14; // [rsp+54h] [rbp-184h]
  _BYTE v15[336]; // [rsp+70h] [rbp-168h] BYREF

  v11[3] = -2LL;
  lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(v15, a4);
  LOBYTE(v7) = a3;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v8, v7);
  *a1 = 0LL;
  v11[0] = off_18024CCF0;
  v11[1] = v15;
  v11[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, 0x5E9FA1u, a2);
  wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)v12, v9);
  if ( v13 )
    *(_DWORD *)(v13 + 16) = v14;
  lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_((wil::cloud_store *)v15);
  return a1;
}
