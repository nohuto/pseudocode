/*
 * XREFs of ?IsLanguagePackAvailable@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_NW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180044AB0
 * Callers:
 *     ?HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043A00 (-HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXAEAU_Languag.c)
 *     ?UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x180046E6C (-UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::IsLanguagePackAvailable(
        __int64 a1,
        int a2)
{
  return ((a2 - 2) & 0xFFFFFFFA) == 0 && a2 != 7;
}
