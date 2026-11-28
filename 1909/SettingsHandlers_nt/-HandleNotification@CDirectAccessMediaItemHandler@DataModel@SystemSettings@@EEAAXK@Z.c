/*
 * XREFs of ?HandleNotification@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@EEAAXK@Z @ 0x1801020D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::HandleNotification(
        RTL_SRWLOCK *this,
        __int64 a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  v3 = this - 26;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, (const WCHAR *)&stru_18028C4F8, a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180292220, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802EE498, v5);
}
