/*
 * XREFs of ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800F0E74
 * Callers:
 *     ?HandleNotification@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800F0DE0 (-HandleNotification@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNo.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FD2BC (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::_UpdateRemovableState(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        char a2)
{
  int v4; // ecx

  v4 = 2
     - CInputMethodsData::IsRemovable(
         this,
         (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 256));
  if ( v4 != *((_DWORD *)this + 63) )
  {
    *((_DWORD *)this + 63) = v4;
    if ( a2 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsRemovable");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)L"IsExpandable");
    }
  }
}
