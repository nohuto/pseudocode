/*
 * XREFs of ??$LanguageProfileChanged@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@LanguageTraceLoggingTelemetry@@@LanguageTraceLoggingTelemetry@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAW4LanguageProfileChangeCaller@0@@Z @ 0x180227454
 * Callers:
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x180227560 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 * Callees:
 *     atexit @ 0x1800190A8 (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180029290 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x1802274FC (--1Completer@-$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Instance@LanguageTraceLoggingTelemetry@@KAPEAV1@XZ @ 0x180227AD8 (-Instance@LanguageTraceLoggingTelemetry@@KAPEAV1@XZ.c)
 *     ?LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@1@@Z @ 0x180227C3C (-LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV-$basic_string@GU-$char_traits@.c)
 */

char __fastcall LanguageTraceLoggingTelemetry::LanguageProfileChanged<std::wstring &,enum LanguageTraceLoggingTelemetry::LanguageProfileChangeCaller>(
        __int64 a1,
        unsigned int *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  char result; // al
  __int64 v6; // rcx
  _RTL_RUN_ONCE *v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+50h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+20h] BYREF

  v4 = LanguageTraceLoggingTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v4);
  if ( result )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`LanguageTraceLoggingTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v7 = &`LanguageTraceLoggingTelemetry::Instance'::`2'::wrapper;
        Context = &qword_180471A20;
        qword_180471A20 = (__int64)&PersonalizeSettingsLogging::`vftable';
        atexit(lambda_c7f1c20be8d9814bb1f92624fb7ae23d_::_lambda_invoker_cdecl_);
        v8 = 0;
        wil::details::static_lazy<LanguageTraceLoggingTelemetry>::Completer::~Completer(&v7);
      }
    }
    return LanguageTraceLoggingTelemetry::LanguageProfileChanged_(v6, a1, *a2);
  }
  return result;
}
