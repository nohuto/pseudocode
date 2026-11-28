/*
 * XREFs of ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800293C8
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x1800295A0 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1802507F0 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180029248 (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x180029C58 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     DPA_EnumCallback @ 0x18003EF80 (DPA_EnumCallback.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x180041FAC (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x1800420F4 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_Sort @ 0x180042C00 (DPA_Sort.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x1800438E8 (s_IsSafeToMakeSyncCallouts.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055598 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___ @ 0x18024CEFC (Windows--Internal--ComTaskPool--QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___ @ 0x18024CF8C (Windows--Internal--ComTaskPool--QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180251568 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(LPARAM a1, unsigned int a2)
{
  struct _DPA *v4; // rcx
  __int64 v5; // rdx
  char v6; // bl
  unsigned int v7; // ecx
  UINT_PTR v8; // rdx
  bool v10; // bl
  __int64 v11; // rdx
  void *v12; // rcx
  void *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  LPARAM pData; // [rsp+40h] [rbp-19h] BYREF
  int v19; // [rsp+48h] [rbp-11h]
  int v20; // [rsp+4Ch] [rbp-Dh]
  __int64 v21; // [rsp+50h] [rbp-9h]
  _QWORD v22[6]; // [rsp+58h] [rbp-1h] BYREF
  int v23; // [rsp+88h] [rbp+2Fh]
  IUnknown *punk; // [rsp+C0h] [rbp+67h] BYREF
  int v25; // [rsp+C8h] [rbp+6Fh] BYREF
  void *ppvOut; // [rsp+D0h] [rbp+77h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ReconcileMonitors_Start);
  CImmersiveMonitorManager::_ReconcileMonitors((CImmersiveMonitorManager *)a1);
  DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors, (void *)a1);
  EnumDisplayMonitors(0LL, 0LL, CImmersiveMonitorManager::s_EnumMonitorsProc, a1);
  v4 = *(struct _DPA **)(a1 + 232);
  if ( v4 )
    g_pfn_DPA_Sort(v4, CImmersiveMonitorManager::s_SortMonitorCallback, 0LL);
  if ( *(_BYTE *)(a1 + 368) )
  {
    pData = a1;
    v19 = a2;
    v20 = 0;
    DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects, &pData);
    DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_SendEventsToExternalListeners, &pData);
    if ( (_BYTE)v20 )
    {
      PostMessageW(*(HWND *)(a1 + 216), 0x5C4u, 0LL, 0LL);
      ppvOut = 0LL;
      punk = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
      (*(void (__fastcall **)(LPARAM, GUID *, IUnknown **))(*(_QWORD *)(a1 + 32) + 32LL))(
        a1 + 32,
        &GUID_00000000_0000_0000_c000_000000000046,
        &punk);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v10 = IUnknown_QueryService(
              punk,
              &IID_IImmersiveApplicationManager,
              &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
              &ppvOut) >= 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
      if ( v10 )
      {
        v12 = ppvOut;
        punk = (IUnknown *)ppvOut;
        if ( ppvOut )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 8LL))(ppvOut);
        Windows::Internal::ComTaskPool::QueueTask__lambda_2287e375d57055fa931a90187b4b6f5b___(
          v12,
          v11,
          *(unsigned int *)(a1 + 280),
          &punk);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_SetupMonitorsForReconciliation, (void *)a1);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 392) + 8LL) )
  {
    if ( *(_DWORD *)(a1 + 372) )
    {
      pData = 0LL;
      v19 = 2;
      v21 = 0LL;
      DPA_EnumCallback(*(HDPA *)(a1 + 232), CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
      if ( pData )
        CImmersiveMonitorManager::_SetProxyHost(a1, pData, a2);
    }
  }
  if ( *(_QWORD *)(a1 + 264) )
  {
    if ( (unsigned __int8)s_IsSafeToMakeSyncCallouts(a2) )
    {
      v22[0] = 0LL;
      v22[1] = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v22[2] = 0LL;
      v22[4] = 0LL;
      v22[5] = 4LL;
      v23 = 0;
      CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        a1 + 336,
        v22);
      PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)v22);
    }
    else
    {
      punk = 0LL;
      v13 = *(void **)(a1 + 264);
      v25 = 2;
      ppvOut = v13;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &punk,
                  &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
                  &ppvOut,
                  &v25) >= 0 )
      {
        ppvOut = punk;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&ppvOut);
        Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___(
          v15,
          v14,
          *(unsigned int *)(a1 + 280),
          &ppvOut);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&punk);
    }
  }
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)a1, 1);
  v6 = 0;
  if ( *(_DWORD *)(a1 + 372) )
  {
    v6 = 1;
    v7 = 0;
  }
  else
  {
    v16 = *(_DWORD *)(a1 + 380);
    if ( v16 >= 0xA )
    {
      v6 = 1;
    }
    else
    {
      v17 = SetCoalescableTimer(
              0LL,
              *(_QWORD *)(a1 + 384),
              2000 << v16,
              CImmersiveMonitorManager::s_RetryReconciliationTimerProc,
              2000 << v16);
      if ( v17 )
        *(_QWORD *)(a1 + 384) = v17;
      v16 = *(_DWORD *)(a1 + 380);
    }
    v7 = v16 + 1;
  }
  *(_DWORD *)(a1 + 380) = v7;
  if ( v6 )
  {
    v8 = *(_QWORD *)(a1 + 384);
    if ( v8 )
    {
      KillTimer(0LL, v8);
      *(_QWORD *)(a1 + 384) = 0LL;
    }
  }
  if ( !a2 )
    WinSqmSetDWORD(0LL, 9008LL, *(unsigned int *)(a1 + 372));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_ReconcileMonitors_Stop);
  return 0LL;
}
