/*
 * XREFs of ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800B5320
 * Callers:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800CBAB0 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800D2E80 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x180215E18 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180221AA0 (-WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800AF710 (--$_Emplace_reallocate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_st.c)
 *     ?IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x1800B5450 (-IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180147F18 (-GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$vector@ULoggerEventTracePropert.c)
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18014813C (-_Tidy@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(__int128 *a1, __int64 a2)
{
  int AllEtwTraceSessions; // eax
  unsigned int v5; // edi
  __int64 i; // rdi
  __int64 v7; // rax
  const char *v8; // r9
  __int64 result; // rax
  __m128i v10; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = 0LL;
  v14 = 0LL;
  AllEtwTraceSessions = Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions(&v13);
  try
  {
    v5 = AllEtwTraceSessions;
    if ( AllEtwTraceSessions < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)AllEtwTraceSessions,
        v10.m128i_i32[0]);
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(&v13);
      result = v5;
    }
    else
    {
      for ( i = v13; i != *((_QWORD *)&v13 + 1); i += 4216LL )
      {
        v10.m128i_i64[0] = i + 120;
        v7 = -1LL;
        do
          ++v7;
        while ( *(_WORD *)(i + 120 + 2 * v7) );
        v10.m128i_i64[1] = v7;
        v12 = *a1;
        v11[0] = i + 120;
        v11[1] = v7;
        if ( Microsoft::Diagnostics::Utils::String::IFindSeqeunce(v11, &v12, 0LL) != -1 )
        {
          if ( *(_QWORD *)(a2 + 16) == *(_QWORD *)(a2 + 8) )
          {
            std::vector<std::wstring>::_Emplace_reallocate<std::wstring_view>((_QWORD *)a2, *(_QWORD **)(a2 + 8), &v10);
          }
          else
          {
            std::wstring::wstring(*(_QWORD **)(a2 + 8), &v10);
            *(_QWORD *)(a2 + 8) += 32LL;
          }
        }
      }
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(&v13);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2B1,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                           v8);
  }
  return result;
}
