/*
 * XREFs of ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ @ 0x1802218FC
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18013C4B0 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1802230F0 (-StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18004FCE0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800D13F8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180150A94 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 */

void Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys(void)
{
  int v0; // eax
  __int64 *v1; // rdi
  __int64 *i; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  __m128i v6; // [rsp+20h] [rbp-29h] BYREF
  __m128i v7; // [rsp+30h] [rbp-19h] BYREF
  __int128 v8; // [rsp+40h] [rbp-9h] BYREF
  __int64 v9; // [rsp+50h] [rbp+7h]
  _QWORD v10[9]; // [rsp+58h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v8 = 0LL;
  v9 = 0LL;
  v10[0] = off_1802D3D10;
  v10[1] = &v8;
  v10[7] = v10;
  v6 = *(__m128i *)&off_1802DA8A0;
  v0 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v6, (__int64)v10, 0, 0xF003Fu);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x415,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)v0);
  v1 = (__int64 *)*((_QWORD *)&v8 + 1);
  for ( i = (__int64 *)v8; i != v1; i += 4 )
  {
    v3 = i[2];
    v4 = (__int64)i;
    if ( (unsigned __int64)i[3] >= 8 )
      v4 = *i;
    v6.m128i_i64[0] = v4;
    v6.m128i_i64[1] = v3;
    v7 = v6;
    v5 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v7, 1);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x41A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v5);
  }
  std::vector<std::wstring>::_Tidy((char **)&v8);
}
