/*
 * XREFs of ?_Ufill@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x18013B6C4
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18013B570 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnost.c)
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180156720 (--$_Resize@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microso.c)
 * Callees:
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 */

_DWORD *__fastcall std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Ufill(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a3; i; --i )
  {
    memset_0(a2, 0, 0x1078uLL);
    *a2 = 4216;
    a2[11] = 0x20000;
    a2[29] = 120;
    a2[28] = 2168;
    a2 += 1054;
  }
  return a2;
}
