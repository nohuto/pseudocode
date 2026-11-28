/*
 * XREFs of ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180030C4C
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180031140 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180031A08 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_Sort @ 0x180022980 (DPA_Sort.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180022C4C (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x1800250D0 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x18002FE98 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180030948 (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180031E8C (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     DPA_EnumCallback @ 0x180063C10 (DPA_EnumCallback.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x1800B4F84 (s_IsSafeToMakeSyncCallouts.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___ @ 0x1802E2138 (Windows--Internal--ComTaskPool--QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___ @ 0x1802E21C8 (Windows--Internal--ComTaskPool--QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(
        CImmersiveMonitorManager *this,
        DisplayChangeSource source)
{
  _DPA *m_hdpa; // rcx
  IEdgeUiDeviceManager *v5; // rdx
  IEdgeUiDeviceManager *v6; // rdx
  GridRow *v7; // r8
  char v8; // bl
  UINT_PTR tidRetryReconciliation; // rdx
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rbx
  Windows::Internal::TaskOptions v12; // edx
  Windows::Internal::TaskApartment ptr; // ecx
  IEdgeUiDeviceManager *v14; // rax
  Windows::Internal::TaskOptions v15; // edx
  Windows::Internal::TaskApartment v16; // ecx
  IUnknown *v17; // rcx
  CMarshaledInterface::CMarshalStream *v18; // rcx
  unsigned int cFailedReconciliationAttempts; // ecx
  unsigned int v20; // eax
  CImmersiveMonitorManager::SendEventData data; // [rsp+38h] [rbp-21h] BYREF
  __int64 v22; // [rsp+48h] [rbp-11h]
  PENDING_DISPLAY_CHANGE_NOTIFICATION t; // [rsp+50h] [rbp-9h] BYREF
  CMarshaledInterface spEdgeUiDeviceManagerMarshaled; // [rsp+C0h] [rbp+67h] BYREF
  MARSHAL_KIND v25; // [rsp+C8h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+D0h] [rbp+77h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ReconcileMonitors_Start);
  CImmersiveMonitorManager::_ReconcileMonitors(this);
  DPA_EnumCallback(
    this->_dpaMonitorInfo.m_hdpa,
    (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors,
    this);
  EnumDisplayMonitors(0LL, 0LL, CImmersiveMonitorManager::s_EnumMonitorsProc, (LPARAM)this);
  m_hdpa = this->_dpaMonitorInfo.m_hdpa;
  if ( m_hdpa )
    g_pfn_DPA_Sort(
      m_hdpa,
      (int (__fastcall *)(void *, void *, __int64))CImmersiveMonitorManager::s_SortMonitorCallback,
      0LL);
  if ( this->_fReadyToReceiveQueries )
  {
    data._pManager = this;
    data._source = source;
    *(_DWORD *)&data._fHandleOrConnectionStateChanged = 0;
    DPA_EnumCallback(
      this->_dpaMonitorInfo.m_hdpa,
      (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects,
      &data);
    DPA_EnumCallback(
      this->_dpaMonitorInfo.m_hdpa,
      (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_SendEventsToExternalListeners,
      &data);
    if ( data._fHandleOrConnectionStateChanged )
    {
      PostMessageW(this->_hwndTray, 0x5C4u, 0LL, 0LL);
      spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_ = 0LL;
      GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                     &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> >,
                     &result);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spEdgeUiDeviceManagerMarshaled);
      LOBYTE(GITSitePtr) = IUnknown_QueryService(
                             GITSitePtr->ptr_,
                             &IID_IImmersiveApplicationManager,
                             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                             (void **)&spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_) >= 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
      if ( (_BYTE)GITSitePtr )
      {
        ptr = (Windows::Internal::TaskApartment)spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_;
        result.ptr_ = spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_;
        if ( spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_ )
          spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_->AddRef(spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_);
        Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___(
          ptr,
          v12,
          this->_dwTaskPoolContext,
          (CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal::__l11::<lambda_2287e375d57055fa931a90187b4b6f5b> *)&result);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spEdgeUiDeviceManagerMarshaled);
    }
  }
  DPA_EnumCallback(
    this->_dpaMonitorInfo.m_hdpa,
    (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_SetupMonitorsForReconciliation,
    this);
  if ( !this->_pProxyInfo->_wpHostMonitorInfo )
  {
    if ( this->_cConnectedMonitors )
    {
      data._pManager = 0LL;
      data._source = ShellHookMessage;
      v22 = 0LL;
      DPA_EnumCallback(
        this->_dpaMonitorInfo.m_hdpa,
        (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_FindMonitorCallback,
        &data);
      if ( data._pManager )
        CImmersiveMonitorManager::_SetProxyHost(this, (ImmersiveMonitorInfo *)data._pManager, source);
    }
  }
  v5 = this->_spEdgeUiDeviceManager.ptr_;
  if ( v5 )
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
      spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_ = 0LL;
      v14 = this->_spEdgeUiDeviceManager.ptr_;
      v25 = MK_STRONG;
      result.ptr_ = v14;
      if ( Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_,
             &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
             &result.ptr_,
             &v25) >= 0 )
      {
        result.ptr_ = spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&result);
        Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___(
          v16,
          v15,
          this->_dwTaskPoolContext,
          (CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal::__l22::<lambda_206e64cb398e42875cc488604b2cdfde> *)&result);
        v17 = result.ptr_;
        if ( result.ptr_ )
        {
          result.ptr_ = 0LL;
          v17->Release(v17);
        }
      }
      v18 = spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_;
      if ( spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_ )
      {
        spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_ = 0LL;
        v18->Release(v18);
      }
    }
  }
  LOBYTE(v5) = 1;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation(this, (__int64)v5);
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
      v20 = SetCoalescableTimer(
              0LL,
              this->_tidRetryReconciliation,
              2000 << cFailedReconciliationAttempts,
              CImmersiveMonitorManager::s_RetryReconciliationTimerProc,
              2000 << cFailedReconciliationAttempts);
      if ( v20 )
        this->_tidRetryReconciliation = v20;
    }
    ++this->_cFailedReconciliationAttempts;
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
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ReconcileMonitors_Stop);
  return 0LL;
}
