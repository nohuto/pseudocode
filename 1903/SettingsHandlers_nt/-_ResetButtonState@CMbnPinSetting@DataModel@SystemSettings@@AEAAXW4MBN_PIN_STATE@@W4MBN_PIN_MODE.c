/*
 * XREFs of ?_ResetButtonState@CMbnPinSetting@DataModel@SystemSettings@@AEAAXW4MBN_PIN_STATE@@W4MBN_PIN_MODE@@@Z @ 0x180108694
 * Callers:
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801082E8 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_ResetButtonState(
        SystemSettings::DataModel::CMbnPinSetting *this,
        enum MBN_PIN_STATE a2,
        unsigned int a3)
{
  __int64 v3; // rax
  int v4; // edx
  bool v5; // zf
  SystemSettings::DataModel::CSettingBase *v6; // rbx
  unsigned int v7; // r8d
  unsigned int v8; // r8d

  v3 = *((_QWORD *)this + 19);
  *((_BYTE *)this + 280) = 0;
  if ( a2 == *(_DWORD *)(v3 + 24) )
  {
    v4 = *(_DWORD *)(v3 + 28);
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      v5 = a3 == 1;
    }
    else
    {
      if ( v4 )
        goto LABEL_8;
      v5 = a3 == 2;
    }
    if ( v5 )
      *((_BYTE *)this + 280) = 1;
  }
LABEL_8:
  v6 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
    (const WCHAR *)&stru_1802910E0,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_18028B298, v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"ActionDescription", v8);
}
