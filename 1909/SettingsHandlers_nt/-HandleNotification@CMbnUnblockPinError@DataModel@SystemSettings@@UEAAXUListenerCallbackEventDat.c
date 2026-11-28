/*
 * XREFs of ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180105000
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x180108628 (-_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnUnblockPinError::HandleNotification(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  if ( a2[6] == 3 )
  {
    SystemSettings::DataModel::CMbnUnblockPinError::_Initialize((SystemSettings::DataModel::CMbnUnblockPinError *)a1);
    if ( *a2 == 1 )
    {
      *(_BYTE *)(a1 + 272) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (RTL_SRWLOCK *)(a1 + 64),
        (const WCHAR *)&stru_180292220,
        v4);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (RTL_SRWLOCK *)(a1 + 64),
        (const WCHAR *)&stru_18028C4F8,
        v5);
    }
  }
}
