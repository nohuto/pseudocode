/*
 * XREFs of ?HandleNotification@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801BDFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::HandleNotification(__int64 a1)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = (RTL_SRWLOCK *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802E5090);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
