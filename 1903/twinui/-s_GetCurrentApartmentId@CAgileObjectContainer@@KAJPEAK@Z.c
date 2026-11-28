/*
 * XREFs of ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18008A834
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180010320 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180010A58 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 *     ?PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18001A0B0 (-PublishServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18001DC80 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     ?UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18001E570 (-UnrequestHotkeys@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180037060 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x18003F3B0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 *     ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x180041ED0 (-Unregister@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180042560 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveW.c)
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180047420 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageN.c)
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x180047E50 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessa.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180088120 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x18008A6B4 (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18008B4B8 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18008B4F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z @ 0x1801FB550 (-SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@.c)
 *     ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x1801FB8F0 (-TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x1801FC480 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1801FC8E0 (-OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1801FCD80 (-WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 *     ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z @ 0x1802D9F60 (-s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037A2D0 (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x1803B67C0 (-InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803E2058 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1803FD2A8 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 *     ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x1803FD490 (-UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x1803FD630 (-UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x180455FA0 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x180456068 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x18045EDF0 (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAgileObjectContainer::s_GetCurrentApartmentId(unsigned int *pdwAptId)
{
  unsigned int ApartmentType; // edi
  _APTTYPE apttype; // [rsp+30h] [rbp+8h] BYREF
  _APTTYPEQUALIFIER aptTypeQualifier; // [rsp+38h] [rbp+10h] BYREF

  *pdwAptId = 0;
  ApartmentType = CoGetApartmentType(&apttype, &aptTypeQualifier);
  if ( (ApartmentType & 0x80000000) == 0 )
  {
    if ( apttype )
    {
      if ( apttype == APTTYPE_MTA )
      {
        *pdwAptId = 0;
        return ApartmentType;
      }
      if ( apttype == APTTYPE_NA )
      {
        *pdwAptId = -1;
        return ApartmentType;
      }
      if ( apttype != APTTYPE_MAINSTA )
        return ApartmentType;
    }
    *pdwAptId = GetCurrentThreadId();
  }
  return ApartmentType;
}
