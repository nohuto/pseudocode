/*
 * XREFs of ?SetIsMeteredNetworkEnabled@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAX_N@Z @ 0x1801B72B0
 * Callers:
 *     ?SetValue@CMeteredSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801B72F0 (-SetValue@CMeteredSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B77AC (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801B78C0 (-_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x1801E3594 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 */

void __fastcall SystemSettings::DataModel::CMeteredSettingSingleton::SetIsMeteredNetworkEnabled(
        SystemSettings::DataModel::CMeteredSettingSingleton *this,
        char a2)
{
  int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  *((_BYTE *)this + 177) = a2;
  SystemSettings::DataModel::CMeteredSettingSingleton::_PersistSettings(this);
  v4 = 0;
  v3 = &v4;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
    this,
    &v3);
}
