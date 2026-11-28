/*
 * XREFs of ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1801D9718
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801DD220 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ??1Completer@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ @ 0x1801DA51C (--1Completer@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x1801DB740 (-FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x1801DC924 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 */

void __fastcall OpenWithTelemetry::FindInPCButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
        const unsigned __int16 **a1,
        const struct _GUID *a2)
{
  const unsigned __int16 *v4; // rdi
  OpenWithTelemetry *v5; // rcx
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  if ( OpenWithTelemetry::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2) )
  {
    v4 = *a1;
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`OpenWithTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v6 = &`OpenWithTelemetry::Instance'::`2'::wrapper;
        Context = qword_18055B200;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055B200);
        qword_18055B200[0] = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
        v7 = 0;
        wil::details::static_lazy<OpenWithTelemetry>::Completer::~Completer(&v6);
      }
    }
    OpenWithTelemetry::FindInPCButtonClicked_(v5, v4, a2);
  }
}
