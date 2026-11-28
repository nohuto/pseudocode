/*
 * XREFs of ?HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800FF600
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800FF64C (-RePopulateSettingValues@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::HandleNotification(
        _BYTE *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v4; // r8d

  if ( *(_DWORD *)(a2 + 24) == 1 )
  {
    if ( a1[248] )
      SystemSettings::DataModel::CEthernetAdapterProperties::RePopulateSettingValues((SystemSettings::DataModel::CEthernetAdapterProperties *)a1);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      (const WCHAR *)&stru_1802910E0,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      L"Value",
      v4);
  }
}
