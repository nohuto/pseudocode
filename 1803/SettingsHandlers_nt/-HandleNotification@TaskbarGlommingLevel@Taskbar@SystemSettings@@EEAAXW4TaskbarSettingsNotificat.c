/*
 * XREFs of ?HandleNotification@TaskbarGlommingLevel@Taskbar@SystemSettings@@EEAAXW4TaskbarSettingsNotification@23@@Z @ 0x1801DEDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( *(_BYTE *)(*(_QWORD *)(a1 - 120) + 24LL) )
  {
    if ( !a2 )
    {
      v2 = (RTL_SRWLOCK *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_1802E2108);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
    }
  }
}
