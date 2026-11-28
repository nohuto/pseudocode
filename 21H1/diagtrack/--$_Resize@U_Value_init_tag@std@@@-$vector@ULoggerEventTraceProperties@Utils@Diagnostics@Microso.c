/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18015C870
 * Callers:
 *     ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800C4CCC (-GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$vector@ULoggerEventTracePropert.c)
 * Callees:
 *     ?_Ufill@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x180142404 (-_Ufill@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@ULoggerEv.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize<std::_Value_init_tag>(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // r8
  __int64 v5; // rcx

  result = (unsigned __int64)((unsigned __int128)((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1)
                                                * (__int128)0x1F16D4C4401F16D5LL) >> 64) >> 63;
  v4 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 4216LL;
  if ( a2 >= v4 )
  {
    if ( a2 > v4 )
    {
      v5 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
      if ( a2 <= v5 / 4216 )
      {
        result = (__int64)std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Ufill(
                            v5,
                            *(_DWORD **)(a1 + 8),
                            a2 - v4);
        *(_QWORD *)(a1 + 8) = result;
      }
      else
      {
        return std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize_reallocate<std::_Value_init_tag>(
                 (const void **)a1,
                 a2);
      }
    }
  }
  else
  {
    result = *(_QWORD *)a1 + 4216 * a2;
    *(_QWORD *)(a1 + 8) = result;
  }
  return result;
}
