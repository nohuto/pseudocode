/*
 * XREFs of ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x18000729C
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180006DC0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x180007320 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180047EEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18005666C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180056E3C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

char __fastcall EdgeTelemetry::EdgeUiInvokeTaskbar<enum RAW_INPUT_TYPE &>(int *a1)
{
  wil::TraceLoggingProvider *v2; // rax
  unsigned __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v11[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+60h] [rbp-18h]
  int v14; // [rsp+64h] [rbp-14h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<EdgeTelemetry>::get(
                                      a1,
                                      _lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
  LOBYTE(v4) = wil::TraceLoggingProvider::IsEnabled_(v2, 0, v3);
  if ( (_BYTE)v4 )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(v5, _lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    v6 = *a1;
    v4 = wil::details::static_lazy<WindowManagementLogging>::get(
           v7,
           _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    v8 = *(_QWORD *)(v4 + 8);
    if ( *(_DWORD *)v8 > 5u && (*(_QWORD *)(v8 + 16) & 0x200000000000LL) != 0 )
    {
      v4 = *(_QWORD *)(v8 + 24) & 0x200000000000LL;
      if ( v4 == *(_QWORD *)(v8 + 24) )
      {
        v14 = 0;
        v12 = &v10;
        v10 = v6;
        v13 = 4;
        LOBYTE(v4) = tlgWriteTransfer_EventWriteTransfer(
                       v8,
                       (int)&dword_1804C57FF,
                       0,
                       0,
                       3u,
                       (PEVENT_DATA_DESCRIPTOR)v11);
      }
    }
  }
  return v4;
}
