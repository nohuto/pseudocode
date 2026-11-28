/*
 * XREFs of ?HandleNotification@CKeyboardSetting@DataModel@SystemSettings@@UEAAXW4KeyboardSpecificOptionsNotification@@@Z @ 0x180038980
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::HandleNotification(__int64 a1, int a2)
{
  if ( !a2 && *(const wchar_t **)(*(_QWORD *)(a1 - 120) + 32LL) == L"EnableHwkbAutocorrection" )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1802E2108);
}
