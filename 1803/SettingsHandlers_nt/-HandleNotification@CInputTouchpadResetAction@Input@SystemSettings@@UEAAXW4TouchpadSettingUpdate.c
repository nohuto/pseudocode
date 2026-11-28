/*
 * XREFs of ?HandleNotification@CInputTouchpadResetAction@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801BE060
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchpadResetAction::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)&stru_1802E2108);
}
