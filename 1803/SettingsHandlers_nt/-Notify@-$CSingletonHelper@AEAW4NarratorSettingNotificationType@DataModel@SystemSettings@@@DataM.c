/*
 * XREFs of ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x18002EDE8
 * Callers:
 *     ?DoGenericAsyncWork@CNarratorBeforeLoginSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18002D6C0 (-DoGenericAsyncWork@CNarratorBeforeLoginSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@CNarratorBeforeLoginSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18002EC00 (-Invoke@CNarratorBeforeLoginSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorSettingNotificationType_&___ptr64_::_Notify__lambda_778b2d31712ec1e1bb94f7a4c8cef0e9___ @ 0x18002C3B4 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--NarratorSettingNotif.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::NarratorSettingNotificationType_____ptr64_::_Notify__lambda_778b2d31712ec1e1bb94f7a4c8cef0e9___(
    a1,
    &v2);
}
