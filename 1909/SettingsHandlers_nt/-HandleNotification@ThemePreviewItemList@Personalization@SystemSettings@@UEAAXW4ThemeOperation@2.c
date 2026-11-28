/*
 * XREFs of ?HandleNotification@ThemePreviewItemList@Personalization@SystemSettings@@UEAAXW4ThemeOperation@23@@Z @ 0x18016FC00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ThemePreviewItemList::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( (a2 & 0xFFFFFFFC) == 0 && a2 != 2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 216), L"Value", a3);
}
