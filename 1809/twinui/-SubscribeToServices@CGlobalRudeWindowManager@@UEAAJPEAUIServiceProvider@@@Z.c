/*
 * XREFs of ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800648E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCGlobalRudeWindowManager@@@Z @ 0x180064AD4 (--$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@Z @ 0x180064BC8 (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNot_ea_180064BC8.c)
 *     ??$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@Z @ 0x180064CAC (--$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 *     ??$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@ZW42@PEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@Z1PEAVCGlobalRudeWindowManager@@@Z @ 0x180064D90 (--$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDes.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CGlobalRudeWindowManager::SubscribeToServices(
        CGlobalRudeWindowManager *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  int v5; // r8d
  int v6; // r9d
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // r8d
  int v10; // r9d
  int v11; // eax
  int v12; // r8d
  int v13; // r9d
  int v14; // eax
  int v15; // r8d
  int v16; // r9d
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-30h]
  __int64 v23[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v25; // [rsp+88h] [rbp+38h] BYREF
  __int64 v26; // [rsp+90h] [rbp+40h] BYREF
  __int64 v27; // [rsp+98h] [rbp+48h] BYREF

  v23[1] = -2LL;
  v23[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v23);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         v23);
  v7 = v4;
  if ( v4 < 0 )
  {
    v18 = 156LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_14;
  }
  v4 = SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CGlobalRudeWindowManager *>(
         (int)this + 112,
         v23[0],
         v5,
         v6);
  v7 = v4;
  if ( v4 < 0 )
  {
    v18 = 175LL;
    goto LABEL_17;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v27);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v27);
  v7 = v8;
  if ( v8 < 0 )
  {
    v19 = 178LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_13;
  }
  v8 = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CGlobalRudeWindowManager *>(
         (int)this + 232,
         v27,
         v9,
         v10,
         (__int64)this - 24);
  v7 = v8;
  if ( v8 < 0 )
  {
    v19 = 183LL;
    goto LABEL_20;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
          a2,
          &SID_VirtualDesktopNotificationService,
          &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
          &v26);
  v7 = v11;
  if ( v11 < 0 )
  {
    v20 = 186LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_12;
  }
  v11 = SmartCookie::Register<IVirtualDesktopNotificationService,long (IVirtualDesktopNotificationService::*)(IVirtualDesktopNotification *,unsigned long *),long (IVirtualDesktopNotificationService::*)(unsigned long),CGlobalRudeWindowManager *>(
          (int)this + 352,
          v26,
          v12,
          v13,
          (__int64)this - 24);
  v7 = v11;
  if ( v11 < 0 )
  {
    v20 = 191LL;
    goto LABEL_23;
  }
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v25);
  v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
          a2,
          &SID_GlobalDesktopVisibilityService,
          &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
          &v25);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = 194LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_11;
  }
  v14 = SmartCookie::Register<IDesktopVisibilityService,long (IDesktopVisibilityService::*)(enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,IDesktopVisibilityChangesNotification *,unsigned long *),long (IDesktopVisibilityService::*)(unsigned long),enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,CGlobalRudeWindowManager *>(
          (int)this + 472,
          v25,
          v15,
          v16,
          v22,
          (__int64)this - 24);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = 200LL;
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 94);
  v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          (char *)this + 752);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = 202LL;
    goto LABEL_27;
  }
  v7 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v25);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v27);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v23);
  return v7;
}
