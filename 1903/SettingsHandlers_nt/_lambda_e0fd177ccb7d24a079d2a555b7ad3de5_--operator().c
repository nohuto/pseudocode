/*
 * XREFs of _lambda_e0fd177ccb7d24a079d2a555b7ad3de5_::operator() @ 0x180032F0C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180035FF0 (std--_Func_impl_std--_Callable_obj__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__0__std_ea_180035FF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     wil::details::RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__&_ @ 0x18002E704 (wil--details--RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__-_.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_ @ 0x180030CC4 (_lambda_a860f4b17bc69126f5ea97af14215b6b_--_lambda_a860f4b17bc69126f5ea97af14215b6b_.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_ @ 0x180031B2C (_lambda_a860f4b17bc69126f5ea97af14215b6b_--__lambda_a860f4b17bc69126f5ea97af14215b6b_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D4D00 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e0fd177ccb7d24a079d2a555b7ad3de5_::operator()(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  _BYTE v9[176]; // [rsp+40h] [rbp-C8h] BYREF

  v4 = *(_BYTE *)(a1 + 32);
  lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_((__int64)v9, a1 + 40);
  LOBYTE(v5) = v4;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v6, v5);
  wil::details::RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3____(
    a2,
    v7,
    (const struct DiagnosticsInfo *)a1,
    (__int64)v9);
  lambda_a860f4b17bc69126f5ea97af14215b6b_::__lambda_a860f4b17bc69126f5ea97af14215b6b_((wil::cloud_store *)v9);
  return a2;
}
