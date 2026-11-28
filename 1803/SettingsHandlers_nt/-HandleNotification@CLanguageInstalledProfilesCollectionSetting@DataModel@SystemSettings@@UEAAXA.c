/*
 * XREFs of ?HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180112DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180113B0C (-_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSetting.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  switch ( *(_DWORD *)a2 )
  {
    case 1:
    case 3:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_AddLanguageProfileToUIList(this, a2);
      break;
    case 4:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_RemoveLanguageProfileFromUIList(this, a2);
      break;
    case 0xD:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_GetLanguageIndex(this, a2);
      break;
    case 0xE:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_UpdatePrimaryLanguageInUIList(this, a2);
      break;
    case 0x12:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_MoveUpLanguageInUIList(this, a2);
      break;
    case 0x13:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_MoveDownLanguageInUIList(this, a2);
      break;
  }
}
