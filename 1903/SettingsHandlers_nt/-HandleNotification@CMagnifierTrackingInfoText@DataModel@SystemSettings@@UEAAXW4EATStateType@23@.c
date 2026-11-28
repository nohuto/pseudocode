/*
 * XREFs of ?HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800E4C70
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18003D62C (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierTrackingInfoText::HandleNotification(__int64 a1)
{
  char v2; // al
  unsigned int v3; // r8d

  v2 = !SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(3);
  if ( *(_BYTE *)(a1 + 32) != v2 )
  {
    *(_BYTE *)(a1 + 32) = v2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_18028B298,
      v3);
  }
}
