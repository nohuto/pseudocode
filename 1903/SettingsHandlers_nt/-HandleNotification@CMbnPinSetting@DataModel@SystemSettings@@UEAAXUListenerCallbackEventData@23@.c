/*
 * XREFs of ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1801043C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180107C04 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::HandleNotification(_BYTE *a1, _DWORD *a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d

  if ( a2[6] == 3 )
  {
    SystemSettings::DataModel::CMbnPinSetting::_Initialize((SystemSettings::DataModel::CMbnPinSetting *)a1);
    if ( *a2 == 1 )
    {
      a1[280] = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
        (const WCHAR *)&stru_1802910E0,
        v4);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
        (const WCHAR *)&stru_18028B298,
        v5);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
        (const WCHAR *)&stru_1802ED298,
        v6);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
        L"ActionDescription",
        v7);
    }
  }
}
