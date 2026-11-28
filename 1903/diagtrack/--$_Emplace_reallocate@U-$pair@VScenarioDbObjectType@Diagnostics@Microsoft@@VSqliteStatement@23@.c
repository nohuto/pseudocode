/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@QEAAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@1@QEAU21@$$QEAU21@@Z @ 0x180130FC4
 * Callers:
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180133D70 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@AEAAXQEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@2@_K1@Z @ 0x180138170 (-_Change_array@-$vector@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23.c)
 */

__int64 __fastcall std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Emplace_reallocate<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r12
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r12
  _QWORD *v15; // r9
  char *v16; // r8
  char *v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 result; // rax
  void *v26; // [rsp+20h] [rbp-38h]
  _QWORD *v27; // [rsp+60h] [rbp+8h]
  __int64 v28; // [rsp+78h] [rbp+20h]

  v6 = (a2 - *a1) / 24;
  v7 = (a1[1] - *a1) / 24;
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 24;
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 24 * v11;
  if ( v11 > 0xAAAAAAAAAAAAAAALL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 3 * v6;
  v15 = &v13[v14];
  v28 = (__int64)&v13[v14 + 3];
  try
  {
    *(_WORD *)v15 = *(_WORD *)a3;
    v15[1] = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = 0LL;
    *((_DWORD *)v15 + 4) = *(_DWORD *)(a3 + 16);
    v27 = &v13[v14];
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v13 + 1;
        v19 = v17 - (char *)v13;
        do
        {
          *((_WORD *)v18 - 4) = *(_WORD *)((char *)v18 + v19 - 8);
          *v18 = *(_QWORD *)((char *)v18 + v19);
          *(_QWORD *)((char *)v18 + v19) = 0LL;
          *((_DWORD *)v18 + 2) = *(_DWORD *)((char *)v18 + v19 + 8);
          v18 += 3;
        }
        while ( (char *)v18 + v19 - 8 != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v20 = v13 + 1;
        v21 = v17 - (char *)v13;
        do
        {
          *((_WORD *)v20 - 4) = *(_WORD *)((char *)v20 + v21 - 8);
          *v20 = *(_QWORD *)((char *)v20 + v21);
          *(_QWORD *)((char *)v20 + v21) = 0LL;
          *((_DWORD *)v20 + 2) = *(_DWORD *)((char *)v20 + v21 + 8);
          v20 += 3;
        }
        while ( (char *)v20 + v21 - 8 != a2 );
        v16 = a1[1];
      }
      v27 = v13;
      if ( a2 != v16 )
      {
        v22 = v15 + 4;
        v23 = &a2[-(v14 * 8)] - (char *)v13;
        do
        {
          *((_WORD *)v22 - 4) = *(_WORD *)((char *)v22 + v23 - 32);
          *v22 = *(_QWORD *)((char *)v22 + v23 - 24);
          *(_QWORD *)((char *)v22 + v23 - 24) = 0LL;
          *((_DWORD *)v22 + 2) = *(_DWORD *)((char *)v22 + v23 - 16);
          v22 += 3;
        }
        while ( (char *)v22 + v23 - 32 != v16 );
      }
    }
    std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Change_array(
      a1,
      v13,
      v8,
      v11,
      v13,
      -2LL);
    result = (__int64)&(*a1)[v14 * 8];
  }
  catch ( ... )
  {
    std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Destroy(
      v24,
      v27,
      v28);
    std::_Deallocate<16,0>(v26, 24 * v11);
    throw;
  }
  return result;
}
