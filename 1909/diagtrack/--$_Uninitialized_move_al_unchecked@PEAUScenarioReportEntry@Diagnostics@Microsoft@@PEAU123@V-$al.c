/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@QEAU123@1AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18020BEEC
 * Callers:
 *     ??$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180208EF0 (--$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntr.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ScenarioReportEntry *,Microsoft::Diagnostics::ScenarioReportEntry *,std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v4; // r8
  _QWORD *v5; // r9
  __int64 v6; // rax

  if ( a1 != a2 )
  {
    v4 = a1 + 16;
    v5 = (_QWORD *)a3 + 5;
    do
    {
      *a3 = *(_OWORD *)(v4 - 16);
      *(v5 - 1) = 0LL;
      a3 += 7;
      *v5 = 0LL;
      v5 += 14;
      *(_OWORD *)(v5 - 17) = *(_OWORD *)v4;
      *(_OWORD *)(v5 - 15) = *(_OWORD *)(v4 + 16);
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_WORD *)v4 = 0;
      v6 = *(_QWORD *)(v4 + 32);
      v4 += 112LL;
      *(v5 - 13) = v6;
      *(v5 - 12) = *(_QWORD *)(v4 - 72);
      *((_DWORD *)v5 - 22) = *(_DWORD *)(v4 - 64);
      *((_DWORD *)v5 - 21) = *(_DWORD *)(v4 - 60);
      *((_DWORD *)v5 - 20) = *(_DWORD *)(v4 - 56);
      *((_DWORD *)v5 - 19) = *(_DWORD *)(v4 - 52);
      *((_WORD *)v5 - 36) = *(_WORD *)(v4 - 48);
      *((_WORD *)v5 - 35) = *(_WORD *)(v4 - 46);
      *((_DWORD *)v5 - 17) = *(_DWORD *)(v4 - 44);
      *((_WORD *)v5 - 32) = *(_WORD *)(v4 - 40);
      *((_WORD *)v5 - 31) = *(_WORD *)(v4 - 38);
      *((_WORD *)v5 - 30) = *(_WORD *)(v4 - 36);
      *((_WORD *)v5 - 29) = *(_WORD *)(v4 - 34);
      *((_WORD *)v5 - 28) = *(_WORD *)(v4 - 32);
      *((_WORD *)v5 - 27) = *(_WORD *)(v4 - 30);
      *((_WORD *)v5 - 26) = *(_WORD *)(v4 - 28);
      *((_WORD *)v5 - 25) = *(_WORD *)(v4 - 26);
      *((_WORD *)v5 - 24) = *(_WORD *)(v4 - 24);
    }
    while ( v4 - 16 != a2 );
  }
  return a3;
}
