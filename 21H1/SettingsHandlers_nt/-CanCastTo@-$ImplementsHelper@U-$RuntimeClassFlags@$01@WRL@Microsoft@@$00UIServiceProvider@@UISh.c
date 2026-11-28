/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@UIUpdateViewValueSet@@UILaunchUIContextProvider@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016B270
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIShouldSwitchToDesktop@@UILayoutPreferencesOnAppLaunch@@UIExecuteCommandHost@@UILocalCopyDownloadSettings@@UIWakeOnRPCCalls@@UILaunchTargetMonitor@@UIUpdateViewValueSet@@UILaunchUIContextProvider@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B370 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18016B370.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != 1834041537
    || a2[1] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
    || a2[2] != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
    || a2[3] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != 594609810
      || a2[1] != *(_DWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data2
      || a2[2] != *(_DWORD *)GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data4
      || a2[3] != *(_DWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data4[4] )
    {
      a1 += 8LL;
      if ( *a2 != -1564949678
        || a2[1] != *(_DWORD *)&GUID_a2b8c352_914a_45ae_9f86_46236719c5c8.Data2
        || a2[2] != *(_DWORD *)GUID_a2b8c352_914a_45ae_9f86_46236719c5c8.Data4
        || a2[3] != *(_DWORD *)&GUID_a2b8c352_914a_45ae_9f86_46236719c5c8.Data4[4] )
      {
        a1 += 8LL;
        if ( *a2 != 1265119906
          || a2[1] != *(_DWORD *)&GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7.Data2
          || a2[2] != *(_DWORD *)GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7.Data4
          || a2[3] != *(_DWORD *)&GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7.Data4[4] )
        {
          a1 += 8LL;
          if ( *a2 != 1719077073
            || a2[1] != *(_DWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data2
            || a2[2] != *(_DWORD *)GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4
            || a2[3] != *(_DWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4[4] )
          {
            return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>::CanCastTo(
                     a1 + 8,
                     a2,
                     a3);
          }
        }
      }
    }
  }
  *a3 = a1;
  return 0LL;
}
