/*
 * XREFs of ??$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18024AC58
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180162EA8 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioReportEntry@Diagnostics@Microsoft@@0AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x18024AC1C (--$_Destroy_range@V-$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSc.c)
 *     ??$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x18024CD20 (--$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@PEAU123@V-$allocator@UScen.c)
 *     ??$construct@UScenarioReportEntry@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@1@QEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x18024CD64 (--$construct@UScenarioReportEntry@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$al.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioReportEntry>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // r12
  size_t v12; // rcx
  char *v13; // rax
  __int64 v14; // rcx
  char *v15; // rdi
  __int64 v16; // r13
  char *v17; // rdx
  char *v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rdx
  char *v21; // r8
  __int64 v22; // rcx
  __int64 result; // rax
  char *v24; // [rsp+20h] [rbp-48h]
  __int64 v25; // [rsp+70h] [rbp+8h]
  unsigned __int64 v26; // [rsp+78h] [rbp+10h]
  __int64 v28; // [rsp+88h] [rbp+20h]

  v5 = (a2 - *a1) / 112;
  v6 = (a1[1] - *a1) / 112;
  if ( v6 == 0x249249249249249LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) / 112;
  v9 = v8 >> 1;
  if ( v8 <= 0x249249249249249LL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v26 = v10;
  v11 = 112 * v10;
  v12 = 112 * v10;
  if ( v10 > 0x249249249249249LL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v15 = v13;
  v24 = v13;
  v16 = 112 * v5;
  v17 = &v13[112 * v5];
  v18 = v17 + 112;
  v28 = (__int64)(v17 + 112);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>::construct<Microsoft::Diagnostics::ScenarioReportEntry,Microsoft::Diagnostics::ScenarioReportEntry>(
      v14,
      v17,
      a3);
    v25 = v19;
    v20 = a1[1];
    v21 = v15;
    v22 = *a1;
    if ( a2 != v20 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioReportEntry *,Microsoft::Diagnostics::ScenarioReportEntry *,std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
        v22,
        a2,
        v15);
      v25 = (__int64)v15;
      v21 = v18;
      v20 = a1[1];
      v22 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioReportEntry *,Microsoft::Diagnostics::ScenarioReportEntry *,std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
      v22,
      v20,
      v21);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(112 * ((a1[2] - *a1) / 112)));
    }
    *a1 = (__int64)v15;
    a1[1] = (__int64)&v15[112 * v7];
    a1[2] = (__int64)&v15[v11];
    result = v16 + *a1;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(v25, v28);
    std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(112 * v26));
    throw;
  }
  return result;
}
