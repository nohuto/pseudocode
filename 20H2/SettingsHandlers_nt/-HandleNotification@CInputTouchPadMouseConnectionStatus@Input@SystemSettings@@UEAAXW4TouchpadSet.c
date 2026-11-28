/*
 * XREFs of ?HandleNotification@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x180154190
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Description");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
