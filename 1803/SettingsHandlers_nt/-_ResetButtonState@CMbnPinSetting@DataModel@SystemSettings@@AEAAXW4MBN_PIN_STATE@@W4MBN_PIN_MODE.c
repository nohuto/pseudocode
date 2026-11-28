/*
 * XREFs of ?_ResetButtonState@CMbnPinSetting@DataModel@SystemSettings@@AEAAXW4MBN_PIN_STATE@@W4MBN_PIN_MODE@@@Z @ 0x1800DFBB4
 * Callers:
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF818 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_ResetButtonState(
        RTL_SRWLOCK *this,
        enum MBN_PIN_STATE a2,
        enum MBN_PIN_MODE a3)
{
  _DWORD *Ptr; // rax
  int v4; // edx
  char v5; // al
  RTL_SRWLOCK *v6; // rbx

  Ptr = this[19].Ptr;
  LOBYTE(this[35].Ptr) = 0;
  if ( a2 == Ptr[6] )
  {
    v4 = Ptr[7];
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      v5 = (char)this[35].Ptr;
      if ( a3 == MBN_PIN_MODE_ENABLED )
        v5 = 1;
      LOBYTE(this[35].Ptr) = v5;
    }
    else if ( !v4 && a3 == MBN_PIN_MODE_DISABLED )
    {
      LOBYTE(this[35].Ptr) = 1;
    }
  }
  v6 = this + 8;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 8, (const WCHAR *)&stru_1802E5090);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"ActionDescription");
}
