/*
 * XREFs of ?_Unchecked_end@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@XZ @ 0x180027CD8
 * Callers:
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180139DF8 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_strin.c)
 * Callees:
 *     ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@XZ @ 0x1800064A0 (-_Mylast@-$_Vector_alloc@U-$_Vec_base_types@ULoggerEventTraceProperties@Utils@Diagnostics@Micros.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Unchecked_end(__int64 a1)
{
  return *(_QWORD *)std::_Vector_alloc<std::_Vec_base_types<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>::_Mylast(a1);
}
