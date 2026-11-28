/*
 * XREFs of ?HandleNotification@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800F2A80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800F2B14 (-_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::HandleNotification(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        struct SInputMethodNotification *a2)
{
  if ( (unsigned int)(*(_DWORD *)a2 - 3) <= 1 )
  {
    if ( CompareStringOrdinal((LPCWCH)(*((_QWORD *)a2 + 2) + 888LL), -1, (LPCWCH)this + 464, -1, 1) == 2 )
    {
      *((_BYTE *)this + 1449) = *(_DWORD *)a2 == 3;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this - 216),
        L"IsInstallable");
    }
    else if ( *((_DWORD *)this + 9) )
    {
      SystemSettings::DataModel::CLangugeInputMethodSetting::_UpdateRemovableState(
        (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this - 216),
        1);
    }
  }
}
