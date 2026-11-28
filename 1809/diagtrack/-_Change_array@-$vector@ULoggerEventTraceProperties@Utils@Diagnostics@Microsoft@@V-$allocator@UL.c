/*
 * XREFs of ?_Change_array@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@_K1@Z @ 0x1800C98F0
 * Callers:
 *     std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___ @ 0x1800C6D44 (std--vector_Microsoft--Diagnostics--Utils--LoggerEventTraceProperties_std--allocator_Microsoft--.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)(4216 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v6) / 4216LL)));
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 4216 * a3;
  result = a2 + 4216 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
