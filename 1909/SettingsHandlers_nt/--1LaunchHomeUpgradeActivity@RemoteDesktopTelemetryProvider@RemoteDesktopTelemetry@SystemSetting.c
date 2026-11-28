/*
 * XREFs of ??1LaunchHomeUpgradeActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x18007FD4C
 * Callers:
 *     ?Invoke@RemoteDesktopHomeUpgradeHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800825F0 (-Invoke@RemoteDesktopHomeUpgradeHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHWND__@@@.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopHomeUpgradeHandler::Invoke_::_1_::dtor$0 @ 0x1800827D1 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopHomeUpgradeHandler--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180081138 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 */

void __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::LaunchHomeUpgradeActivity::~LaunchHomeUpgradeActivity(
        SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::LaunchHomeUpgradeActivity *this)
{
  *(_QWORD *)this = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::LaunchHomeUpgradeActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
