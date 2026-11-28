/*
 * XREFs of ?HandleNotification@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1801550C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundFolderPicker::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  const HSTRING__ *v3; // rdx

  if ( a2 )
  {
    if ( a2 != 4 )
      return;
    v3 = &stru_180285128;
  }
  else
  {
    v3 = &stru_18028C4F8;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), (const WCHAR *)v3, a3);
}
