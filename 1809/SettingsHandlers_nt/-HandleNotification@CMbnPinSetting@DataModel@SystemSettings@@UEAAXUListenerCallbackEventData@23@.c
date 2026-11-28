/*
 * XREFs of ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800E8480
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EBCF0 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::HandleNotification(__int64 a1, _DWORD *a2)
{
  if ( a2[6] == 3 )
  {
    SystemSettings::DataModel::CMbnPinSetting::_Initialize((SystemSettings::DataModel::CMbnPinSetting *)a1);
    if ( *a2 == 1 )
    {
      *(_BYTE *)(a1 + 280) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 64), (const WCHAR *)&stru_1802E14F0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 64), (const WCHAR *)L"IsApplicable");
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 64), (const WCHAR *)&stru_18034E8C8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 64), L"ActionDescription");
    }
  }
}
