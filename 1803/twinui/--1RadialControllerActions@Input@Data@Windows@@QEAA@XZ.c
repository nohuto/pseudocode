/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x180200918
 * Callers:
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x1801FF70B (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_data_Windows.c)
 *     _Windows::Data::Input::RadialControllerSettings::RadialControllerSettings_::_1_::dtor$0 @ 0x1801FFDE1 (_Windows--Data--Input--RadialControllerSettings--RadialControllerSettings_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$3 @ 0x180207962 (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$4 @ 0x18020796E (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$4.c)
 *     _AppCustomizedMenuMap::_IsActionInDefaultTools_::_1_::dtor$0 @ 0x1802088BE (_AppCustomizedMenuMap--_IsActionInDefaultTools_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_SetCustomActions_::_1_::dtor$0 @ 0x180208F4B (_AppCustomizedMenuMap--_SetCustomActions_--_1_--dtor$0.c)
 * Callees:
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801F0980 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActions::~RadialControllerActions(
        Windows::Data::Input::RadialControllerActions *this)
{
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActions *)((char *)this + 32));
  std::vector<HWND__ *>::_Tidy((__int64)this);
}
