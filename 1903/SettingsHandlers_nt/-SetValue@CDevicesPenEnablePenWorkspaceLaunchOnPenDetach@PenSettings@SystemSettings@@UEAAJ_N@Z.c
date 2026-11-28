/*
 * XREFs of ?SetValue@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x18006D2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z @ 0x18006D134 (-IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?PenWorkspaceAppLaunchOnPenDetachSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x18006D150 (-PenWorkspaceAppLaunchOnPenDetachSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C9890 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x18019618C (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *this,
        char a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  PenSettingsTelemetry *v6; // rcx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( PenSettingsTelemetry::IsEnabled() )
    {
      PenSettingsTelemetry::Instance();
      PenSettingsTelemetry::PenWorkspaceAppLaunchOnPenDetachSettingChanged_(v6, a2);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)v3,
      v7);
    return v4;
  }
}
