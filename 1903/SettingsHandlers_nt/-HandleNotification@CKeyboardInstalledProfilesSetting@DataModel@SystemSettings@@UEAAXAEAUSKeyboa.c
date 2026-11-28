/*
 * XREFs of ?HandleNotification@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x180122730
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18004F108 (-UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::HandleNotification(
        SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *this,
        struct SKeyboardNotification *a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *v3; // rbx

  if ( *(_DWORD *)a2 == 6 )
  {
    v3 = (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)((char *)this - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)((char *)this - 216),
      L"KeyboardName",
      a3);
    SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::UpdateRemovableState(v3, 1);
  }
}
