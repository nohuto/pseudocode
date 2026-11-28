/*
 * XREFs of ?HandleNotification@CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800C4830
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::HandleNotification(RTL_SRWLOCK *this)
{
  if ( *((_DWORD *)this[-23].Ptr + 11) != 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 34, (const WCHAR *)L"IsApplicable");
}
