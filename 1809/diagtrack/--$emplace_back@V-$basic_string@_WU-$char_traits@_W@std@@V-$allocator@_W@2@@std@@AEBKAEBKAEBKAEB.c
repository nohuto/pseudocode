/*
 * XREFs of ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBKAEBKAEBKAEBKAEBKAEBKAEBKAEBK@?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTraceSessionDetails@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK1111111@Z @ 0x180216834
 * Callers:
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180216F7C (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UTraceSess.c)
 * Callees:
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBKAEBKAEBKAEBKAEBKAEBKAEBKAEBK@?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTraceSessionDetails@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK2222222@Z @ 0x1802164C0 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBKAEBK.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::TraceSessionDetails>::emplace_back<std::wstring,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &>(
        _QWORD *a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10)
{
  __int64 v12; // rdx
  unsigned __int64 result; // rax

  v12 = a1[1];
  if ( a1[2] == v12 )
    return std::vector<Microsoft::Diagnostics::TraceSessionDetails>::_Emplace_reallocate<std::wstring,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &>(
             a1,
             (char *)v12,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10);
  *(_QWORD *)(v12 + 16) = 0LL;
  *(_QWORD *)(v12 + 24) = 0LL;
  *(_OWORD *)v12 = *(_OWORD *)a2;
  *(_OWORD *)(v12 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  *(_DWORD *)(v12 + 32) = *a3;
  *(_DWORD *)(v12 + 36) = *a4;
  *(_DWORD *)(v12 + 40) = *a5;
  *(_DWORD *)(v12 + 44) = *a6;
  *(_DWORD *)(v12 + 48) = *a7;
  *(_DWORD *)(v12 + 52) = *a8;
  *(_DWORD *)(v12 + 56) = *a9;
  *(_DWORD *)(v12 + 60) = *a10;
  result = a1[1];
  a1[1] = result + 64;
  return result;
}
