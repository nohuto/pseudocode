/*
 * XREFs of ??$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1801A2480
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801A5104 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801A2230 (--$_Uninitialized_move_al_unchecked@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V-$al.c)
 *     ?_Calculate_growth@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1801A72F4 (-_Calculate_growth@-$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioRe.c)
 *     ?_Change_array@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioReportEntry@Diagnostics@Microsoft@@_K1@Z @ 0x1801A73F0 (-_Change_array@-$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioReport.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::emplace_back<Microsoft::Diagnostics::ScenarioReportEntry>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // r15
  char *v8; // rax
  char *v9; // r14
  __int64 v10; // rcx
  char *v12; // [rsp+80h] [rbp+18h]

  v4 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v4 )
  {
    v6 = (v4 - *(_QWORD *)a1) / 88;
    if ( v6 == 0x2E8BA2E8BA2E8BALL )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Calculate_growth(a1, v6 + 1);
    v8 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v7, 0x58uLL);
    v9 = v8;
    v12 = v8;
    try
    {
      v10 = 88 * v6;
      *(_OWORD *)&v8[v10] = *(_OWORD *)a2;
      *(_QWORD *)&v8[v10 + 32] = 0LL;
      *(_QWORD *)&v8[v10 + 40] = 0LL;
      *(_OWORD *)&v8[v10 + 16] = *(_OWORD *)(a2 + 16);
      *(_OWORD *)&v8[v10 + 32] = *(_OWORD *)(a2 + 32);
      *(_QWORD *)(a2 + 32) = 0LL;
      *(_QWORD *)(a2 + 40) = 7LL;
      *(_WORD *)(a2 + 16) = 0;
      *(_DWORD *)&v8[v10 + 48] = *(_DWORD *)(a2 + 48);
      *(_DWORD *)&v8[v10 + 52] = *(_DWORD *)(a2 + 52);
      *(_DWORD *)&v8[v10 + 56] = *(_DWORD *)(a2 + 56);
      *(_WORD *)&v8[v10 + 60] = *(_WORD *)(a2 + 60);
      *(_WORD *)&v8[v10 + 62] = *(_WORD *)(a2 + 62);
      *(_DWORD *)&v8[v10 + 64] = *(_DWORD *)(a2 + 64);
      *(_WORD *)&v8[v10 + 68] = *(_WORD *)(a2 + 68);
      *(_WORD *)&v8[v10 + 70] = *(_WORD *)(a2 + 70);
      *(_WORD *)&v8[v10 + 72] = *(_WORD *)(a2 + 72);
      *(_WORD *)&v8[v10 + 74] = *(_WORD *)(a2 + 74);
      *(_WORD *)&v8[v10 + 76] = *(_WORD *)(a2 + 76);
      *(_WORD *)&v8[v10 + 78] = *(_WORD *)(a2 + 78);
      *(_WORD *)&v8[v10 + 80] = *(_WORD *)(a2 + 80);
      *(_WORD *)&v8[v10 + 82] = *(_WORD *)(a2 + 82);
      *(_WORD *)&v8[v10 + 84] = *(_WORD *)(a2 + 84);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ScenarioReportEntry *,Microsoft::Diagnostics::ScenarioReportEntry *,std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
        *(char **)a1,
        *(char **)(a1 + 8),
        v8);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v12[88 * v6 + 16]);
      std::_Deallocate(v12, v7, 0x58uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Change_array(a1, v9, v6 + 1, v7);
    v5 = *(_QWORD *)(a1 + 8);
  }
  else
  {
    *(_OWORD *)v4 = *(_OWORD *)a2;
    *(_QWORD *)(v4 + 32) = 0LL;
    *(_QWORD *)(v4 + 40) = 0LL;
    *(_OWORD *)(v4 + 16) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v4 + 32) = *(_OWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 40) = 7LL;
    *(_WORD *)(a2 + 16) = 0;
    *(_DWORD *)(v4 + 48) = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(v4 + 52) = *(_DWORD *)(a2 + 52);
    *(_DWORD *)(v4 + 56) = *(_DWORD *)(a2 + 56);
    *(_WORD *)(v4 + 60) = *(_WORD *)(a2 + 60);
    *(_WORD *)(v4 + 62) = *(_WORD *)(a2 + 62);
    *(_DWORD *)(v4 + 64) = *(_DWORD *)(a2 + 64);
    *(_WORD *)(v4 + 68) = *(_WORD *)(a2 + 68);
    *(_WORD *)(v4 + 70) = *(_WORD *)(a2 + 70);
    *(_WORD *)(v4 + 72) = *(_WORD *)(a2 + 72);
    *(_WORD *)(v4 + 74) = *(_WORD *)(a2 + 74);
    *(_WORD *)(v4 + 76) = *(_WORD *)(a2 + 76);
    *(_WORD *)(v4 + 78) = *(_WORD *)(a2 + 78);
    *(_WORD *)(v4 + 80) = *(_WORD *)(a2 + 80);
    *(_WORD *)(v4 + 82) = *(_WORD *)(a2 + 82);
    *(_WORD *)(v4 + 84) = *(_WORD *)(a2 + 84);
    *(_QWORD *)(a1 + 8) += 88LL;
    v5 = *(_QWORD *)(a1 + 8);
  }
  return v5 - 88;
}
