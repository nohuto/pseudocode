/*
 * XREFs of ?HandleNotification@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180104870
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RePopulateSettingValues@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18010501C (-RePopulateSettingValues@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::HandleNotification(
        _BYTE *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v4; // r8d

  if ( *(_DWORD *)(a2 + 24) == 3 )
  {
    if ( a1[272] )
      SystemSettings::DataModel::CMobileBroadbandProperties::RePopulateSettingValues((SystemSettings::DataModel::CMobileBroadbandProperties *)a1);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      (const WCHAR *)&stru_18028B298,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      L"Value",
      v4);
  }
}
