/*
 * XREFs of ?HandleNotification@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x180123460
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18004F5D8 (-UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct SKeyboardNotification *a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *v3; // rbx

  if ( *(_DWORD *)a2 == 6 )
  {
    v3 = (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)&this[-27];
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 27, L"KeyboardName", a3);
    SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::UpdateRemovableState(v3, 1);
  }
}
