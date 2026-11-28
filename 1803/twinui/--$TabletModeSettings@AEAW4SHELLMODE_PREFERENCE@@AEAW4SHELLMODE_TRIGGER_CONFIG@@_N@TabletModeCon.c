/*
 * XREFs of ??$TabletModeSettings@AEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeControllerTelemetry@@SAXAEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@$$QEA_N@Z @ 0x18036E7B0
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180370AF4 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x180014C38 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18036FE88 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x180371C40 (-TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRI.c)
 */

char __fastcall TabletModeControllerTelemetry::TabletModeSettings<enum SHELLMODE_PREFERENCE &,enum SHELLMODE_TRIGGER_CONFIG &,bool>(
        unsigned int *a1,
        unsigned int *a2,
        _BYTE *a3)
{
  char result; // al
  __int64 v7; // rcx
  __int64 v8; // r9
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  _RTL_RUN_ONCE *v10; // [rsp+28h] [rbp-20h] BYREF
  int v11; // [rsp+30h] [rbp-18h]
  BOOL fPending; // [rsp+68h] [rbp+20h] BYREF

  result = TabletModeControllerTelemetry::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2);
  if ( result )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v10 = &`TabletModeControllerTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18055ACC8;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_18055ACC8);
        qword_18055ACC8 = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
        v11 = 0;
        wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v10);
      }
    }
    LOBYTE(v8) = *a3;
    return TabletModeControllerTelemetry::TabletModeSettings_(v7, *a1, *a2, v8);
  }
  return result;
}
