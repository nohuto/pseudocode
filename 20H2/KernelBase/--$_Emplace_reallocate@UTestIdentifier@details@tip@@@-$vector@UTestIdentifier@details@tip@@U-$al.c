/*
 * XREFs of ??$_Emplace_reallocate@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifier@details@tip@@QEAU234@$$QEAU234@@Z @ 0x1800A65C4
 * Callers:
 *     ??$emplace_back@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip@@$$QEAU234@@Z @ 0x1800A93E0 (--$emplace_back@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$allocator.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Change_array@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@AEAAXQEAUTestIdentifier@details@tip@@_K1@Z @ 0x1800AFD30 (-_Change_array@-$vector@UTestIdentifier@details@tip@@U-$allocator@UTestIdentifier@details@tip@@@.c)
 *     ?_Xlength@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@CAXXZ @ 0x1800B0358 (-_Xlength@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@det.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B2E30 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800B5D40 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 */

__int64 __fastcall std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::_Emplace_reallocate<tip::details::TestIdentifier>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v8; // r14
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  char *FastFailOnErr; // r10
  __int64 v14; // r14
  char *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  char *v19; // rcx
  int v21; // eax
  UINT v22; // eax
  int v23; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  v4 = a2 - *a1;
  v6 = a1[1] - *a1;
  v8 = v4 / 20;
  if ( v6 / 20 == 0xCCCCCCCCCCCCCCCLL )
    std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Xlength();
  v9 = v6 / 20 + 1;
  v10 = (a1[2] - *a1) / 20;
  v11 = v10 >> 1;
  if ( v10 <= 0xCCCCCCCCCCCCCCCLL - (v10 >> 1) )
  {
    v12 = v11 + v10;
    if ( v11 + v10 < v9 )
      v12 = v9;
  }
  else
  {
    v12 = v9;
  }
  if ( v12 > 0xCCCCCCCCCCCCCCCLL )
  {
    v22 = wil::verify_hresult<long>(0x8000000B);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x29,
      (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)v22,
      v23);
    __debugbreak();
  }
  FastFailOnErr = (char *)tip::details_abi::RtlAllocateFastFailOnErr(20 * v12, v10);
  v14 = 20 * v8;
  v15 = FastFailOnErr;
  *(_OWORD *)&FastFailOnErr[v14] = *(_OWORD *)a3;
  *(_DWORD *)&FastFailOnErr[v14 + 16] = *(_DWORD *)(a3 + 16);
  v16 = a1[1];
  v17 = *a1;
  if ( v3 == v16 )
  {
    while ( v17 != v16 )
    {
      *(_OWORD *)v15 = *(_OWORD *)v17;
      v21 = *(_DWORD *)(v17 + 16);
      v17 += 20LL;
      *((_DWORD *)v15 + 4) = v21;
      v15 += 20;
    }
  }
  else
  {
    if ( v17 != v3 )
    {
      do
      {
        *(_OWORD *)v15 = *(_OWORD *)v17;
        v18 = *(_DWORD *)(v17 + 16);
        v17 += 20LL;
        *((_DWORD *)v15 + 4) = v18;
        v15 += 20;
      }
      while ( v17 != v3 );
      v16 = a1[1];
    }
    if ( v3 != v16 )
    {
      v19 = &FastFailOnErr[v14 - v3];
      do
      {
        *(_OWORD *)&v19[v3 + 20] = *(_OWORD *)v3;
        *(_DWORD *)&v19[v3 + 36] = *(_DWORD *)(v3 + 16);
        v3 += 20LL;
      }
      while ( v3 != v16 );
    }
  }
  std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::_Change_array(
    a1,
    FastFailOnErr,
    v9,
    v12);
  return v14 + *a1;
}
