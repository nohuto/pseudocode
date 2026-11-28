/*
 * XREFs of ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18014BF80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::BackgroundChooseBackground::HandleNotification(
        SystemSettings::Personalization::BackgroundChooseBackground *a1,
        int a2,
        unsigned int a3)
{
  if ( a2 == 4 )
  {
    SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(a1);
  }
  else if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)a1 - 26, L"Value", a3);
  }
}
