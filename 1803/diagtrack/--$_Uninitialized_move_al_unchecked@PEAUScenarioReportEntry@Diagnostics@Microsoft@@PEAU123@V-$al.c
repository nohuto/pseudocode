/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801A2230
 * Callers:
 *     ??$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1801A2480 (--$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntry@Diagn.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ScenarioReportEntry *,Microsoft::Diagnostics::ScenarioReportEntry *,std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
        char *a1,
        char *a2,
        _OWORD *a3)
{
  char *v3; // r10
  char *v4; // r9
  __int64 v5; // rcx
  __int64 v7; // [rsp+50h] [rbp+18h]
  __int64 v8; // [rsp+58h] [rbp+20h]

  v7 = (__int64)a3;
  v8 = (__int64)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 16;
      v4 = (char *)a3 + 40;
      v5 = a1 - (char *)a3 - 40;
      do
      {
        *a3 = *(_OWORD *)&v4[v5];
        *((_QWORD *)v4 - 1) = 0LL;
        *(_QWORD *)v4 = 0LL;
        *(_OWORD *)(v4 - 24) = *(_OWORD *)v3;
        *(_OWORD *)(v4 - 8) = *((_OWORD *)v3 + 1);
        *((_QWORD *)v3 + 2) = 0LL;
        *((_QWORD *)v3 + 3) = 7LL;
        *(_WORD *)v3 = 0;
        *((_DWORD *)v4 + 2) = *((_DWORD *)v3 + 8);
        *((_DWORD *)v4 + 3) = *((_DWORD *)v3 + 9);
        *((_DWORD *)v4 + 4) = *((_DWORD *)v3 + 10);
        *((_WORD *)v4 + 10) = *((_WORD *)v3 + 22);
        *((_WORD *)v4 + 11) = *((_WORD *)v3 + 23);
        *((_DWORD *)v4 + 6) = *((_DWORD *)v3 + 12);
        *((_WORD *)v4 + 14) = *((_WORD *)v3 + 26);
        *((_WORD *)v4 + 15) = *((_WORD *)v3 + 27);
        *((_WORD *)v4 + 16) = *((_WORD *)v3 + 28);
        *((_WORD *)v4 + 17) = *((_WORD *)v3 + 29);
        *((_WORD *)v4 + 18) = *((_WORD *)v3 + 30);
        *((_WORD *)v4 + 19) = *((_WORD *)v3 + 31);
        *((_WORD *)v4 + 20) = *((_WORD *)v3 + 32);
        *((_WORD *)v4 + 21) = *((_WORD *)v3 + 33);
        *((_WORD *)v4 + 22) = *((_WORD *)v3 + 34);
        a3 = (_OWORD *)((char *)a3 + 88);
        v7 = (__int64)a3;
        v4 += 88;
        v3 += 88;
      }
      while ( &v4[v5] != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(v8, v7);
    throw;
  }
  return a3;
}
