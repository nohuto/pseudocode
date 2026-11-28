/*
 * XREFs of ??$HistoryDeleted@PEBD_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBD$$QEA_N@Z @ 0x1801528C0
 * Callers:
 *     ?DeleteHistory@CIMECommonLogic@@QEAAXXZ @ 0x180155884 (-DeleteHistory@CIMECommonLogic@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B6290 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?get@?$static_lazy@VImeSettingsTraceLogging@@@details@wil@@QEAAPEAVImeSettingsTraceLogging@@P6AXXZ@Z @ 0x18015D74C (-get@-$static_lazy@VImeSettingsTraceLogging@@@details@wil@@QEAAPEAVImeSettingsTraceLogging@@P6AX.c)
 */

char __fastcall ImeSettingsTraceLoggingTelemetry::HistoryDeleted<char const *,bool>(LPCSTR *a1, __int64 a2)
{
  __int64 v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  v4 = wil::details::static_lazy<ImeSettingsTraceLogging>::get(
         a1,
         lambda_b74402c4f2aef9a0ff00335d5c943889_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v4 + 8) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*(TraceLoggingHProvider *)(v4 + 8), 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v8, *a1);
      v11 = 0;
      v9 = a2;
      v10 = 1;
      LOBYTE(v4) = TlgWrite(v5, &unk_18039ED3F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
