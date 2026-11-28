/*
 * XREFs of ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180020E1C
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x1800602DC (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18007B410 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18001E310 (-_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x18001E3A0 (s_IsSafeToMakeSyncCallouts.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x18001E428 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x18001E460 (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001E64C (--0-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001E8B4 (-Destroy@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18001E8FC (--1-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ @ 0x18003DF8C (-StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z @ 0x18003E070 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z.c)
 *     DPA_Sort @ 0x1800415B0 (DPA_Sort.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004F020 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     DPA_EnumCallback @ 0x180060A00 (DPA_EnumCallback.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x1800617F8 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180076894 (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___ @ 0x1802D64D0 (Windows--Internal--ComTaskPool--QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___ @ 0x1802D6588 (Windows--Internal--ComTaskPool--QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(LPARAM a1, unsigned int a2)
{
  struct _DPA *v4; // rcx
  __int64 v5; // rdx
  char v6; // bl
  UINT_PTR v7; // rdx
  bool v9; // bl
  __int64 v10; // rdx
  void *v11; // rcx
  LPARAM v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  IUnknown *punk; // [rsp+38h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h]
  LPARAM pData; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h]
  _QWORD v22[6]; // [rsp+60h] [rbp-A8h] BYREF
  int v23; // [rsp+90h] [rbp-78h]
  __int64 v24; // [rsp+98h] [rbp-70h]
  _QWORD v25[40]; // [rsp+A8h] [rbp-60h] BYREF

  v24 = -2LL;
  LODWORD(v19) = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ReconcileMonitors_Start);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"ReconcileMonitors");
  v25[0] = &MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  MonitorManagerTelemetry::ReconcileMonitors::StartActivity((MonitorManagerTelemetry::ReconcileMonitors *)v25);
  CImmersiveMonitorManager::_ReconcileMonitors((CImmersiveMonitorManager *)a1);
  DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors, (void *)a1);
  EnumDisplayMonitors(0LL, 0LL, CImmersiveMonitorManager::s_EnumMonitorsProc, a1);
  v4 = *(struct _DPA **)(a1 + 232);
  if ( v4 )
    g_pfn_DPA_Sort(v4, CImmersiveMonitorManager::s_SortMonitorCallback, 0LL);
  if ( *(_BYTE *)(a1 + 376) )
  {
    pData = a1;
    v21 = a2;
    DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects, &pData);
    DPA_EnumCallback(
      *(HDPA *)(a1 + 232),
      (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_SendEventsToExternalListeners,
      &pData);
    if ( BYTE4(v21) )
    {
      PostMessageW(*(HWND *)(a1 + 216), 0x5C4u, 0LL, 0LL);
      ppvOut = 0LL;
      punk = 0LL;
      LODWORD(v19) = 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      (*(void (__fastcall **)(LPARAM, GUID *, IUnknown **))(*(_QWORD *)(a1 + 32) + 32LL))(
        a1 + 32,
        &GUID_00000000_0000_0000_c000_000000000046,
        &punk);
      LODWORD(v19) = 1;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      v9 = IUnknown_QueryService(
             punk,
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      if ( v9 )
      {
        v11 = ppvOut;
        punk = (IUnknown *)ppvOut;
        if ( ppvOut )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___(
          v11,
          v10,
          *(unsigned int *)(a1 + 288),
          &punk);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_SetupMonitorsForReconciliation, (void *)a1);
  CImmersiveMonitorManager::_UpdateProxyHost(a1, a2);
  if ( *(_QWORD *)(a1 + 264) )
  {
    if ( s_IsSafeToMakeSyncCallouts(a2) )
    {
      v22[0] = 0LL;
      v22[1] = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v22[2] = 0LL;
      v22[4] = 0LL;
      v22[5] = 4LL;
      v23 = 0;
      CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        a1 + 344,
        v22);
      PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)v22);
    }
    else
    {
      ppvOut = 0LL;
      v12 = *(_QWORD *)(a1 + 264);
      LODWORD(punk) = 2;
      pData = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &ppvOut,
                  &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
                  &pData,
                  &punk) >= 0 )
      {
        punk = (IUnknown *)ppvOut;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&punk);
        Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___(
          v14,
          v13,
          *(unsigned int *)(a1 + 288),
          &punk);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)a1, 1);
  v6 = 0;
  if ( *(_DWORD *)(a1 + 380) )
  {
    *(_DWORD *)(a1 + 388) = 0;
    v6 = 1;
  }
  else
  {
    v15 = *(_DWORD *)(a1 + 388);
    if ( v15 >= 0xA )
    {
      v6 = 1;
    }
    else
    {
      v16 = SetCoalescableTimer(
              0LL,
              *(_QWORD *)(a1 + 392),
              2000 << v15,
              CImmersiveMonitorManager::s_RetryReconciliationTimerProc,
              2000 << v15);
      if ( v16 )
        *(_QWORD *)(a1 + 392) = v16;
      v15 = *(_DWORD *)(a1 + 388);
    }
    *(_DWORD *)(a1 + 388) = v15 + 1;
  }
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 392);
    if ( v7 )
    {
      KillTimer(0LL, v7);
      *(_QWORD *)(a1 + 392) = 0LL;
    }
  }
  if ( !a2 )
    WinSqmSetDWORD(0LL, 9008LL, *(unsigned int *)(a1 + 380));
  MonitorManagerTelemetry::ReconcileMonitors::Stop(
    (MonitorManagerTelemetry::ReconcileMonitors *)v25,
    *(_DWORD *)(a1 + 380));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ReconcileMonitors_Stop);
  v25[0] = &MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v25);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v25);
  return 0LL;
}
