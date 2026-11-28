/*
 * XREFs of ?HandleNotification@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x1800F9830
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180037AF4 (-UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct SKeyboardNotification *a2)
{
  SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *v2; // rbx

  if ( *(_DWORD *)a2 == 6 )
  {
    v2 = (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)&this[-27];
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 27, L"KeyboardName");
    SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::UpdateRemovableState(v2, 1);
  }
}
