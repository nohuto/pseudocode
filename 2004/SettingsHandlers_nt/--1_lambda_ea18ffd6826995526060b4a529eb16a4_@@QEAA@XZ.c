/*
 * XREFs of ??1_lambda_ea18ffd6826995526060b4a529eb16a4_@@QEAA@XZ @ 0x180054234
 * Callers:
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$10 @ 0x18024165E (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$10.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$12 @ 0x180241670 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$12.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$31 @ 0x1802416D3 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$31.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$33 @ 0x1802416E5 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$33.c)
 *     _wil::cloud_store::save_async_Windows::Data::LunarCalendar__::_1_::dtor$2 @ 0x18024B21F (_wil--cloud_store--save_async_Windows--Data--LunarCalendar__--_1_--dtor$2.c)
 *     _wil::cloud_store::save_async_Windows::Data::LunarCalendar__::_1_::dtor$4 @ 0x18024B231 (_wil--cloud_store--save_async_Windows--Data--LunarCalendar__--_1_--dtor$4.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x180254D77 (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$2.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$4 @ 0x180254D89 (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$4.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$2 @ 0x180254DDD (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$2.c)
 *     _wil::cloud_store::load_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$4 @ 0x180254DEF (_wil--cloud_store--load_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$4.c)
 *     _wil::cloud_store::save_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x180254E31 (_wil--cloud_store--save_async_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$2.c)
 *     _wil::cloud_store::save_async_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$4 @ 0x180254E43 (_wil--cloud_store--save_async_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$4.c)
 *     _wil::cloud_store::save_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$2 @ 0x180254E55 (_wil--cloud_store--save_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$2.c)
 *     _wil::cloud_store::save_async_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$4 @ 0x180254E67 (_wil--cloud_store--save_async_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall _lambda_ea18ffd6826995526060b4a529eb16a4_::~_lambda_ea18ffd6826995526060b4a529eb16a4_(
        _lambda_ea18ffd6826995526060b4a529eb16a4_ *this)
{
  wil::cloud_store::~cloud_store(this);
}
