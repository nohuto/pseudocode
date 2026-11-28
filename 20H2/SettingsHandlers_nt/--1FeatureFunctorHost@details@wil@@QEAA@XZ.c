/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800557DC
 * Callers:
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$19 @ 0x180243CB7 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$19.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$40 @ 0x180243D2F (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$40.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_1c1e762971aec1b5368d5fda6d3537c1__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$9 @ 0x180245051 (_std--_Func_impl_std--_Callable_obj__lambda_1c1e762971aec1b5368d5fda6d3537c1__0__std--allocator_.c)
 *     _wil::cloud_store::load_Windows::Data::LunarCalendar__::_1_::dtor$12 @ 0x18024D84B (_wil--cloud_store--load_Windows--Data--LunarCalendar__--_1_--dtor$12.c)
 *     _wil::cloud_store::save_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$11 @ 0x18024D8C3 (_wil--cloud_store--save_async_Windows--Data--Input--RadialControllerSettingsCache___ea_18024D8C3.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$2 @ 0x18024DFAB (_std--_Func_impl_std--_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std--allocator_.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$11 @ 0x180257595 (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$1.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_9ec3d86887f4be16a2220abaeed64b3b__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$9 @ 0x180258B2C (_std--_Func_impl_std--_Callable_obj__lambda_9ec3d86887f4be16a2220abaeed64b3b__0__st_ea_180258B2C.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
