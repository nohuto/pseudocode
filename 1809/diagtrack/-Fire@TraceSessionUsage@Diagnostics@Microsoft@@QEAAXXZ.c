/*
 * XREFs of ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802169B8
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F5AB0 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180216AB8 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UTraceSessionDetails@Di.c)
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180216F7C (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UTraceSess.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSessionUsage::Fire(_FILETIME *this)
{
  const char *v2; // r9
  _FILETIME v3; // rbx
  __int64 v4; // rcx
  void *v5; // rdi
  __int64 i; // rbx
  void *v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  try
  {
    v3 = SystemTimeAsFileTime;
    if ( *(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)this >= 0x324A9A7000uLL )
    {
      v7 = 0LL;
      v8 = 0LL;
      if ( (int)Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails(216000000000LL, &v7) >= 0
        && (int)Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic(v4, &v7) >= 0 )
      {
        *this = v3;
      }
      v5 = v7;
      if ( v7 )
      {
        for ( i = (__int64)v7; i != (_QWORD)v8; i += 64LL )
          std::wstring::_Tidy_deallocate(i);
        std::_Deallocate<16,0>(
          v5,
          (const struct std::nothrow_t *)((*((_QWORD *)&v8 + 1) - (_QWORD)v5) & 0xFFFFFFFFFFFFFFC0uLL));
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
      v2);
  }
}
