/*
 * XREFs of ?HandleNotification@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAXW4LockScreenNotification@Personalization@3@@Z @ 0x1801AD670
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)(a1 - 248),
      (const WCHAR *)&stru_18028C4F8,
      a3);
}
