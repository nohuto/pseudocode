/*
 * XREFs of ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ @ 0x1801A4E6C
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18018FE50 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A7A40 (-StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D84 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180080764 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800A3BD4 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 */

void Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys(void)
{
  int v0; // eax
  _QWORD *v1; // rdi
  _QWORD *i; // rbx
  _QWORD *v3; // rax
  int v4; // eax
  __int128 v5; // [rsp+28h] [rbp-29h] BYREF
  __int128 v6; // [rsp+38h] [rbp-19h] BYREF
  __int64 v7; // [rsp+48h] [rbp-9h]
  __int64 v8; // [rsp+50h] [rbp-1h]
  __int128 v9; // [rsp+58h] [rbp+7h] BYREF
  _QWORD v10[8]; // [rsp+68h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v8 = -2LL;
  v6 = 0LL;
  v7 = 0LL;
  v5 = *(_OWORD *)&off_1802A2840;
  v10[0] = off_18029C738;
  v10[1] = &v6;
  v10[7] = v10;
  v0 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((const void **)&v5, (__int64)v10, 0, 0xF003Fu);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1050LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)v0);
  v1 = (_QWORD *)*((_QWORD *)&v6 + 1);
  for ( i = (_QWORD *)v6; i != v1; i += 4 )
  {
    v3 = i;
    if ( i[3] >= 8uLL )
      v3 = (_QWORD *)*i;
    *(_QWORD *)&v5 = v3;
    *((_QWORD *)&v5 + 1) = i[2];
    v9 = v5;
    v4 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v9, 1);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1055LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v4);
  }
  std::vector<std::wstring>::_Tidy((__int64 *)&v6);
}
