/*
 * XREFs of ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180216F7C
 * Callers:
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802169B8 (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Unchecked_begin@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@XZ @ 0x180035DB4 (-_Unchecked_begin@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator.c)
 *     ?_Unchecked_end@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@XZ @ 0x180035DD0 (-_Unchecked_end@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@U.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800C83F0 (-GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$vector@ULoggerEventTracePropert.c)
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800C9980 (-_Tidy@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBKAEBKAEBKAEBKAEBKAEBKAEBKAEBK@?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTraceSessionDetails@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK1111111@Z @ 0x180216834 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBKAEBKAEBKAEB.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails(__int64 a1, _QWORD *a2)
{
  int AllEtwTraceSessions; // eax
  unsigned int v4; // ebx
  __int64 result; // rax
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r14
  char *v9; // rax
  _QWORD *v10; // rax
  const char *v11; // r9
  __int128 v12; // [rsp+58h] [rbp-80h] BYREF
  __int64 v13; // [rsp+68h] [rbp-70h]
  __int64 v14; // [rsp+70h] [rbp-68h]
  _QWORD v15[4]; // [rsp+78h] [rbp-60h] BYREF
  char v16[32]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v14 = -2LL;
  v12 = 0LL;
  v13 = 0LL;
  AllEtwTraceSessions = Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions((__int64)&v12);
  v4 = AllEtwTraceSessions;
  if ( AllEtwTraceSessions >= 0 )
  {
    v6 = std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Unchecked_begin((__int64)&v12);
    v7 = std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Unchecked_end((__int64)&v12);
    v8 = v7;
    try
    {
      while ( v6 != v8 )
      {
        v9 = std::wstring::wstring(v16, (_WORD *)(v6 + 120));
        v10 = std::wstring::substr((__int64)v9, v15, 0LL);
        std::vector<Microsoft::Diagnostics::TraceSessionDetails>::emplace_back<std::wstring,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &>(
          a2,
          (__int64)v10,
          (_DWORD *)(v6 + 64),
          (_DWORD *)(v6 + 48),
          (_DWORD *)(v6 + 52),
          (_DWORD *)(v6 + 56),
          (_DWORD *)(v6 + 60),
          (_DWORD *)(v6 + 80),
          (_DWORD *)(v6 + 84),
          (_DWORD *)(v6 + 92));
        std::wstring::_Tidy_deallocate((__int64)v15);
        std::wstring::_Tidy_deallocate((__int64)v16);
        v6 += 4216LL;
      }
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy((__int64)&v12);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x3E,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
                             v11);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
      (const char *)(unsigned int)AllEtwTraceSessions);
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy((__int64)&v12);
    return v4;
  }
  return result;
}
