/*
 * XREFs of ?HandleNotification@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180104790
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180107CB4 (-_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::HandleNotification(_BYTE *a1, _DWORD *a2)
{
  unsigned int v4; // r8d

  if ( a2[6] == 3 )
  {
    SystemSettings::DataModel::CMbnUnblockPinSetting::_Initialize((SystemSettings::DataModel::CMbnUnblockPinSetting *)a1);
    if ( *a2 == 1 )
    {
      a1[280] = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
        (const WCHAR *)&stru_18028B298,
        v4);
    }
  }
}
