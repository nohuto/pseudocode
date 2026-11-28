/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ @ 0x18008CB80
 * Callers:
 *     _GetUserLanguageList_::_1_::dtor$0 @ 0x1802469CA (_GetUserLanguageList_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundPicker::_SetImage_::_1_::dtor$1 @ 0x1802469DC (_SystemSettings--DataModel--CBackgroundPicker--_SetImage_--_1_--dtor$1.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$5 @ 0x180246EAF (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$5.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$6 @ 0x180246EC1 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$6.c)
 *     _SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket_::_1_::dtor$10 @ 0x180246EF7 (_SystemSettings--CDPDataModel--MsaIdentityProvider--RequestAuthTicket_--_1_--dtor$10.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::GetPossibleValues_::_1_::dtor$3 @ 0x180246FBD (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateFormat_long_(_.c)
 *     _SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage_::_1_::dtor$0 @ 0x180247029 (_SystemSettings--DataModel--CAccountImageSingleton--_SetAccountImage_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::Invoke_::_1_::dtor$1 @ 0x180247FA5 (_SystemSettings--DataModel--CUserTileAppSetting--Invoke_--_1_--dtor$1.c)
 *     _GetLangDBStringProperty_::_1_::dtor$0 @ 0x180248023 (_GetLangDBStringProperty_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::SetValue_::_1_::dtor$1 @ 0x180248AE4 (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateF_ea_180248AE4.c)
 *     _GetInstalledInputMethodsList_::_1_::dtor$0 @ 0x180248B8F (_GetInstalledInputMethodsList_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::ShareTheme_::_1_::dtor$5 @ 0x18024F615 (_SystemSettings--Personalization--ThemeHelper--ShareTheme_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CUserTileAppSetting::Invoke_::_1_::dtor$0 @ 0x180252D28 (_SystemSettings--DataModel--CUserTileAppSetting--Invoke_--_1_--dtor$0.c)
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
