/*
 * XREFs of ??$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801FA8F4
 * Callers:
 *     ??$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1801FD8DC (--$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntry@Diagn.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@QEAU123@1AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801FD724 (--$_Uninitialized_move_al_unchecked@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V-$al.c)
 *     ?_Change_array@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioReportEntry@Diagnostics@Microsoft@@_K1@Z @ 0x1802034B0 (-_Change_array@-$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioReport.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioReportEntry>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  size_t v12; // rcx
  _QWORD *v13; // rdi
  __int64 v14; // r15
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 result; // rax
  _QWORD *v21; // [rsp+88h] [rbp+10h]

  v6 = (a2 - *a1) / 112;
  v7 = (a1[1] - *a1) / 112;
  if ( v7 == 0x249249249249249LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 112;
  v10 = v9 >> 1;
  if ( v9 <= 0x249249249249249LL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 112 * v11;
  if ( v11 > 0x249249249249249LL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 14 * v6;
  v15 = &v13[v14];
  try
  {
    *(_OWORD *)v15 = *(_OWORD *)a3;
    v15[4] = 0LL;
    v15[5] = 0LL;
    *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
    *((_OWORD *)v15 + 2) = *(_OWORD *)(a3 + 32);
    *(_QWORD *)(a3 + 32) = 0LL;
    *(_QWORD *)(a3 + 40) = 7LL;
    *(_WORD *)(a3 + 16) = 0;
    v15[6] = *(_QWORD *)(a3 + 48);
    v15[7] = *(_QWORD *)(a3 + 56);
    *((_DWORD *)v15 + 16) = *(_DWORD *)(a3 + 64);
    *((_DWORD *)v15 + 17) = *(_DWORD *)(a3 + 68);
    *((_DWORD *)v15 + 18) = *(_DWORD *)(a3 + 72);
    *((_DWORD *)v15 + 19) = *(_DWORD *)(a3 + 76);
    *((_WORD *)v15 + 40) = *(_WORD *)(a3 + 80);
    *((_WORD *)v15 + 41) = *(_WORD *)(a3 + 82);
    *((_DWORD *)v15 + 21) = *(_DWORD *)(a3 + 84);
    *((_WORD *)v15 + 44) = *(_WORD *)(a3 + 88);
    *((_WORD *)v15 + 45) = *(_WORD *)(a3 + 90);
    *((_WORD *)v15 + 46) = *(_WORD *)(a3 + 92);
    *((_WORD *)v15 + 47) = *(_WORD *)(a3 + 94);
    *((_WORD *)v15 + 48) = *(_WORD *)(a3 + 96);
    *((_WORD *)v15 + 49) = *(_WORD *)(a3 + 98);
    *((_WORD *)v15 + 50) = *(_WORD *)(a3 + 100);
    *((_WORD *)v15 + 51) = *(_WORD *)(a3 + 102);
    *((_WORD *)v15 + 52) = *(_WORD *)(a3 + 104);
    v21 = &v13[v14];
    v16 = a1[1];
    v17 = (__int64)v13;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ScenarioReportEntry *,Microsoft::Diagnostics::ScenarioReportEntry *,std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
        v18,
        a2,
        v13);
      v21 = v13;
      v17 = (__int64)&v13[v14 + 14];
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ScenarioReportEntry *,Microsoft::Diagnostics::ScenarioReportEntry *,std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
      v18,
      v16,
      v17);
    std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Change_array(a1, v13, v8, v11);
    result = v14 * 8 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Destroy(v19, v21, &v13[v14 + 14]);
    std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(112 * v11));
    throw;
  }
  return result;
}
