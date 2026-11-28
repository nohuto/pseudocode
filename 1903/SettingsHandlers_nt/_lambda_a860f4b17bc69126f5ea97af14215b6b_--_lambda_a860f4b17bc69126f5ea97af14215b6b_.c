/*
 * XREFs of _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_ @ 0x180030CC4
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_793992b49a688545ecd6f7dcc930ed22___ @ 0x18002E8DC (wil--cloud_store--RunWithTelemetry__lambda_793992b49a688545ecd6f7dcc930ed22___.c)
 *     _lambda_e0fd177ccb7d24a079d2a555b7ad3de5_::operator() @ 0x180032F0C (_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_--operator().c)
 *     std::_Func_impl_std::_Callable_obj__lambda_afe60091c43ed97ea6525f763b68dadb__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x180036640 (std--_Func_impl_std--_Callable_obj__lambda_afe60091c43ed97ea6525f763b68dadb__0__std_ea_180036640.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1800366E0 (std--_Func_impl_std--_Callable_obj__lambda_e0fd177ccb7d24a079d2a555b7ad3de5__0__std_ea_1800366E0.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539___ @ 0x180078288 (wil--cloud_store--RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b___ @ 0x1800783AC (wil--cloud_store--RunWithTelemetry__lambda_a860f4b17bc69126f5ea97af14215b6b___.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_1c1e762971aec1b5368d5fda6d3537c1__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x18007CE50 (std--_Func_impl_std--_Callable_obj__lambda_1c1e762971aec1b5368d5fda6d3537c1__0__std_ea_18007CE50.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_9ec3d86887f4be16a2220abaeed64b3b__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x18007D130 (std--_Func_impl_std--_Callable_obj__lambda_9ec3d86887f4be16a2220abaeed64b3b__0__std_ea_18007D130.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18000BF60 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180031A8C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1800D17D4 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::cloud_store(a1, a2);
  wil::cloud_store::validated_data_reference::validated_data_reference(a1 + 40, a2 + 40);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  std::string::string((_QWORD *)(a1 + 144), (_QWORD *)(a2 + 144));
  return a1;
}
