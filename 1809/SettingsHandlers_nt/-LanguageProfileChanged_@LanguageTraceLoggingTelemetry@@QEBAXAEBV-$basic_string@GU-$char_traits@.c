/*
 * XREFs of ?LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@1@@Z @ 0x180229784
 * Callers:
 *     ??$LanguageProfileChanged@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@LanguageTraceLoggingTelemetry@@@LanguageTraceLoggingTelemetry@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAW4LanguageProfileChangeCaller@0@@Z @ 0x180228D60 (--$LanguageProfileChanged@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4Lan.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18002BBE0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     _TlgCreateWsz @ 0x1800BFD04 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?Instance@LanguageTraceLoggingTelemetry@@KAPEAV1@XZ @ 0x1802295E0 (-Instance@LanguageTraceLoggingTelemetry@@KAPEAV1@XZ.c)
 *     ?get@?$static_lazy@VLanguageTraceLogging@@@details@wil@@QEAAPEAVLanguageTraceLogging@@P6AXXZ@Z @ 0x1802299E0 (-get@-$static_lazy@VLanguageTraceLogging@@@details@wil@@QEAAPEAVLanguageTraceLogging@@P6AXXZ@Z.c)
 */

char __fastcall LanguageTraceLoggingTelemetry::LanguageProfileChanged_(__int64 a1, const WCHAR *a2, int a3)
{
  wil::TraceLoggingProvider *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  TraceLoggingHProvider v8; // r10
  int v10; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v5 = LanguageTraceLoggingTelemetry::Instance();
  LOBYTE(v6) = wil::TraceLoggingProvider::IsEnabled_(v5);
  if ( (_BYTE)v6 )
  {
    v6 = wil::details::static_lazy<LanguageTraceLogging>::get(
           v7,
           lambda_a2df18e88efd53645ce23e52984a2bdd_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v6 + 8) > 5u )
    {
      LOBYTE(v6) = TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 8), 0x200000000000uLL);
      if ( (_BYTE)v6 )
      {
        if ( *((_QWORD *)a2 + 3) >= 8uLL )
          a2 = *(const WCHAR **)a2;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, a2);
        v15 = 0;
        v13 = &v10;
        v10 = a3;
        v14 = 4;
        LOBYTE(v6) = TlgWrite(v8, &unk_1803487F5, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return v6;
}
