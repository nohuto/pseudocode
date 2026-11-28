/*
 * XREFs of ??0?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007F4E8
 * Callers:
 *     ??$Start@$$V@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SA?AV0123@XZ @ 0x18007F124 (--$Start@$$V@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ?DoGenericAsyncWork@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x180081230 (-DoGenericAsyncWork@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x180081340 (-DoGenericAsyncWork@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@RemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x180081470 (-DoGenericAsyncWork@RemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ.c)
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x180081E60 (-GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 *     ?GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x180081FF0 (-GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 *     ?GetValueString@RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180082180 (-GetValueString@RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUH.c)
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180082290 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 *     ?Invoke@RemoteDesktopHomeUpgradeHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800825F0 (-Invoke@RemoteDesktopHomeUpgradeHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHWND__@@@.c)
 *     ?IsDiscoverySet@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z @ 0x180082920 (-IsDiscoverySet@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z.c)
 *     ?IsSleepSet@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z @ 0x180082EC4 (-IsSleepSet@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z.c)
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x180087380 (-get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1800874F0 (-get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18011A8B0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  *((_QWORD *)a1 + 38) = 0LL;
  return a1;
}
