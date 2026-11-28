/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ @ 0x18008B2F0
 * Callers:
 *     _GetUserLanguageList_::_1_::dtor$0 @ 0x180244F69 (_GetUserLanguageList_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundPicker::_SetImage_::_1_::dtor$1 @ 0x180244F7B (_SystemSettings--DataModel--CBackgroundPicker--_SetImage_--_1_--dtor$1.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$5 @ 0x18024544E (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$5.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$6 @ 0x180245460 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$6.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$10 @ 0x180245496 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$10.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::GetPossibleValues_::_1_::dtor$3 @ 0x18024555C (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateFormat_long_(_.c)
 *     _SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage_::_1_::dtor$0 @ 0x1802455C8 (_SystemSettings--DataModel--CAccountImageSingleton--_SetAccountImage_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::Invoke_::_1_::dtor$1 @ 0x180246544 (_SystemSettings--DataModel--CUserTileAppSetting--Invoke_--_1_--dtor$1.c)
 *     _GetLangDBStringProperty_::_1_::dtor$0 @ 0x1802465C2 (_GetLangDBStringProperty_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::SetValue_::_1_::dtor$1 @ 0x180247083 (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateF_ea_180247083.c)
 *     _GetInstalledInputMethodsList_::_1_::dtor$0 @ 0x18024712E (_GetInstalledInputMethodsList_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::ShareTheme_::_1_::dtor$5 @ 0x18024DBB4 (_SystemSettings--Personalization--ThemeHelper--ShareTheme_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::Invoke_::_1_::dtor$0 @ 0x1802512C7 (_SystemSettings--DataModel--CUserTileAppSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::String::~String(HSTRING *this)
{
  HSTRING v1; // rcx

  v1 = *this;
  if ( v1 )
    WindowsDeleteString(v1);
}
