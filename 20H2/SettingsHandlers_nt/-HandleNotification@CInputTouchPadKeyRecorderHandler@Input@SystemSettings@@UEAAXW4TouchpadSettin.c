/*
 * XREFs of ?HandleNotification@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x180153CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == *(_DWORD *)(*(_QWORD *)(a1 - 120) + 48LL) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"IsApplicable");
}
