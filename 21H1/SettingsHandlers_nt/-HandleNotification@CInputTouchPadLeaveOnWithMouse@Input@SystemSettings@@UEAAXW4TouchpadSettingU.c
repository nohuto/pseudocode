/*
 * XREFs of ?HandleNotification@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801528F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"IsEnabled");
}
