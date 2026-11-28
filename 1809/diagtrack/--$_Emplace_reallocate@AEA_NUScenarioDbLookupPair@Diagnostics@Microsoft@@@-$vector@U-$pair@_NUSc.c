/*
 * XREFs of ??$_Emplace_reallocate@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAU21@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180158EB4
 * Callers:
 *     ??$emplace_back@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18015A04C (--$emplace_back@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@U-$pair@_NUScenarioD.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18015DB2C (-_Change_array@-$vector@U-$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 */

__int64 __fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Emplace_reallocate<bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
        __int64 *a1,
        __int64 a2,
        _BYTE *a3,
        _OWORD *a4)
{
  __int64 v6; // rbx
  __int64 v8; // r15
  __int64 v9; // rdx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  size_t v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rdx
  __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rax
  char *v20; // r8
  char *v21; // rcx
  char *v22; // rax
  __int64 result; // rax
  void *v24; // [rsp+68h] [rbp+10h]

  v6 = a2;
  v8 = (a2 - *a1) / 24;
  v9 = (a1[1] - *a1) / 24;
  if ( v9 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector<T> too long");
  v10 = v9 + 1;
  v11 = (a1[2] - *a1) / 24;
  v12 = v11 >> 1;
  if ( v11 <= 0xAAAAAAAAAAAAAAALL - (v11 >> 1) )
  {
    v13 = v12 + v11;
    if ( v12 + v11 < v10 )
      v13 = v10;
  }
  else
  {
    v13 = v10;
  }
  v14 = 24 * v13;
  if ( v13 > 0xAAAAAAAAAAAAAAALL )
    v14 = -1LL;
  v15 = std::_Allocate<16,std::_Default_allocate_traits,0>(v14);
  v16 = v15;
  v24 = v15;
  try
  {
    v17 = 3 * v8;
    LOBYTE(v15[v17]) = *a3;
    *(_OWORD *)&v15[v17 + 1] = *a4;
    v18 = a1[1];
    v19 = *a1;
    if ( v6 == v18 )
    {
      if ( v19 != v18 )
      {
        v20 = (char *)v16 - v19;
        do
        {
          *(_OWORD *)&v20[v19] = *(_OWORD *)v19;
          *(_QWORD *)&v20[v19 + 16] = *(_QWORD *)(v19 + 16);
          v19 += 24LL;
        }
        while ( v19 != v18 );
      }
    }
    else
    {
      if ( v19 != v6 )
      {
        v21 = (char *)v16 - v19;
        do
        {
          *(_OWORD *)&v21[v19] = *(_OWORD *)v19;
          *(_QWORD *)&v21[v19 + 16] = *(_QWORD *)(v19 + 16);
          v19 += 24LL;
        }
        while ( v19 != v6 );
        v18 = a1[1];
      }
      if ( v6 != v18 )
      {
        v22 = (char *)&v16[v17 + 3] - v6;
        do
        {
          *(_OWORD *)&v22[v6] = *(_OWORD *)v6;
          *(_QWORD *)&v22[v6 + 16] = *(_QWORD *)(v6 + 16);
          v6 += 24LL;
        }
        while ( v6 != v18 );
      }
    }
    std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Change_array(a1, v16, v10, v13, -2LL);
    result = *a1 + 8 * v17;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(24 * v13));
    throw;
  }
  return result;
}
