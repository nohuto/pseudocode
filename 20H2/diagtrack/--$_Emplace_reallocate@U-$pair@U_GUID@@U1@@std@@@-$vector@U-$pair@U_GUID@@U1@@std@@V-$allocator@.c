/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@QEAAPEAU?$pair@U_GUID@@U1@@1@QEAU21@$$QEAU21@@Z @ 0x1801FE7C8
 * Callers:
 *     ?AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@@Z @ 0x1801FEB60 (-AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<_GUID,_GUID>>::_Emplace_reallocate<std::pair<_GUID,_GUID>>(
        __int64 a1,
        char *a2,
        _OWORD *a3)
{
  char *v4; // rbx
  unsigned __int64 v6; // r15
  __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r13
  size_t v13; // rcx
  char *v14; // rax
  char *v15; // r14
  unsigned __int64 v16; // r15
  char *v17; // rcx
  char *v18; // rax
  char *v19; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v22; // [rsp+50h] [rbp+8h]
  char *v23; // [rsp+58h] [rbp+10h]

  v4 = a2;
  v6 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v22 = v11;
  v12 = 32 * v11;
  v13 = 32 * v11;
  if ( v11 > 0x7FFFFFFFFFFFFFFLL )
    v13 = -1LL;
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v15 = v14;
  v23 = v14;
  try
  {
    v16 = v6 & 0xFFFFFFFFFFFFFFE0uLL;
    *(_OWORD *)&v14[v16] = *a3;
    *(_OWORD *)&v14[v16 + 16] = a3[1];
    v17 = *(char **)(a1 + 8);
    v18 = *(char **)a1;
    v19 = v15;
    if ( v4 == v17 )
    {
      while ( v18 != v17 )
      {
        *(_OWORD *)v19 = *(_OWORD *)v18;
        *((_OWORD *)v19 + 1) = *((_OWORD *)v18 + 1);
        v19 += 32;
        v18 += 32;
      }
    }
    else
    {
      if ( v18 != v4 )
      {
        do
        {
          *(_OWORD *)v19 = *(_OWORD *)v18;
          *((_OWORD *)v19 + 1) = *((_OWORD *)v18 + 1);
          v19 += 32;
          v18 += 32;
        }
        while ( v18 != v4 );
        v17 = *(char **)(a1 + 8);
      }
      if ( v4 != v17 )
      {
        v20 = &v15[v16 + 32] - v4;
        do
        {
          *(_OWORD *)&v4[v20] = *(_OWORD *)v4;
          *(_OWORD *)&v4[v20 + 16] = *((_OWORD *)v4 + 1);
          v4 += 32;
        }
        while ( v4 != v17 );
      }
    }
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFE0uLL));
    *(_QWORD *)a1 = v15;
    *(_QWORD *)(a1 + 8) = &v15[32 * v8];
    *(_QWORD *)(a1 + 16) = &v15[v12];
    result = v16 + *(_QWORD *)a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v23, (const struct std::nothrow_t *)(32 * v22));
    throw;
  }
  return result;
}
