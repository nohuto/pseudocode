/*
 * XREFs of ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXVTraceSlotType@23@@Z @ 0x18019CD2C
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180189600 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x18019F9D0 (-StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180043338 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008BFD4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800ABC08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys(char a1)
{
  int v1; // eax
  _QWORD *v2; // rdi
  _QWORD *i; // rbx
  _QWORD *v4; // rax
  int v5; // eax
  __int128 v7; // [rsp+28h] [rbp-29h]
  __m128i v8; // [rsp+28h] [rbp-29h]
  __m128i v9; // [rsp+38h] [rbp-19h] BYREF
  __int128 v10; // [rsp+48h] [rbp-9h] BYREF
  __int64 v11; // [rsp+58h] [rbp+7h]
  __int64 v12; // [rsp+60h] [rbp+Fh]
  __int64 (__fastcall **v13)(); // [rsp+68h] [rbp+17h] BYREF
  __int128 v14; // [rsp+70h] [rbp+1Fh]
  __int64 (__fastcall ***v15)(); // [rsp+A0h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  char v17; // [rsp+B8h] [rbp+67h] BYREF

  v17 = a1;
  v12 = -2LL;
  v10 = 0LL;
  v11 = 0LL;
  *(_QWORD *)&v7 = &v17;
  *((_QWORD *)&v7 + 1) = &v10;
  v9 = *(__m128i *)&off_180271470;
  v13 = off_18026CE78;
  v14 = v7;
  v15 = &v13;
  v1 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v9, (__int64)&v13, 0, 0xF003Fu);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1054LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)v1);
  v2 = (_QWORD *)*((_QWORD *)&v10 + 1);
  for ( i = (_QWORD *)v10; i != v2; i += 4 )
  {
    v4 = i;
    if ( i[3] >= 8uLL )
      v4 = (_QWORD *)*i;
    v8.m128i_i64[0] = (__int64)v4;
    v8.m128i_i64[1] = i[2];
    v9 = v8;
    v5 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v9, 1);
    if ( v5 < 0 )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        1062LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)(unsigned int)v5);
  }
  return std::vector<std::wstring>::_Tidy((__int64 *)&v10);
}
