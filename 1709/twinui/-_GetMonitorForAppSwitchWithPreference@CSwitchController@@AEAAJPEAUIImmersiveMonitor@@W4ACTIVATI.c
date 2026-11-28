/*
 * XREFs of ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x1800244B8
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800248D0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?GetInitialAppRect@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEBGW4ACTIVATION_MONITOR_PREFERENCE@@PEAUtagRECT@@@Z @ 0x180193F50 (-GetInitialAppRect@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEBGW4ACTIVATION_MONITOR_PREFE.c)
 *     ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1801941B0 (-SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetValidDefaultMonitor@CSwitchController@@AEAAJW4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveMonitor@@PEAPEAU3@PEA_N@Z @ 0x180024558 (-_GetValidDefaultMonitor@CSwitchController@@AEAAJW4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersive.c)
 *     ?_GetMonitorForAppSwitch@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@PEBGPEAPEAU2@@Z @ 0x180024604 (-_GetMonitorForAppSwitch@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@PEBGPEAPEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::_GetMonitorForAppSwitchWithPreference(
        CSwitchController *this,
        IImmersiveMonitor *pDefaultMonitor,
        ACTIVATION_MONITOR_PREFERENCE monitorPreference,
        const wchar_t *pszAppId,
        IImmersiveMonitor **ppMonitorToActivate)
{
  void **v5; // rsi
  CSwitchController *v10; // rcx
  HRESULT MonitorForAppSwitch; // eax
  unsigned int v12; // ebx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spDefaultMonitor; // [rsp+30h] [rbp-18h] BYREF

  v5 = (void **)ppMonitorToActivate;
  spDefaultMonitor.ptr_ = 0LL;
  *ppMonitorToActivate = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDefaultMonitor);
  if ( CSwitchController::_GetValidDefaultMonitor(
         v10,
         monitorPreference,
         pDefaultMonitor,
         &spDefaultMonitor.ptr_,
         (bool *)&ppMonitorToActivate) >= 0
    && (_BYTE)ppMonitorToActivate )
  {
    MonitorForAppSwitch = spDefaultMonitor.ptr_->QueryInterface(
                            spDefaultMonitor.ptr_,
                            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                            v5);
  }
  else
  {
    MonitorForAppSwitch = CSwitchController::_GetMonitorForAppSwitch(
                            this,
                            spDefaultMonitor.ptr_,
                            pszAppId,
                            (IImmersiveMonitor **)v5);
  }
  v12 = MonitorForAppSwitch;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDefaultMonitor);
  return v12;
}
