/*
 * XREFs of ?HandleNotification@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x180117CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::HandleNotification(__int64 a1, int a2)
{
  const WCHAR *v2; // rdx

  if ( a2 == 2 )
  {
    v2 = L"PossibleValues";
  }
  else
  {
    if ( a2 )
      return;
    v2 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 208), v2);
}
