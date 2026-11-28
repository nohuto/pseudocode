/*
 * XREFs of ?_Destroy@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUScenarioReportEntry@Diagnostics@Microsoft@@0@Z @ 0x1802122A0
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::ScenarioReportEntry_std::allocator_Microsoft::Diagnostics::ScenarioReportEntry___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioReportEntry__::_1_::catch$41 @ 0x180209118 (_std--vector_Microsoft--Diagnostics--ScenarioReportEntry_std--allocator_Microsoft--Diagnostics--.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::wstring::_Tidy_deallocate(v4 + 16);
      v4 += 112LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
