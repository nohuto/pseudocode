/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18013DDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::HandleNotification(
        __int64 a1,
        void **a2)
{
  int v4; // ecx
  __int64 v5; // rax
  int v6; // ecx
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *v8; // rcx

  v4 = *(_DWORD *)a2;
  if ( (unsigned int)(*(_DWORD *)a2 - 28) <= 1 )
    goto LABEL_10;
  if ( v4 == 30 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 352LL);
    if ( v5 )
    {
      v6 = 28;
      if ( (unsigned __int64)(v5 - 1) <= 2 )
        v6 = 8;
      SystemSettings::DataModel::c_oCHSPinyinIME_DoublePinyinSchemeBindingKeyComboBoxOptions = v6;
    }
    else
    {
      SystemSettings::DataModel::c_oCHSPinyinIME_DoublePinyinSchemeBindingKeyComboBoxOptions = 1;
    }
    v7 = (RTL_SRWLOCK *)(a1 - 264);
    *(_BYTE *)(a1 - 8) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 264), L"PossibleValues");
    v8 = v7;
    goto LABEL_11;
  }
  if ( v4 == 32 )
  {
LABEL_10:
    v8 = (RTL_SRWLOCK *)(a1 - 264);
LABEL_11:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, L"Value");
  }
  return std::wstring::_Tidy(a2 + 2, 1, 0LL);
}
