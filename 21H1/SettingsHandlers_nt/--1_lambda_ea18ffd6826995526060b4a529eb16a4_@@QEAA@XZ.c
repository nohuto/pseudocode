/*
 * XREFs of ??1_lambda_ea18ffd6826995526060b4a529eb16a4_@@QEAA@XZ @ 0x1800529F0
 * Callers:
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$10 @ 0x18023FCCA (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$10.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$12 @ 0x18023FCDC (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$12.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$31 @ 0x18023FD3F (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$31.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$33 @ 0x18023FD51 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$33.c)
 *     _wil::cloud_store::save_async_Windows::Data::LunarCalendar__::_1_::dtor$2 @ 0x1802497BE (_wil--cloud_store--save_async_Windows--Data--LunarCalendar__--_1_--dtor$2.c)
 *     _wil::cloud_store::save_async_Windows::Data::LunarCalendar__::_1_::dtor$4 @ 0x1802497D0 (_wil--cloud_store--save_async_Windows--Data--LunarCalendar__--_1_--dtor$4.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x180253316 (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$2.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$4 @ 0x180253328 (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$4.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$2 @ 0x18025337C (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$2.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$4 @ 0x18025338E (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$4.c)
 *     _wil::cloud_store::save_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x1802533D0 (_wil--cloud_store--save_async_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$2.c)
 *     _wil::cloud_store::save_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$4 @ 0x1802533E2 (_wil--cloud_store--save_async_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$4.c)
 *     _wil::cloud_store::save_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$2 @ 0x1802533F4 (_wil--cloud_store--save_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$2.c)
 *     _wil::cloud_store::save_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$4 @ 0x180253406 (_wil--cloud_store--save_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall _lambda_ea18ffd6826995526060b4a529eb16a4_::~_lambda_ea18ffd6826995526060b4a529eb16a4_(
        _lambda_ea18ffd6826995526060b4a529eb16a4_ *this)
{
  wil::cloud_store::~cloud_store(this);
}
