/*
 * XREFs of ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18001B220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x18001B438 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18001B4D0 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     TraceLoggingProviderEnabled @ 0x180044178 (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180080DA8 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18017A4A4 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1801DF914 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CTaskbarInvoker::v_Invoke(__int64 a1, struct IUnknown *a2, struct IImmersiveMonitor *a3, int a4)
{
  unsigned __int8 v6; // di
  enum _TABLETMODESTATE *v7; // rdx
  HWND TrayWindowForMonitor; // r14
  bool v9; // si
  TabletModeHelpers *v10; // rcx
  __int64 v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  const struct _TlgProvider_t *v16; // rcx
  const struct _TlgProvider_t *v17; // rcx
  IUnknown *v18; // rcx
  void *CallbackContext; // [rsp+30h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-40h] BYREF
  void **p_CallbackContext; // [rsp+60h] [rbp-20h]
  __int64 v24; // [rsp+68h] [rbp-18h]

  v6 = (unsigned __int8)a2;
  TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(*(TaskbarHelpers **)(a1 + 16), a2, a3);
  if ( TrayWindowForMonitor )
  {
    v9 = 0;
    if ( v6 )
    {
      v9 = *(_BYTE *)(a1 + 108)
        || (int)TabletModeHelpers::QueryTabletMode(&CallbackContext, v7) >= 0
        && (_DWORD)CallbackContext == 1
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
        v12 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<EdgeTelemetry>::get(
                                                  v11,
                                                  lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_)
                                              + 8);
        if ( v12 )
        {
          if ( TraceLoggingProviderEnabled(v12, 0, 0LL) )
          {
            wil::details::static_lazy<EdgeTelemetry>::get(
              v13,
              lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
            LODWORD(CallbackContext) = a4;
            v14 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
            v16 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<WindowManagementLogging>::get(v15, v14) + 8);
            if ( *(_DWORD *)v16 > 5u )
            {
              if ( TlgKeywordOn(v16, 0x200000000000uLL) )
              {
                v24 = 4LL;
                p_CallbackContext = &CallbackContext;
                TlgWrite(v17, &unk_1804DF8E7, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
          }
        }
        v18 = *(IUnknown **)(a1 + 16);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               v18,
               (const GUID *const)&SID_EdgeUi,
               &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
               &ppvOut) >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 120LL))(ppvOut);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
    }
    if ( !*(_BYTE *)(a1 + 72) )
    {
      CallbackContext = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&CallbackContext);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 16),
             (const GUID *const)&SID_EdgeUi,
             &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
             &CallbackContext) >= 0 )
        (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)CallbackContext + 32LL))(CallbackContext, 3LL, 0LL);
      *(_BYTE *)(a1 + 73) = 0;
      *(_BYTE *)(a1 + 109) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&CallbackContext);
    }
  }
  return 0LL;
}
