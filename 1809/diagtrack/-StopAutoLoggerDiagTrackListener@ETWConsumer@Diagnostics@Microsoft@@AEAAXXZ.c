/*
 * XREFs of ?StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADFD4
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801AA988 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _alloca_probe @ 0x18002C360 (_alloca_probe.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::StopAutoLoggerDiagTrackListener(
        Microsoft::Diagnostics::ETWConsumer *this)
{
  void *v1; // rsp
  const WCHAR *v2; // rdx
  signed int v3; // eax
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  const char *v7; // r9
  char *v8[2]; // [rsp+30h] [rbp-10D8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+40h] [rbp-10C8h] BYREF
  LPCWSTR InstanceName[2]; // [rsp+10C0h] [rbp-48h] BYREF
  __m128i si128; // [rsp+10D0h] [rbp-38h]
  char **v12; // [rsp+10E0h] [rbp-28h]
  __int64 v13; // [rsp+10E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+1108h] [rbp+0h]

  v1 = alloca(4352LL);
  v8[1] = (char *)-2LL;
  LODWORD(v8[0]) = 0;
  memset_0(&Properties, 0, 0x1078uLL);
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 120;
  Properties.LogFileNameOffset = 2168;
  Properties.Wnode.Guid = Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionGuid;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(InstanceName[0]) = 0;
  try
  {
    std::wstring::assign((char *)InstanceName, Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName, 0x1DuLL);
    v2 = (const WCHAR *)InstanceName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v2 = InstanceName[0];
    v3 = StopTraceW(0LL, v2, &Properties);
    if ( v3 > 0 )
      v3 = (unsigned __int16)v3 | 0x80070000;
    LODWORD(v8[0]) = v3;
    std::wstring::_Tidy_deallocate((__int64)InstanceName);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
    {
      v12 = v8;
      v13 = 4LL;
      TlgWrite(v4, &unk_1802B85F1, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)InstanceName);
    }
    v7 = (const char *)LODWORD(v8[0]);
    if ( SLODWORD(v8[0]) < 0 && LODWORD(v8[0]) != -2147024662 && LODWORD(v8[0]) != -2147020695 )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        452LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)LODWORD(v8[0]));
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1C7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v7);
  }
}
