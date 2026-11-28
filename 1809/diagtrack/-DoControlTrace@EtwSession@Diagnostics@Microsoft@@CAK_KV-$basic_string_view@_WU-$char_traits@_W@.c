/*
 * XREFs of ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801CC084
 * Callers:
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CBEB8 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801CC03C (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CE350 (-StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EtwSession::DoControlTrace(
        __int64 a1,
        __m128i *a2,
        _EVENT_TRACE_PROPERTIES *a3,
        const char *a4)
{
  __m128i v6; // xmm1
  const WCHAR *v7; // rdx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v12; // [rsp+38h] [rbp-D0h] BYREF
  ULONG ControlCode; // [rsp+40h] [rbp-C8h] BYREF
  ULONG v14; // [rsp+48h] [rbp-C0h] BYREF
  TRACEHANDLE v15[3]; // [rsp+58h] [rbp-B0h] BYREF
  const WCHAR *v16; // [rsp+70h] [rbp-98h] BYREF
  __m128i si128; // [rsp+80h] [rbp-88h]
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  _DWORD *v19; // [rsp+B8h] [rbp-50h]
  __int64 v20; // [rsp+C0h] [rbp-48h]
  _WORD *v21; // [rsp+C8h] [rbp-40h]
  _DWORD v22[2]; // [rsp+D0h] [rbp-38h] BYREF
  TRACEHANDLE *v23; // [rsp+D8h] [rbp-30h]
  __int64 v24; // [rsp+E0h] [rbp-28h]
  ULONG *p_ControlCode; // [rsp+E8h] [rbp-20h]
  const GUID *v26; // [rsp+F0h] [rbp-18h]
  ULONG *v27; // [rsp+F8h] [rbp-10h]
  const GUID *v28; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  v15[2] = -2LL;
  ControlCode = (unsigned int)a4;
  v15[0] = 0LL;
  if ( !*(_WORD *)a2->m128i_i64[0] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      527LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(&v12);
  v6 = *a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v16) = 0;
  std::wstring::assign((char *)&v16, (const void *)v6.m128i_i64[0], _mm_srli_si128(v6, 8).m128i_u64[0]);
  v7 = (const WCHAR *)&v16;
  if ( si128.m128i_i64[1] >= 8uLL )
    v7 = v16;
  v14 = ControlTraceW(v15[0], v7, a3, ControlCode);
  std::wstring::_Tidy_deallocate((__int64)&v16);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&v12);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
  {
    v19 = v22;
    v20 = 2LL;
    v21 = (_WORD *)a2->m128i_i64[0];
    v22[0] = 2 * a2->m128i_i32[2];
    v22[1] = 0;
    v23 = v15;
    v24 = 8LL;
    p_ControlCode = &ControlCode;
    v26 = v10;
    v27 = &v14;
    v28 = v10;
    TlgWrite(v8, &unk_1802B992E, v9, v10, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v14;
}
