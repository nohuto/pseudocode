/*
 * XREFs of ?HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800BD990
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18002BEE8 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierTrackingSetting::HandleNotification(__int64 a1)
{
  char v2; // al

  v2 = !SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(3);
  if ( *(_BYTE *)(a1 + 40) != v2 )
  {
    *(_BYTE *)(a1 + 40) = v2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)L"IsApplicable");
  }
}
