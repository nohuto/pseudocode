/*
 * XREFs of ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180059460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVQuietHoursService@@@Z @ 0x180058F70 (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNot_ea_180058F70.c)
 *     ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCGlobalRudeWindowManager@@@Z @ 0x1800590DC (--$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK.c)
 *     ??$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@Z @ 0x1800591AC (--$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 *     ??$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@ZW42@PEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@Z1PEAVCGlobalRudeWindowManager@@@Z @ 0x18005925C (--$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDes.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CGlobalRudeWindowManager::SubscribeToServices(
        CGlobalRudeWindowManager *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // eax
  HRESULT (__fastcall *v5)(IImmersiveShellHookService *, const unsigned __int64 *, unsigned int, IImmersiveShellHookNotification *, unsigned int *); // r8
  IImmersiveShellHookService *v6; // r9
  unsigned int v7; // ebx
  HRESULT v8; // eax
  HRESULT (__fastcall *v9)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // r8
  IImmersiveMonitorNotificationService *v10; // r9
  HRESULT v11; // eax
  HRESULT (__fastcall *v12)(IVirtualDesktopNotificationService *, IVirtualDesktopNotification *, unsigned int *); // r8
  IVirtualDesktopNotificationService *v13; // r9
  HRESULT v14; // eax
  HRESULT (__fastcall *v15)(IDesktopVisibilityService *, DESKTOP_VISIBILITY_NOTIFICATION_TYPE, IDesktopVisibilityChangesNotification *, unsigned int *); // r8
  IDesktopVisibilityService *v16; // r9
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> shellHookService; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IDesktopVisibilityService> desktopVisibilityService; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService> virtualDesktopNotifications; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> monitorManager; // [rsp+98h] [rbp+48h] BYREF

  v23 = -2LL;
  shellHookService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellHookService);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (void **)&shellHookService);
  v7 = v4;
  if ( v4 < 0 )
  {
    v18 = 156;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v4);
    goto LABEL_14;
  }
  v4 = SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CGlobalRudeWindowManager *>(
         (SmartCookie *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification>,
         (IDCompositionVisual *)shellHookService.ptr_,
         v5,
         v6);
  v7 = v4;
  if ( v4 < 0 )
  {
    v18 = 175;
    goto LABEL_17;
  }
  monitorManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  v8 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (void **)&monitorManager);
  v7 = v8;
  if ( v8 < 0 )
  {
    v19 = 178;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v8);
    goto LABEL_13;
  }
  v8 = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),QuietHoursService *>(
         (SmartCookie *)&this->m_shellHookCookie.m_unregisterFunction.__buf_.__data[96],
         (IDCompositionVisual *)monitorManager.ptr_,
         v9,
         v10,
         (QuietHoursService *)&this[-1].m_win32);
  v7 = v8;
  if ( v8 < 0 )
  {
    v19 = 183;
    goto LABEL_20;
  }
  virtualDesktopNotifications.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&virtualDesktopNotifications);
  v11 = serviceProvider->QueryService(
          serviceProvider,
          (const _GUID *)&SID_VirtualDesktopNotificationService,
          &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
          (void **)&virtualDesktopNotifications);
  v7 = v11;
  if ( v11 < 0 )
  {
    v20 = 186;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v11);
    goto LABEL_12;
  }
  v11 = SmartCookie::Register<IVirtualDesktopNotificationService,long (IVirtualDesktopNotificationService::*)(IVirtualDesktopNotification *,unsigned long *),long (IVirtualDesktopNotificationService::*)(unsigned long),CGlobalRudeWindowManager *>(
          (SmartCookie *)&this->m_monitorNotificationsCookie.m_unregisterFunction.__buf_.__data[96],
          (IDCompositionVisual *)virtualDesktopNotifications.ptr_,
          v12,
          v13,
          (CGlobalRudeWindowManager *)((char *)this - 24));
  v7 = v11;
  if ( v11 < 0 )
  {
    v20 = 191;
    goto LABEL_23;
  }
  desktopVisibilityService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&desktopVisibilityService);
  v14 = serviceProvider->QueryService(
          serviceProvider,
          (const _GUID *)&SID_GlobalDesktopVisibilityService,
          &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
          (void **)&desktopVisibilityService);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = 194;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v14);
    goto LABEL_11;
  }
  v14 = SmartCookie::Register<IDesktopVisibilityService,long (IDesktopVisibilityService::*)(enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,IDesktopVisibilityChangesNotification *,unsigned long *),long (IDesktopVisibilityService::*)(unsigned long),enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,CGlobalRudeWindowManager *>(
          (SmartCookie *)&this->m_virtualDesktopNotificationsCookie.m_unregisterFunction.__buf_.__data[96],
          desktopVisibilityService.ptr_,
          v15,
          v16);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = 200;
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_lock);
  v14 = serviceProvider->QueryService(
          serviceProvider,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          (void **)&this->m_lock);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = 202;
    goto LABEL_27;
  }
  v7 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&desktopVisibilityService);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&virtualDesktopNotifications);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellHookService);
  return v7;
}
