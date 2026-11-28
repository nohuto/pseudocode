/*
 * XREFs of ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x1802B9D60
 * Callers:
 *     ??_ECImmersiveMonitorManager@@EEAAPEAXI@Z @ 0x1802BA1B0 (--_ECImmersiveMonitorManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180010D78 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x18004C41C (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x1802BA228 (-CancelPendingComTaskPoolTasks@@YAXK_N@Z.c)
 *     DPA_Destroy @ 0x180405A70 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180405AD0 (DPA_DestroyCallback.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CImmersiveMonitorManager::~CImmersiveMonitorManager(CImmersiveMonitorManager *this, bool a2)
{
  void *v3; // rdi
  void *v4; // rcx
  unsigned __int64 v5; // rsi
  struct _DPA *v6; // rcx

  *(_QWORD *)this = &CImmersiveMonitorManager::`vftable';
  *((_QWORD *)this + 4) = &CImmersiveMonitorManager::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>>'};
  *((_QWORD *)this + 9) = &CImmersiveMonitorManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>>'};
  *((_QWORD *)this + 10) = &CImmersiveMonitorManager::`vftable'{for `IImmersiveMonitorNotificationService'};
  *((_QWORD *)this + 11) = &CImmersiveMonitorManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>'};
  *((_QWORD *)this + 12) = &CImmersiveMonitorManager::`vftable'{for `IImmersiveMonitorManager'};
  *((_QWORD *)this + 13) = &CImmersiveMonitorManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>'};
  *((_QWORD *)this + 14) = &CImmersiveMonitorManager::`vftable'{for `IImmersiveShellHookNotification'};
  *((_QWORD *)this + 15) = &CImmersiveMonitorManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>>'};
  *((_QWORD *)this + 16) = &CImmersiveMonitorManager::`vftable'{for `IImmersiveSystemModeNotification'};
  *((_QWORD *)this + 17) = &CImmersiveMonitorManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveLauncherVisibilityListener>'};
  CancelPendingComTaskPoolTasks(*((_DWORD *)this + 70), a2);
  v3 = (void *)*((_QWORD *)this + 49);
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*((__int64 **)this + 49));
    operator delete(v3);
  }
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll((__int64)this + 336);
  v4 = (void *)*((_QWORD *)this + 38);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 39) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 38) + 8 * v5++));
      while ( v5 < *((_QWORD *)this + 39) );
      v4 = (void *)*((_QWORD *)this + 38);
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 38) = 0LL;
  }
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 36);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 34);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 33);
  v6 = (struct _DPA *)*((_QWORD *)this + 29);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(
      v6,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 29) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 29) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  *((_DWORD *)this + 41) = -1073741823;
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CImmersiveMonitorManager *)((char *)this + 32));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
