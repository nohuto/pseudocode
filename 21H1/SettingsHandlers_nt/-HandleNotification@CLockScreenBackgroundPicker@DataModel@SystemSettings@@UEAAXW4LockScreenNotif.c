/*
 * XREFs of ?HandleNotification@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAXW4LockScreenNotification@Personalization@3@@Z @ 0x180176B80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      L"IsApplicable");
}
