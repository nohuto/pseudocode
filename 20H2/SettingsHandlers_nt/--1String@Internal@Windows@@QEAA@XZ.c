/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ @ 0x18008C6E0
 * Callers:
 *     _GetUserLanguageList_::_1_::dtor$0 @ 0x180249008 (_GetUserLanguageList_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundPicker::_SetImage_::_1_::dtor$1 @ 0x18024901A (_SystemSettings--DataModel--CBackgroundPicker--_SetImage_--_1_--dtor$1.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$5 @ 0x1802494FF (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$5.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$6 @ 0x180249511 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$6.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$10 @ 0x180249547 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$10.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::GetPossibleValues_::_1_::dtor$3 @ 0x18024960D (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateFormat_long_(_.c)
 *     _SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage_::_1_::dtor$0 @ 0x180249679 (_SystemSettings--DataModel--CAccountImageSingleton--_SetAccountImage_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::Invoke_::_1_::dtor$1 @ 0x18024A5F5 (_SystemSettings--DataModel--CUserTileAppSetting--Invoke_--_1_--dtor$1.c)
 *     _GetLangDBStringProperty_::_1_::dtor$0 @ 0x18024A673 (_GetLangDBStringProperty_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::SetValue_::_1_::dtor$1 @ 0x18024B134 (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateF_ea_18024B134.c)
 *     _GetInstalledInputMethodsList_::_1_::dtor$0 @ 0x18024B1DF (_GetInstalledInputMethodsList_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::ShareTheme_::_1_::dtor$5 @ 0x180251C77 (_SystemSettings--Personalization--ThemeHelper--ShareTheme_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::Invoke_::_1_::dtor$0 @ 0x18025538A (_SystemSettings--DataModel--CUserTileAppSetting--Invoke_--_1_--dtor$0.c)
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
