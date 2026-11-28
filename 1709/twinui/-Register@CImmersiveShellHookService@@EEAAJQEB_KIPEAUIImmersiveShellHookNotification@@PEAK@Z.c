/*
 * XREFs of ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18002CFB0
 * Callers:
 *     ?SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800281D0 (-SubscribeToServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x18002A600 (-SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180031140 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x180036E50 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003BE20 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004F2A8 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z @ 0x180052C30 (-SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180053AC0 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18005A878 (-Advise@-$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotif.c)
 *     s_CalculateNotifyMask @ 0x18009E57C (s_CalculateNotifyMask.c)
 *     ?CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A0E84 (-CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUI.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookNotificationInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC244 (-InternalRelease@-$ComPtr@UIImmersiveShellHookNotificationInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x1801643E8 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CImmersiveShellHookService::Register(
        CImmersiveShellHookService *this,
        const unsigned __int64 *prgMessages,
        unsigned int cMessages,
        IImmersiveShellHookNotification *pNotification,
        unsigned int *pdwCookie)
{
  bool v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbp
  const _GUID *v12; // r8
  int Instance; // ebx
  Microsoft::WRL::ComPtr<IImmersiveShellHookNotificationInternal> spNotifyHolder; // [rsp+30h] [rbp+8h] BYREF

  if ( GetCurrentThreadId() == this->_tidCreated || IsAgile(pNotification) )
  {
    v10 = s_CalculateNotifyMask(prgMessages, cMessages, v9);
    spNotifyHolder.ptr_ = 0LL;
    v11 = v10;
    Instance = CShellHookNotificationHolder::CreateInstance(v10, pNotification, v12, (void **)&spNotifyHolder.ptr_);
    if ( Instance >= 0 )
    {
      EnterCriticalSection(&this->_csEventSource);
      Instance = CEventSource<IImmersiveSessionIdleNotification>::Advise(
                   (CEventSource<IImmersiveSessionIdleNotification> *)&this->_eventSinks,
                   (IImmersiveSessionIdleNotification *)spNotifyHolder.ptr_,
                   pdwCookie);
      if ( Instance >= 0 )
        this->_ullNotifyMask |= v11;
      LeaveCriticalSection(&this->_csEventSource);
    }
    Microsoft::WRL::ComPtr<IImmersiveShellHookNotificationInternal>::InternalRelease(&spNotifyHolder);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}
