/*
 * XREFs of ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x18000E7D0
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000E3D0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x18000E85C (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003A750 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180198AF0 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

char __fastcall EdgeTelemetry::EdgeUiInvokeTaskbar<enum RAW_INPUT_TYPE &>(int *a1)
{
  wil::TraceLoggingProvider *v2; // rax
  unsigned __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  int v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+60h] [rbp-18h]
  int v15; // [rsp+64h] [rbp-14h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<EdgeTelemetry>::get(
                                      a1,
                                      lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
  LOBYTE(v4) = wil::TraceLoggingProvider::IsEnabled_(v2, 0, v3);
  if ( (_BYTE)v4 )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(v5, lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    v11 = *a1;
    v6 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v4 = wil::details::static_lazy<WindowManagementLogging>::get(v7, v6);
    v8 = *(const struct _TlgProvider_t **)(v4 + 8);
    if ( *(_DWORD *)v8 > 5u )
    {
      LOBYTE(v4) = TlgKeywordOn(v8, 0x200000000000uLL);
      if ( (_BYTE)v4 )
      {
        v15 = 0;
        v13 = &v11;
        v14 = 4;
        LOBYTE(v4) = TlgWrite(v9, &unk_1804FCA81, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return v4;
}
