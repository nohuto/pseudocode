/*
 * XREFs of ?HandleNotification@CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18002F250
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18002F2CC (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::HandleNotification(__int64 a1)
{
  char IsMagnifierInMode; // al

  IsMagnifierInMode = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(2LL);
  if ( *(_BYTE *)(a1 + 80) != IsMagnifierInMode )
  {
    *(_BYTE *)(a1 + 80) = IsMagnifierInMode;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"IsApplicable");
  }
}
