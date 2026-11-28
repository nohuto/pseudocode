/*
 * XREFs of ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x18011D128
 * Callers:
 *     ?zInternalRelatedId@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800491B8 (-zInternalRelatedId@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A.c)
 *     ?StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180069FA0 (-StartActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1800835CC (-StartActivity@GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@.c)
 *     ?StartActivity@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x1800836B0 (-StartActivity@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@System.c)
 *     ?StartActivity@GetPCNameActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180083794 (-StartActivity@GetPCNameActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSet.c)
 *     ?StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180083878 (-StartActivity@GetPortStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ?StartActivity@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x18008395C (-StartActivity@GetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@System.c)
 *     ?StartActivity@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180083A40 (-StartActivity@GetSleepStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syst.c)
 *     ?StartActivity@LaunchHomeUpgradeActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180083B24 (-StartActivity@LaunchHomeUpgradeActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@S.c)
 *     ?StartActivity@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180083C08 (-StartActivity@NLAEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSe.c)
 *     ?StartActivity@RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180083CEC (-StartActivity@RDEnabledActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSet.c)
 *     ?StartActivity@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180083DD0 (-StartActivity@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Sys.c)
 *     ?StartActivity@SetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180083EB4 (-StartActivity@SetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@System.c)
 *     ?StartActivity@SetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180083F98 (-StartActivity@SetRDPStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@System.c)
 *     ?StartActivity@ShowUsersActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x18008407C (-StartActivity@ShowUsersActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSet.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1800881D0 (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall _TlgGuidIsZero(const struct _GUID *a1)
{
  bool result; // al

  result = 0;
  if ( !a1->Data1 && !*(_DWORD *)&a1->Data2 && !*(_DWORD *)a1->Data4 )
    return *(_DWORD *)&a1->Data4[4] == 0;
  return result;
}
