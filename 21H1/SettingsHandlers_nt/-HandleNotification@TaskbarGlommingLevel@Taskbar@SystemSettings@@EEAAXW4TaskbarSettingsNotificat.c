/*
 * XREFs of ?HandleNotification@TaskbarGlommingLevel@Taskbar@SystemSettings@@EEAAXW4TaskbarSettingsNotification@23@@Z @ 0x180180690
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( *(_BYTE *)(*(_QWORD *)(a1 - 120) + 24LL) )
  {
    if ( !a2 )
    {
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        L"IsEnabled");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
    }
  }
}
