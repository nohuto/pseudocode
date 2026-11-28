/*
 * XREFs of ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D2CE8
 * Callers:
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BB110 (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801BFB50 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180045C18 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1801416BC (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801D2F38 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D30D4 (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

char __fastcall Microsoft::Diagnostics::EtwSession::AttachExisting(char *a1, __int64 a2, __m128i *a3)
{
  int v6; // eax
  signed int v7; // ebx
  bool v9; // sf
  __m128i v10; // xmm1
  const WCHAR *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  int v14; // eax
  __m128i v15; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v15 = *a3;
  v6 = Microsoft::Diagnostics::EtwSession::DoControlTrace(a1, &v15, a2, 0LL);
  v7 = v6;
  if ( v6 == 4201 )
    return 0;
  v9 = v6 < 0;
  if ( v6 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      92LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)(unsigned int)v6);
    v9 = v7 < 0;
    if ( v7 > 0 )
    {
      v7 = (unsigned __int16)v7 | 0x80070000;
      v9 = v7 < 0;
    }
  }
  if ( v9 )
  {
    if ( *((_QWORD *)a1 + 12) )
      std::_Func_class<void,long>::operator()((__int64)(a1 + 40), v7);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      857LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v10 = *a3;
  *((_QWORD *)a1 + 4) = *(_QWORD *)(a2 + 8);
  std::wstring::assign(a1, (const void *)v10.m128i_i64[0], _mm_srli_si128(v10, 8).m128i_u64[0]);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
  {
    v11 = (const WCHAR *)a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v11 = *(const WCHAR **)a1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v11);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E8B55, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v14 = Microsoft::Diagnostics::EtwSession::EnableBinaryTracking((Microsoft::Diagnostics::EtwSession *)a1);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      104LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)(unsigned int)v14);
  return 1;
}
