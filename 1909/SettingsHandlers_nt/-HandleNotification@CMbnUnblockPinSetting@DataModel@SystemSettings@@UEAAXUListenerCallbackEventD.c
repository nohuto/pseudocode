/*
 * XREFs of ?HandleNotification@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180105170
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108694 (-_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::HandleNotification(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // r8d

  if ( a2[6] == 3 )
  {
    SystemSettings::DataModel::CMbnUnblockPinSetting::_Initialize((SystemSettings::DataModel::CMbnUnblockPinSetting *)a1);
    if ( *a2 == 1 )
    {
      *(_BYTE *)(a1 + 280) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (RTL_SRWLOCK *)(a1 + 64),
        (const WCHAR *)&stru_18028C4F8,
        v4);
    }
  }
}
