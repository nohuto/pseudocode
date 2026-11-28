/*
 * XREFs of ??$TraceDbgMsg@AEAY0BM@$$CBGPEAUHSTRING__@@AEAK@DisplayPickerHelperTelemetry@@SAXAEAY0BM@$$CBG$$QEAPEAUHSTRING__@@AEAK@Z @ 0x1803D7B94
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x1803D7CB4 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ @ 0x1803D7C50 (--1Completer@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z @ 0x1803D7E10 (-IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x1803D7E9C (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ.c)
 */

void __fastcall DisplayPickerHelperTelemetry::TraceDbgMsg<unsigned short const (&)[28],HSTRING__ *,unsigned long &>(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3)
{
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  __int64 fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  fPending = a1;
  if ( DisplayPickerHelperTelemetry::IsEnabled(a1, (unsigned __int64)a2) )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context) )
    {
      if ( (_DWORD)fPending )
      {
        v5 = &`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper;
        Context = qword_18055B438;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055B438);
        qword_18055B438[0] = &TabletModeControllerTelemetry::`vftable';
        atexit(lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_);
        v6 = 0;
        wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer::~Completer(&v5);
      }
    }
    DisplayPickerHelperTelemetry::TraceDbgMsg_(
      (DisplayPickerHelperTelemetry *)Context,
      L"DisconnectDisplay(%ls, %d) ",
      *a2,
      *a3,
      v5);
  }
}
