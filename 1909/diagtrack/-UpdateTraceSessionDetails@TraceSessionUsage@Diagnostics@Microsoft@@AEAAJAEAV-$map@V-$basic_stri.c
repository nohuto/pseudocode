/*
 * XREFs of ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18022DD30
 * Callers:
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022D524 (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180014384 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18018AE90 (-GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$vector@ULoggerEventTracePropert.c)
 *     ?_Tidy@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18018DCD0 (-_Tidy@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBKAEBKAEBKAEBKAEBKKAEBKAEBQEAX@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK1111$$QEAK1AEBQEAX@Z @ 0x18022D410 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBKAEBKAEBKAEB.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails(__int64 a1, __int64 *a2)
{
  int AllEtwTraceSessions; // eax
  unsigned int v4; // ebx
  __int64 result; // rax
  __int64 v6; // rdi
  char *v7; // rax
  _QWORD *v8; // rax
  const char *v9; // r9
  int v10; // [rsp+60h] [rbp-88h] BYREF
  __int128 v11; // [rsp+68h] [rbp-80h] BYREF
  __int64 v12; // [rsp+78h] [rbp-70h]
  __int64 v13; // [rsp+80h] [rbp-68h]
  _BYTE v14[16]; // [rsp+88h] [rbp-60h] BYREF
  _QWORD v15[4]; // [rsp+98h] [rbp-50h] BYREF
  char v16[32]; // [rsp+B8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v13 = -2LL;
  v11 = 0LL;
  v12 = 0LL;
  AllEtwTraceSessions = Microsoft::Diagnostics::Utils::Os::GetAllEtwTraceSessions((__int64)&v11);
  v4 = AllEtwTraceSessions;
  if ( AllEtwTraceSessions >= 0 )
  {
    v6 = v11;
    try
    {
      while ( v6 != *((_QWORD *)&v11 + 1) )
      {
        v10 = *(_DWORD *)(v6 + 96) + *(_DWORD *)(v6 + 100);
        v7 = std::wstring::wstring(v16, (_WORD *)(v6 + 120));
        v8 = std::wstring::substr((__int64)v7, v15, 0LL);
        std::map<std::wstring,Microsoft::Diagnostics::TraceSessionDetails>::_Try_emplace<std::wstring,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long,unsigned long const &,void * const &>(
          a2,
          (__int64)v14,
          (__int64)v8,
          v6 + 64,
          v6 + 48,
          v6 + 80,
          v6 + 84,
          v6 + 92,
          (__int64)&v10,
          v6 + 88,
          v6 + 104);
        std::wstring::_Tidy_deallocate((__int64)v15);
        std::wstring::_Tidy_deallocate((__int64)v16);
        v6 += 4216LL;
      }
      std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy((__int64)&v11);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x6F,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
                             v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
      (const char *)(unsigned int)AllEtwTraceSessions);
    std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Tidy((__int64)&v11);
    return v4;
  }
  return result;
}
