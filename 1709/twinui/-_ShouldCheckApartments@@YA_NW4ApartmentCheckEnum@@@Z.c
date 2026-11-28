/*
 * XREFs of ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180013860 (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180013B00 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180029320 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x180029730 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessa.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029880 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveW.c)
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029B00 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageN.c)
 *     ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180029C80 (-UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029E40 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18002A0B0 (-Unregister@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180030EC0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180031140 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800314B0 (-PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180031E8C (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     ?SetManagerReference@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewManager@@@Z @ 0x180080030 (-SetManagerReference@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewManager@@@Z.c)
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x1800DB8A0 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x1800DC5D0 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DC840 (-GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEA.c)
 *     ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DCCD0 (-CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEA.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x1800DCDE0 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     ?GetViewType@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800DCFE0 (-GetViewType@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x1800DF260 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18018F5A0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 *     ?EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ @ 0x18018F900 (-EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ.c)
 *     ?GetSpecialAppTransitionInfo@CAppTransitionManager@@UEAAJPEAUIApplicationView@@PEAW4AppTransitionTargetSpecialFlags@@@Z @ 0x18018FA40 (-GetSpecialAppTransitionInfo@CAppTransitionManager@@UEAAJPEAUIApplicationView@@PEAW4AppTransitio.c)
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18018FF60 (-PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiv.c)
 *     ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z @ 0x1802382F0 (-SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@.c)
 *     ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x180238730 (-TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180239270 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180239660 (-OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180239A48 (-WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z @ 0x1802E41C0 (-s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z.c)
 *     ?CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E8980 (-CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAU.c)
 *     ?Destroy@CMultitaskingViewManager@@UEAAJXZ @ 0x1802E8A80 (-Destroy@CMultitaskingViewManager@@UEAAJXZ.c)
 *     ?IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z @ 0x1802E8C40 (-IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ @ 0x1802EBD60 (-DismissView@-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ.c)
 *     ?GetViewType@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1802EC340 (-GetViewType@-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJPEAW4MULTITASKING_VIEW_TYPES@@@.c)
 *     ?IsViewVisible@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAH@Z @ 0x1802EC520 (-IsViewVisible@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAH@Z.c)
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x1802ECD60 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ @ 0x1802EF990 (-DismissView@-$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ.c)
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1802F0190 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ @ 0x1802F1120 (-DismissView@-$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ.c)
 *     ?Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802F18F0 (-Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?ConvertLayoutToDesktop@DesktopOperation@@UEAAJXZ @ 0x1803E5520 (-ConvertLayoutToDesktop@DesktopOperation@@UEAAJXZ.c)
 *     ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x1803E9540 (-InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x180427C90 (-AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENC.c)
 *     ?EvictApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180427DF0 (-EvictApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?ReverseAppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4REVERSE_APP_SWITCH_FLAGS@@@Z @ 0x180428AF0 (-ReverseAppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4REVERSE_APP_SWITCH_FLAGS.c)
 *     ?SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x180428C50 (-SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ArrangementAction@@@Z @ 0x180429090 (-ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ArrangementAction@@@Z.c)
 *     ?ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x18042A1E0 (-ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z.c)
 *     ?SwitchBack@BackOperation@@UEAAJPEAUIApplicationView@@W4BackOperationFlags@@@Z @ 0x18042A700 (-SwitchBack@BackOperation@@UEAAJPEAUIApplicationView@@W4BackOperationFlags@@@Z.c)
 *     ?ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18042AC80 (-ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x18042AE40 (-CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArr.c)
 *     ?ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z @ 0x18042B720 (-ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z.c)
 *     ?SwitchToCustomLayout@TabletModePositionerOperation@@UEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x18042BA50 (-SwitchToCustomLayout@TabletModePositionerOperation@@UEAAJPEAUIAppLayout@@W4SwitchToCustomLayout.c)
 *     ?SwitchToEmptyLayout@TabletModePositionerOperation@@UEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x18042BD10 (-SwitchToEmptyLayout@TabletModePositionerOperation@@UEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?ClearLayout@PPILayoutOperation@@UEAAJXZ @ 0x18042C1F0 (-ClearLayout@PPILayoutOperation@@UEAAJXZ.c)
 *     ?InsertApp@PPILayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x18042C480 (-InsertApp@PPILayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1804609C8 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 *     ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180460B50 (-UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180460CE0 (-UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

bool __fastcall _ShouldCheckApartments(ApartmentCheckEnum check)
{
  bool v2; // bl
  TRIBIT v3; // edx
  TRIBIT v5; // eax
  int v6; // eax
  WCHAR szModulePath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = check == FORCE_CHECK_APARTMENT;
  if ( check != FORCE_CHECK_APARTMENT )
  {
    v3 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    v2 = 1;
    if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess == TRIBIT_UNDEFINED )
    {
      if ( GetModuleFileNameW(0LL, szModulePath, 0x104u) )
      {
        if ( FindStringOrdinal(0x800000u, szModulePath, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
        {
          `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = TRIBIT_FALSE;
          return 0;
        }
        v5 = TRIBIT_TRUE;
        `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = TRIBIT_TRUE;
      }
      else
      {
        v5 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
      }
      if ( v5 != TRIBIT_TRUE )
        return 0;
      if ( check != CHECK_APARTMENT_WITH_APPCOMPAT )
        return v2;
      v6 = IsAppCompatModeEnabled(16LL);
      v3 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
      if ( v6 )
        v3 = TRIBIT_FALSE;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = v3;
    }
    if ( v3 != TRIBIT_TRUE )
      return 0;
  }
  return v2;
}
