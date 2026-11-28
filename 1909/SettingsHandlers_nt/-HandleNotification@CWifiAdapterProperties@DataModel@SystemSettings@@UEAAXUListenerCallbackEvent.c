/*
 * XREFs of ?HandleNotification@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18010A7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18010A7EC (-RePopulateSettingValues@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CWifiAdapterProperties::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v4; // r8d

  if ( *(_DWORD *)(a2 + 24) == 2 )
  {
    if ( *(_BYTE *)(a1 + 248) )
      SystemSettings::DataModel::CWifiAdapterProperties::RePopulateSettingValues((SystemSettings::DataModel::CWifiAdapterProperties *)a1);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)(a1 + 32),
      (const WCHAR *)&stru_180292220,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), L"Value", v4);
  }
}
