/*
 * XREFs of ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x18000E630
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000E230 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x18000E6BC (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800681C8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall EdgeTelemetry::EdgeUiInvokeTaskbar<enum RAW_INPUT_TYPE &>(
        wil::details::static_lazy<EdgeTelemetry> *<args_0>)
{
  EdgeTelemetry *v2; // rax
  unsigned __int64 v3; // r8
  wil::details::static_lazy<EdgeTelemetry> *v4; // rcx
  void (__fastcall *v5)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v8; // rcx
  int Ptr; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+38h] [rbp-40h] BYREF
  int *p_Ptr; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]

  v2 = wil::details::static_lazy<EdgeTelemetry>::get(
         <args_0>,
         (void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v2, 0, v3) )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(
      v4,
      (void (__fastcall *)())lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    Ptr = (int)<args_0>->m_initOnce.Ptr;
    v5 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(v6, v5)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
      {
        v13 = 0;
        p_Ptr = &Ptr;
        v12 = 4;
        TlgWrite(v8, &unk_1804FDA1D, 0LL, 0LL, 3u, &pData);
      }
    }
  }
}
