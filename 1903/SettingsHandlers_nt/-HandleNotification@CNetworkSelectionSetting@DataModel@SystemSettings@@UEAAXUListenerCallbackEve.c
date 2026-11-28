/*
 * XREFs of ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1801048C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801081D4 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::HandleNotification(
        _BYTE *a1,
        _DWORD *a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( a2[6] == 3 )
  {
    if ( *a2 == 1 )
    {
      a1[968] = 0;
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 + 64);
LABEL_8:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_18028B298, a3);
      return;
    }
    if ( (*a2 & 0xFFFFFFFD) == 0
      && (int)SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList((SystemSettings::DataModel::CNetworkSelectionSetting *)a1) >= 0
      && a1[968] )
    {
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 + 64);
      goto LABEL_8;
    }
  }
}
