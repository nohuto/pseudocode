/*
 * XREFs of ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180012DF0
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180012CE0 (-v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x180013E20 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1800131CC (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x18001327C (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180014C38 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180027000 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x180027240 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800423CC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180129248 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1801846C8 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CTaskbarInvoker::v_Invoke(__int64 a1, struct IUnknown *a2, struct IImmersiveMonitor *a3, int a4)
{
  unsigned __int8 v6; // di
  enum _TABLETMODESTATE *v7; // rdx
  HWND TrayWindowForMonitor; // r14
  bool v9; // si
  TabletModeHelpers *v10; // rcx
  _DWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  IUnknown *v15; // rcx
  void (*v16)(void); // rax
  void *v17; // rcx
  void (__fastcall *v19)(void *, __int64, _QWORD); // rax
  BOOL fPending; // [rsp+30h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-31h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-29h] BYREF
  int v23; // [rsp+48h] [rbp-21h]
  LPVOID v24; // [rsp+50h] [rbp-19h] BYREF
  int v25; // [rsp+58h] [rbp-11h]
  _BYTE pData[32]; // [rsp+60h] [rbp-9h] BYREF
  LPVOID *p_Context; // [rsp+80h] [rbp+17h]
  __int64 v28; // [rsp+88h] [rbp+1Fh]

  v6 = (unsigned __int8)a2;
  TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(*(TaskbarHelpers **)(a1 + 16), a2, a3);
  if ( TrayWindowForMonitor )
  {
    v9 = 0;
    if ( v6 )
    {
      v9 = *(_BYTE *)(a1 + 108)
        || (int)TabletModeHelpers::QueryTabletMode(&fPending, v7) >= 0
        && fPending
        && TabletModeHelpers::IsTabletModeAutoHideEnabled(v10);
      if ( SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, 0LL) )
      {
        if ( *(_BYTE *)(a1 + 73) )
          v6 = 0;
        *(_BYTE *)(a1 + 72) = 1;
      }
    }
    if ( SendMessageW(TrayWindowForMonitor, 0x5BEu, v6, v9) )
    {
      *(_BYTE *)(a1 + 72) = v6;
      if ( v6 )
      {
        Context = 0LL;
        if ( InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
        {
          v24 = &`EdgeTelemetry::Instance'::`2'::wrapper;
          Context = &qword_18055A9C8;
          wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_18055A9C8);
          qword_18055A9C8 = &TabletModeControllerTelemetry::`vftable';
          atexit(lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
          v25 = 0;
          wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v24);
        }
        v11 = (_DWORD *)*((_QWORD *)Context + 1);
        if ( v11 && *v11 )
        {
          v24 = 0LL;
          if ( InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &v24) && fPending )
          {
            Context = &`EdgeTelemetry::Instance'::`2'::wrapper;
            v24 = &qword_18055A9C8;
            wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_18055A9C8);
            qword_18055A9C8 = &TabletModeControllerTelemetry::`vftable';
            atexit(lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
            v23 = 0;
            wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&Context);
          }
          LODWORD(Context) = a4;
          v12 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
          v14 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<WindowManagementLogging>::get(v13, v12) + 8);
          if ( *(_DWORD *)v14 > 5u
            && (*((_QWORD *)v14 + 2) & 0x200000000000LL) != 0
            && (*((_QWORD *)v14 + 3) & 0x200000000000LL) == *((_QWORD *)v14 + 3) )
          {
            v28 = 4LL;
            p_Context = &Context;
            TlgWrite(v14, &unk_180488772, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        v15 = *(IUnknown **)(a1 + 16);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               v15,
               (const GUID *const)&SID_EdgeUi,
               &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
               &ppvOut) >= 0 )
        {
          v16 = *(void (**)(void))(*(_QWORD *)ppvOut + 120LL);
          if ( (char *)v16 == (char *)CEdgeUiManager::UpdateEdgeWindowZorder )
            CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)ppvOut);
          else
            v16();
        }
        v17 = ppvOut;
        if ( ppvOut )
        {
          ppvOut = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
    }
    if ( !*(_BYTE *)(a1 + 72) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 16),
             (const GUID *const)&SID_EdgeUi,
             &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
             &ppvOut) >= 0 )
      {
        v19 = *(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 32LL);
        if ( (char *)v19 == (char *)CEdgeUiManager::DismissedUI )
          CEdgeUiManager::DismissedUI(ppvOut, 3LL, 0LL);
        else
          v19(ppvOut, 3LL, 0LL);
      }
      *(_BYTE *)(a1 + 73) = 0;
      *(_BYTE *)(a1 + 109) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
    }
  }
  return 0LL;
}
