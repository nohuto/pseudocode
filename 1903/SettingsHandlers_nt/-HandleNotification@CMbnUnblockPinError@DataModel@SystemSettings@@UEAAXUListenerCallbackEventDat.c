/*
 * XREFs of ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180104620
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x180107C48 (-_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnUnblockPinError::HandleNotification(_BYTE *a1, _DWORD *a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  if ( a2[6] == 3 )
  {
    SystemSettings::DataModel::CMbnUnblockPinError::_Initialize((SystemSettings::DataModel::CMbnUnblockPinError *)a1);
    if ( *a2 == 1 )
    {
      a1[272] = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
        (const WCHAR *)&stru_1802910E0,
        v4);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
        (const WCHAR *)&stru_18028B298,
        v5);
    }
  }
}
