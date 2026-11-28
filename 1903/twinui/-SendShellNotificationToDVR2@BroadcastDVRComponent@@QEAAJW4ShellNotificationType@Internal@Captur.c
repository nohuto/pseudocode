/*
 * XREFs of ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180184F3C
 * Callers:
 *     ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1800519C0 (-GameDVRConfigChangedTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180078870 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18007D7B8 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x180182FB0 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 *     ?SendNewNotificationTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@W4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x180184D68 (-SendNewNotificationTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@W4ShellNotificationType@Interna.c)
 *     ?SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x180184E50 (-SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Intern.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180185030 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

HRESULT __fastcall BroadcastDVRComponent::SendShellNotificationToDVR2(
        BroadcastDVRComponent *this,
        Windows::Media::Capture::Internal::ShellNotificationType notificationType,
        BroadcastDVRActiveAppInfo *pAppInfo,
        unsigned int dwAppNotificationFlags,
        bool fLaunchOverlay,
        bool *pfNotificationSent)
{
  unsigned int v10; // edi
  Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter *ptr; // rcx
  HRESULT v12; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  switch ( notificationType )
  {
    case ShellNotificationType_AppClosed:
      v10 = 3;
      break;
    case ShellNotificationType_AppFocus:
      v10 = 1;
      break;
    case ShellNotificationType_AppMinimized:
      v10 = 2;
      break;
    default:
      return BroadcastDVRComponent::SendShellNotificationToDVR(
               this,
               notificationType,
               pAppInfo->hWnd,
               dwAppNotificationFlags,
               fLaunchOverlay,
               pfNotificationSent,
               pAppInfo);
  }
  if ( !WindowsIsStringEmpty(pAppInfo->configInfo.presenceId._hstring) )
  {
    ptr = pAppInfo->pPresenceWriter.ptr_;
    if ( ptr )
    {
      v12 = ptr->UpdatePresence(
              ptr,
              (unsigned __int64)pAppInfo->hWnd,
              (Windows::Gaming::GameBar::PresenceServer::Internal::GameNotificationEvent)v10,
              pAppInfo->configInfo.presenceId._hstring,
              (Windows::Gaming::GameBar::PresenceServer::Internal::AppIdType)!pAppInfo->configInfo.fIsModern);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xFA9u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v12);
    }
  }
  return BroadcastDVRComponent::SendShellNotificationToDVR(
           this,
           notificationType,
           pAppInfo->hWnd,
           dwAppNotificationFlags,
           fLaunchOverlay,
           pfNotificationSent,
           pAppInfo);
}
