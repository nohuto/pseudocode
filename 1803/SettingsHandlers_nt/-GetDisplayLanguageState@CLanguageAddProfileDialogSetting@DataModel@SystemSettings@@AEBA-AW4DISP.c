/*
 * XREFs of ?GetDisplayLanguageState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA?AW4DISPLAY_LANGUAGE_STATE@@PEBG@Z @ 0x1800419E8
 * Callers:
 *     ?HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043A00 (-HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXAEAU_Languag.c)
 *     ?UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x180046E6C (-UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171174 (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetDisplayLanguageState(
        __int64 a1,
        const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]

  v5 = HIDWORD(a1);
  v2 = 20;
  v4 = 20;
  if ( (int)CLanguageDescriptionLogic::GetDisplayLanguageState(qword_1804669B8, a2, (enum DISPLAY_LANGUAGE_STATE *)&v4) >= 0 )
    return v4;
  return v2;
}
