/*
 * XREFs of ?UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18003E070
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801065D0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?HandleNotification@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x180107750 (-HandleNotification@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboa.c)
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180107830 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x180041744 (-IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::UpdateRemovableState(
        SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *this,
        char a2)
{
  const char *v4; // r9
  int v5; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v7; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    CKeyboardLogicSingleton::IsRemovableKeyboard(
      this,
      (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)((char *)this + 256),
      &v7);
    v5 = 2 - v7;
    if ( v5 != *((_DWORD *)this + 63) )
    {
      *((_DWORD *)this + 63) = v5;
      if ( a2 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsRemovable");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsExpandable");
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1A5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      v4);
  }
}
