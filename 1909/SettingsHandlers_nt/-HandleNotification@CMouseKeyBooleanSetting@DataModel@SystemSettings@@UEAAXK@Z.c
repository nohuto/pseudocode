/*
 * XREFs of ?HandleNotification@CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800E1D90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::HandleNotification(
        RTL_SRWLOCK *this,
        __int64 a2,
        unsigned int a3)
{
  if ( *((_DWORD *)this[-23].Ptr + 11) != 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 34, (const WCHAR *)&stru_18028C4F8, a3);
}
