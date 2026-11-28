/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x18028EF48
 * Callers:
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x1800DC1B9 (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_data_Windows.c)
 *     _Windows::Data::Input::RadialControllerSettings::RadialControllerSettings_::_1_::dtor$0 @ 0x18028E251 (_Windows--Data--Input--RadialControllerSettings--RadialControllerSettings_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$3 @ 0x180296037 (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$4 @ 0x180296043 (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$4.c)
 *     _AppCustomizedMenuMap::_IsActionInDefaultTools_::_1_::dtor$0 @ 0x18029700E (_AppCustomizedMenuMap--_IsActionInDefaultTools_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_SetCustomActions_::_1_::dtor$0 @ 0x18029753F (_AppCustomizedMenuMap--_SetCustomActions_--_1_--dtor$0.c)
 * Callees:
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18027FCFC (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActions::~RadialControllerActions(
        Windows::Data::Input::RadialControllerActions *this)
{
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&this->triggers);
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
}
