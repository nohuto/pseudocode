/*
 * XREFs of ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x180042EAC
 * Callers:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18001B300 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180056100 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ??1CAppCrusher@@UEAA@XZ @ 0x1800B3194 (--1CAppCrusher@@UEAA@XZ.c)
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x1800B3258 (--1CGITRegistrationList@@QEAA@XZ.c)
 *     ??1CApplicationTargetingTracker@@UEAA@XZ @ 0x1800D00C8 (--1CApplicationTargetingTracker@@UEAA@XZ.c)
 *     ??1CCompatibilityPolicyManager@@UEAA@XZ @ 0x180124B04 (--1CCompatibilityPolicyManager@@UEAA@XZ.c)
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x18020EA24 (--1CInputHostLayout@@MEAA@XZ.c)
 *     ??1CBandWorkArea@@MEAA@XZ @ 0x180232968 (--1CBandWorkArea@@MEAA@XZ.c)
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x18024DA28 (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x18024DB54 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x180252378 (--1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ.c)
 *     ??1CSyncIAMEventHandler@@UEAA@XZ @ 0x180285D88 (--1CSyncIAMEventHandler@@UEAA@XZ.c)
 *     ??1CRudeWindowManager@@UEAA@XZ @ 0x1802E1ECC (--1CRudeWindowManager@@UEAA@XZ.c)
 *     ??_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z @ 0x1802E25A0 (--_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z.c)
 *     ??1EDPNotificationHost@@UEAA@XZ @ 0x1802EE204 (--1EDPNotificationHost@@UEAA@XZ.c)
 *     ??_GCImmersiveSettingsCache@@UEAAPEAXI@Z @ 0x1802EFB94 (--_GCImmersiveSettingsCache@@UEAAPEAXI@Z.c)
 *     ??1ShellTargetingTracker@@UEAA@XZ @ 0x18032E7EC (--1ShellTargetingTracker@@UEAA@XZ.c)
 *     ??1ApplicationViewFilteredCollection@@UEAA@XZ @ 0x18033EF1C (--1ApplicationViewFilteredCollection@@UEAA@XZ.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x18036EB44 (--1TabletModeController@@UEAA@XZ.c)
 *     ??_ECImmersiveShellTracingService@@UEAAPEAXI@Z @ 0x18037DB50 (--_ECImmersiveShellTracingService@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FE70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release);
    else
      return v4();
  }
  return result;
}
