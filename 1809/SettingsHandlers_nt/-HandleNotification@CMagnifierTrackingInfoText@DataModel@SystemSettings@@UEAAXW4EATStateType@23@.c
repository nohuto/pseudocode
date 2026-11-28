/*
 * XREFs of ?HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800C7F60
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18002F2CC (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierTrackingInfoText::HandleNotification(__int64 a1)
{
  char v2; // al

  v2 = !SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(3);
  if ( *(_BYTE *)(a1 + 32) != v2 )
  {
    *(_BYTE *)(a1 + 32) = v2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)L"IsApplicable");
  }
}
