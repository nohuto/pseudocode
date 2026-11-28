/*
 * XREFs of ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800A9238
 * Callers:
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180139DF8 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_strin.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___ @ 0x1800A7CDC (std--vector_Microsoft--Diagnostics--Utils--LoggerEventTraceProperties_std--allocator_Microsoft--.c)
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800AA568 (-_Tidy@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions(__int64 a1)
{
  signed int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  ULONG v6; // edx
  __int64 v7; // r9
  char *v8; // r8
  __int64 v9; // rcx
  signed int v10; // eax
  unsigned int v11; // ebx
  ULONG LoggerCount; // [rsp+20h] [rbp-248h] BYREF
  void *v13[2]; // [rsp+28h] [rbp-240h] BYREF
  __int64 v14; // [rsp+38h] [rbp-230h]
  __int64 v15; // [rsp+40h] [rbp-228h]
  PEVENT_TRACE_PROPERTIES PropertyArray[64]; // [rsp+50h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v15 = -2LL;
  try
  {
    *(_OWORD *)v13 = 0LL;
    v14 = 0LL;
    LoggerCount = 0;
    v2 = QueryAllTracesW(0LL, 0, &LoggerCount);
    v3 = v2;
    if ( v2 > 0 )
      v3 = (unsigned __int16)v2 | 0x80070000;
    if ( (v3 & 0x80000000) != 0 )
    {
      if ( v3 != -2147024662 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7D7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)v3);
        std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v13);
        return v3;
      }
      std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___(
        (__int64)v13,
        LoggerCount);
      memset_0(v13[0], 0, 4216 * (((char *)v13[1] - (char *)v13[0]) / 4216));
      v6 = LoggerCount;
      if ( LoggerCount > 0x40 )
        v6 = 64;
      LoggerCount = v6;
      v7 = 0LL;
      if ( v6 )
      {
        v8 = (char *)v13[0];
        do
        {
          v9 = 4216LL * (unsigned int)v7;
          *(_DWORD *)&v8[v9] = 4216;
          *(_DWORD *)((char *)v13[0] + v9 + 116) = 120;
          *(_DWORD *)((char *)v13[0] + v9 + 112) = 2168;
          v8 = (char *)v13[0];
          PropertyArray[v7] = (PEVENT_TRACE_PROPERTIES)((char *)v13[0] + v9);
          v7 = (unsigned int)(v7 + 1);
          v6 = LoggerCount;
        }
        while ( (unsigned int)v7 < LoggerCount );
      }
      v10 = QueryAllTracesW(PropertyArray, v6, &LoggerCount);
      v11 = v10;
      if ( v10 > 0 )
        v11 = (unsigned __int16)v10 | 0x80070000;
      if ( (v11 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7F4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
          (const char *)v11);
        std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v13);
        return v11;
      }
      if ( (void **)a1 != v13 )
      {
        std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(a1);
        *(void **)a1 = v13[0];
        *(void **)(a1 + 8) = v13[1];
        *(_QWORD *)(a1 + 16) = v14;
        *(_OWORD *)v13 = 0LL;
        v14 = 0LL;
      }
    }
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy(v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7F9,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v4);
  }
  return result;
}
