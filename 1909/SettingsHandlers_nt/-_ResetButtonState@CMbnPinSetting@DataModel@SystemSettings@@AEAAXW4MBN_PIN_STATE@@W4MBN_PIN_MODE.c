/*
 * XREFs of ?_ResetButtonState@CMbnPinSetting@DataModel@SystemSettings@@AEAAXW4MBN_PIN_STATE@@W4MBN_PIN_MODE@@@Z @ 0x180109074
 * Callers:
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108CC8 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_ResetButtonState(
        RTL_SRWLOCK *this,
        enum MBN_PIN_STATE a2,
        unsigned int a3)
{
  _DWORD *Ptr; // rax
  int v4; // edx
  bool v5; // zf
  RTL_SRWLOCK *v6; // rbx
  unsigned int v7; // r8d
  unsigned int v8; // r8d

  Ptr = this[19].Ptr;
  LOBYTE(this[35].Ptr) = 0;
  if ( a2 == Ptr[6] )
  {
    v4 = Ptr[7];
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
      LOBYTE(this[35].Ptr) = 1;
  }
LABEL_8:
  v6 = this + 8;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 8, (const WCHAR *)&stru_180292220, a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_18028C4F8, v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"ActionDescription", v8);
}
