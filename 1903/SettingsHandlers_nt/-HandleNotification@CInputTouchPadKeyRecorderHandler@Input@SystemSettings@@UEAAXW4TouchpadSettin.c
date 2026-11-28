/*
 * XREFs of ?HandleNotification@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x18018E0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( a2 == *(_DWORD *)(*(_QWORD *)(a1 - 120) + 48LL) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_18028B298,
      a3);
}
