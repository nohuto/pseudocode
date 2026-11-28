/*
 * XREFs of ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18018AE90
 * Callers:
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18018AD34 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18022DD30 (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_stri.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___ @ 0x180189B88 (std--vector_Microsoft--Diagnostics--Utils--LoggerEventTraceProperties_std--allocator_Microsoft--.c)
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18018DCD0 (-_Tidy@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions(__int64 a1)
{
  signed int v2; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  ULONG v5; // edx
  __int64 v6; // r9
  char *v7; // r8
  __int64 v8; // rcx
  signed int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  ULONG LoggerCount; // [rsp+20h] [rbp-848h] BYREF
  void *v13[2]; // [rsp+28h] [rbp-840h] BYREF
  __int64 v14; // [rsp+38h] [rbp-830h]
  __int64 v15; // [rsp+40h] [rbp-828h]
  PEVENT_TRACE_PROPERTIES PropertyArray[256]; // [rsp+50h] [rbp-818h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+868h] [rbp+0h]

  v15 = -2LL;
  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  LoggerCount = 0;
  v2 = QueryAllTracesW(0LL, 0, &LoggerCount);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( (v3 & 0x80000000) == 0 )
  {
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v13);
    return 0LL;
  }
  else if ( v3 == -2147024662 )
  {
    try
    {
      std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___(
        (const void **)v13,
        LoggerCount);
      memset_0(v13[0], 0, 4216 * (((char *)v13[1] - (char *)v13[0]) / 4216));
      v5 = LoggerCount;
      if ( LoggerCount > 0x100 )
        v5 = 256;
      LoggerCount = v5;
      v6 = 0LL;
      if ( v5 )
      {
        v7 = (char *)v13[0];
        do
        {
          v8 = 4216LL * (unsigned int)v6;
          *(_DWORD *)&v7[v8] = 4216;
          *(_DWORD *)((char *)v13[0] + v8 + 116) = 120;
          *(_DWORD *)((char *)v13[0] + v8 + 112) = 2168;
          v7 = (char *)v13[0];
          PropertyArray[v6] = (PEVENT_TRACE_PROPERTIES)((char *)v13[0] + v8);
          v6 = (unsigned int)(v6 + 1);
          v5 = LoggerCount;
        }
        while ( (unsigned int)v6 < LoggerCount );
      }
      v9 = QueryAllTracesW(PropertyArray, v5, &LoggerCount);
      v10 = v9;
      if ( v9 > 0 )
        v10 = (unsigned __int16)v9 | 0x80070000;
      if ( (v10 & 0x80000000) == 0 )
      {
        if ( (void **)a1 != v13 )
        {
          std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(a1);
          *(void **)a1 = v13[0];
          *(void **)(a1 + 8) = v13[1];
          *(_QWORD *)(a1 + 16) = v14;
          *(_OWORD *)v13 = 0LL;
          v14 = 0LL;
        }
        std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v13);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)v10);
        std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v13);
        result = v10;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x8E9,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                             v11);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)v3);
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v13);
    return v3;
  }
  return result;
}
