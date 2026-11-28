/*
 * XREFs of ?HandleNotification@BackgroundCustomColors@Personalization@SystemSettings@@EEAAXW4BackgroundNotification@23@@Z @ 0x18014BFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::BackgroundCustomColors::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( !a2 || a2 == 3 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)(a1 - 216),
      (const WCHAR *)&stru_18028C4F8,
      a3);
}
