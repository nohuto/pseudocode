/*
 * XREFs of ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ @ 0x18022010C
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x1800B0B20 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180221930 (-StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009ECB8 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800D41A0 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 */

void Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys(void)
{
  int v0; // eax
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 *v3; // rdi
  __int64 *i; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  __m128i v8; // [rsp+20h] [rbp-29h] BYREF
  __m128i v9; // [rsp+30h] [rbp-19h] BYREF
  __int128 v10; // [rsp+40h] [rbp-9h] BYREF
  __int64 v11; // [rsp+50h] [rbp+7h]
  _QWORD v12[9]; // [rsp+58h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v10 = 0LL;
  v11 = 0LL;
  v12[0] = off_1802D6AC0;
  v12[1] = &v10;
  v12[7] = v12;
  v8 = *(__m128i *)&off_1802DDBE0;
  v0 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v8, (__int64)v12, 0);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x416,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)v0);
  v3 = (__int64 *)*((_QWORD *)&v10 + 1);
  for ( i = (__int64 *)v10; i != v3; i += 4 )
  {
    v5 = i[2];
    v6 = (__int64)i;
    if ( (unsigned __int64)i[3] >= 8 )
      v6 = *i;
    v8.m128i_i64[0] = v6;
    v8.m128i_i64[1] = v5;
    v9 = v8;
    LOBYTE(v1) = 1;
    v7 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v9, v1, v2);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x41B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v7);
  }
  std::vector<std::wstring>::_Tidy((char **)&v10);
}
