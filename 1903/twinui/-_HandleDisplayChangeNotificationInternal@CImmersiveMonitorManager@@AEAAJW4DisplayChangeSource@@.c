/*
 * XREFs of ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180086594
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180037060 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180088848 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_EnumCallback @ 0x180018CB0 (DPA_EnumCallback.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180032494 (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     DPA_Sort @ 0x180038DE0 (DPA_Sort.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z @ 0x180067650 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z.c)
 *     ?StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ @ 0x180067848 (-StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??1?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180087AB8 (--1-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180087B34 (-Destroy@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087CCC (--0-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180087F34 (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x180088040 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x180088078 (s_IsSafeToMakeSyncCallouts.c)
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180088090 (-_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180088120 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___ @ 0x1802D74C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___ @ 0x1802D7578 (Windows--Internal--ComTaskPool--QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(
        CImmersiveMonitorManager *this,
        DisplayChangeSource source,
        bool a3)
{
  _DPA *m_hdpa; // rcx
  IEdgeUiDeviceManager *v6; // rdx
  unsigned __int64 *v7; // r8
  char v8; // bl
  UINT_PTR tidRetryReconciliation; // rdx
  bool v11; // bl
  Windows::Internal::TaskOptions v12; // edx
  Windows::Internal::TaskApartment ptr; // ecx
  IEdgeUiDeviceManager *v14; // rax
  Windows::Internal::TaskOptions v15; // edx
  Windows::Internal::TaskApartment v16; // ecx
  unsigned int cFailedReconciliationAttempts; // ecx
  unsigned int v18; // eax
  CMarshaledInterface spEdgeUiDeviceManagerMarshaled; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v20; // [rsp+40h] [rbp-C8h] BYREF
  CImmersiveMonitorManager::SendEventData data; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h]
  PENDING_DISPLAY_CHANGE_NOTIFICATION t; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+98h] [rbp-70h]
  MonitorManagerTelemetry::ReconcileMonitors activity; // [rsp+A0h] [rbp-68h] BYREF

  v24 = -2LL;
  LODWORD(data._pManager) = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ReconcileMonitors_Start);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "ReconcileMonitors",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  MonitorManagerTelemetry::ReconcileMonitors::StartActivity((MonitorManagerTelemetry::ReconcileMonitors *)&activity.m_callbackHolder);
  CImmersiveMonitorManager::_ReconcileMonitors(this);
  DPA_EnumCallback(
    this->_dpaMonitorInfo.m_hdpa,
    (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors,
    this);
  EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)CImmersiveMonitorManager::s_EnumMonitorsProc, (LPARAM)this);
  m_hdpa = this->_dpaMonitorInfo.m_hdpa;
  if ( m_hdpa )
    g_pfn_DPA_Sort(
      m_hdpa,
      (int (__fastcall *)(void *, void *, __int64))CImmersiveMonitorManager::s_SortMonitorCallback,
      0LL);
  if ( this->_fReadyToReceiveQueries )
  {
    *(_QWORD *)&data._source = this;
    v22 = (unsigned int)source;
    DPA_EnumCallback(
      this->_dpaMonitorInfo.m_hdpa,
      (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects,
      &data._source);
    DPA_EnumCallback(
      this->_dpaMonitorInfo.m_hdpa,
      (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_SendEventsToExternalListeners,
      &data._source);
    if ( BYTE4(v22) )
    {
      PostMessageW(this->_hwndTray, 0x5C4u, 0LL, 0LL);
      v20.ptr_ = 0LL;
      spEdgeUiDeviceManagerMarshaled.m_marshal.ptr_ = 0LL;
      LODWORD(data._pManager) = 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiDeviceManagerMarshaled);
      this->GetSite(
        &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > >,
        &GUID_00000000_0000_0000_c000_000000000046,
        (void **)&spEdgeUiDeviceManagerMarshaled);
      LODWORD(data._pManager) = 1;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      v11 = IUnknown_QueryService(
              spEdgeUiDeviceManagerMarshaled.m_marshal.ptr_,
              &IID_IImmersiveApplicationManager,
              &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
              (void **)&v20.ptr_) >= 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiDeviceManagerMarshaled);
      if ( v11 )
      {
        ptr = (Windows::Internal::TaskApartment)v20.ptr_;
        spEdgeUiDeviceManagerMarshaled.m_marshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v20.ptr_;
        if ( v20.ptr_ )
          v20.ptr_->AddRef(v20.ptr_);
        Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___(
          ptr,
          v12,
          this->_dwTaskPoolContext,
          (CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal::__l11::<lambda_2287e375d57055fa931a90187b4b6f5b> *)&spEdgeUiDeviceManagerMarshaled);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spEdgeUiDeviceManagerMarshaled);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    }
  }
  DPA_EnumCallback(
    this->_dpaMonitorInfo.m_hdpa,
    (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_SetupMonitorsForReconciliation,
    this);
  CImmersiveMonitorManager::_UpdateProxyHost(this, source);
  if ( this->_spEdgeUiDeviceManager.ptr_ )
  {
    if ( s_IsSafeToMakeSyncCallouts(source) )
    {
      t._spListener.ptr_ = 0LL;
      t._spEdgeUiDeviceManager.ptr_ = v6;
      v6->AddRef(v6);
      t._spProjectionManager.ptr_ = 0LL;
      t._spMonitor.ptr_ = 0LL;
      *(_QWORD *)&t._type = 4LL;
      t._ulMonitorIdentity = 0;
      CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        &this->_rgPendingNotifications,
        &t,
        v7);
      PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION(&t);
    }
    else
    {
      v20.ptr_ = 0LL;
      v14 = this->_spEdgeUiDeviceManager.ptr_;
      LODWORD(spEdgeUiDeviceManagerMarshaled.m_marshal.ptr_) = 2;
      *(_QWORD *)&data._source = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v20);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  (CMarshaledInterface::CMarshalStream **)&v20,
                  &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
                  (IUnknown **)&data._source,
                  (MARSHAL_KIND *)&spEdgeUiDeviceManagerMarshaled) >= 0 )
      {
        spEdgeUiDeviceManagerMarshaled.m_marshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v20.ptr_;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spEdgeUiDeviceManagerMarshaled);
        Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___(
          v16,
          v15,
          this->_dwTaskPoolContext,
          (CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal::__l22::<lambda_206e64cb398e42875cc488604b2cdfde> *)&spEdgeUiDeviceManagerMarshaled);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiDeviceManagerMarshaled);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v20);
    }
  }
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation(this, 1);
  v8 = 0;
  if ( this->_cConnectedMonitors )
  {
    this->_cFailedReconciliationAttempts = 0;
    v8 = 1;
  }
  else
  {
    cFailedReconciliationAttempts = this->_cFailedReconciliationAttempts;
    if ( cFailedReconciliationAttempts >= 0xA )
    {
      v8 = 1;
    }
    else
    {
      v18 = SetCoalescableTimer(
              0LL,
              this->_tidRetryReconciliation,
              2000 << cFailedReconciliationAttempts,
              CImmersiveMonitorManager::s_RetryReconciliationTimerProc,
              2000 << cFailedReconciliationAttempts);
      if ( v18 )
        this->_tidRetryReconciliation = v18;
      cFailedReconciliationAttempts = this->_cFailedReconciliationAttempts;
    }
    this->_cFailedReconciliationAttempts = cFailedReconciliationAttempts + 1;
  }
  if ( v8 )
  {
    tidRetryReconciliation = this->_tidRetryReconciliation;
    if ( tidRetryReconciliation )
    {
      KillTimer(0LL, tidRetryReconciliation);
      this->_tidRetryReconciliation = 0LL;
    }
  }
  if ( source == Startup )
    WinSqmSetDWORD(0LL, 9008LL, this->_cConnectedMonitors);
  MonitorManagerTelemetry::ReconcileMonitors::Stop(
    (MonitorManagerTelemetry::ReconcileMonitors *)&activity.m_callbackHolder,
    this->_cConnectedMonitors);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ReconcileMonitors_Stop);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
  return 0LL;
}
