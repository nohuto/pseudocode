/*
 * XREFs of ?HandleNotification@TaskbarLocation@Taskbar@SystemSettings@@UEAAXW4TaskbarSettingsNotification@23@@Z @ 0x1801B40F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Taskbar::TaskbarLocation::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r8d

  if ( !a2 )
  {
    *(_BYTE *)(a1 + 164) = 0;
    v3 = (RTL_SRWLOCK *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), L"PossibleValues", a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
  }
}
