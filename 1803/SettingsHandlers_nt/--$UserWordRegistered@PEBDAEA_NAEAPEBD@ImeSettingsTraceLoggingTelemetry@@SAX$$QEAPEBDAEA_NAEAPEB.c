/*
 * XREFs of ??$UserWordRegistered@PEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_NAEAPEBD@Z @ 0x180152974
 * Callers:
 *     ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x1801564B8 (-RegisterUserWord@CIMECommonLogic@@QEAAXAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B6290 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?get@?$static_lazy@VImeSettingsTraceLogging@@@details@wil@@QEAAPEAVImeSettingsTraceLogging@@P6AXXZ@Z @ 0x18015D74C (-get@-$static_lazy@VImeSettingsTraceLogging@@@details@wil@@QEAAPEAVImeSettingsTraceLogging@@P6AX.c)
 */

char __fastcall ImeSettingsTraceLoggingTelemetry::UserWordRegistered<char const *,bool &,char const * &>(
        LPCSTR *a1,
        __int64 a2,
        const CHAR **a3)
{
  __int64 v6; // rax
  const CHAR *v7; // rdx
  TraceLoggingHProvider v8; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v15[16]; // [rsp+70h] [rbp-28h] BYREF

  v6 = wil::details::static_lazy<ImeSettingsTraceLogging>::get(
         a1,
         lambda_b74402c4f2aef9a0ff00335d5c943889_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v6 + 8) > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 8), 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v11, *a1);
      v7 = *a3;
      v14 = 0;
      v12 = a2;
      v13 = 1;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v15, v7);
      LOBYTE(v6) = TlgWrite(v8, &unk_18039ECF5, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v6;
}
