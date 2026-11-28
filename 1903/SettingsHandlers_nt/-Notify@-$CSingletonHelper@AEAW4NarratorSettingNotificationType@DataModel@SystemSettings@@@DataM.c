/*
 * XREFs of ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x1800429A0
 * Callers:
 *     ?DoGenericAsyncWork@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800406B0 (-DoGenericAsyncWork@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoSetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJ_N@Z @ 0x180040AE0 (-DoSetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJ_N@Z.c)
 *     ?Invoke@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800425E0 (-Invoke@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180043CA8 (-UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXX.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorSettingNotificationType_&_::_Notify__lambda_778b2d31712ec1e1bb94f7a4c8cef0e9___ @ 0x18003E024 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--NarratorSettingNotif.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorSettingNotificationType___::_Notify__lambda_778b2d31712ec1e1bb94f7a4c8cef0e9___(
    a1,
    &v2);
}
