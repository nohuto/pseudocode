/*
 * XREFs of ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAVActionType@34@$$QEA_K@Z @ 0x18014DC4C
 * Callers:
 *     ??$emplace_back@VActionType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAVActionType@34@$$QEA_K@Z @ 0x18014E2B0 (--$emplace_back@VActionType@Diagnostics@Microsoft@@_K@-$vector@UScenarioDbLookupPair@Diagnostics.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800554F4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K1@Z @ 0x18005552C (-_Change_array@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18014EC68 (-ConvertActionTypeToScenarioDbObjectType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA-AVScenar.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType,unsigned __int64>(
        char **a1,
        char *a2,
        unsigned __int16 *a3,
        __int64 *a4)
{
  char *v6; // rdi
  signed __int64 v8; // r14
  __int64 v9; // rax
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  _QWORD *v12; // rax
  __int64 v13; // r15
  unsigned __int64 v14; // r14
  char *v15; // r13
  __int64 v16; // rbx
  char *v17; // rcx
  char *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int64 result; // rax
  void *v23; // [rsp+20h] [rbp-38h]
  unsigned __int64 v24; // [rsp+60h] [rbp+8h]
  __int64 v25; // [rsp+68h] [rbp+10h]

  v6 = a2;
  v8 = a2 - *a1;
  v9 = (a1[1] - *a1) >> 4;
  if ( v9 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v25 = v9 + 1;
  v24 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v9 + 1);
  v10 = 16 * v24;
  if ( v24 > v11 )
    v10 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v13 = (__int64)v12;
  v23 = v12;
  try
  {
    v14 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
    v15 = (char *)v12 + v14;
    v16 = *a4;
    Microsoft::Diagnostics::ScenarioDbLookupPair::ConvertActionTypeToScenarioDbObjectType((char *)v12 + v14, *a3);
    *((_QWORD *)v15 + 1) = v16;
    v17 = a1[1];
    v18 = *a1;
    if ( v6 == v17 )
    {
      if ( v18 != v17 )
      {
        v19 = v13 - (_QWORD)v18;
        do
        {
          *(_OWORD *)&v18[v19] = *(_OWORD *)v18;
          v18 += 16;
        }
        while ( v18 != v17 );
      }
    }
    else
    {
      if ( v18 != v6 )
      {
        v20 = v13 - (_QWORD)v18;
        do
        {
          *(_OWORD *)&v18[v20] = *(_OWORD *)v18;
          v18 += 16;
        }
        while ( v18 != v6 );
        v17 = a1[1];
      }
      if ( v6 != v17 )
      {
        v21 = v15 + 16 - v6;
        do
        {
          *(_OWORD *)&v6[v21] = *(_OWORD *)v6;
          v6 += 16;
        }
        while ( v6 != v17 );
      }
    }
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array((__int64)a1, v13, v25, v24);
    result = (unsigned __int64)&(*a1)[v14];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v23, (const struct std::nothrow_t *)(16 * v24));
    throw;
  }
  return result;
}
