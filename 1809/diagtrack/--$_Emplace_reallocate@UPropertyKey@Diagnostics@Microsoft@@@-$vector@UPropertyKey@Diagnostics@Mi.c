/*
 * XREFs of ??$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180159584
 * Callers:
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x18015A84C (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x18009C2F4 (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18015DA48 (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<Microsoft::Diagnostics::PropertyKey>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  size_t v10; // rcx
  unsigned __int64 v11; // r10
  char *v12; // rax
  __int64 v13; // r14
  char *v14; // r9
  char *v15; // r8
  char *v16; // rcx
  _QWORD *v17; // rdx
  signed __int64 v18; // rcx
  _QWORD *v19; // rdx
  signed __int64 v20; // rcx
  _QWORD *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 result; // rax
  char *v25; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+70h] [rbp+8h]
  __int64 v27; // [rsp+78h] [rbp+10h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, v7 + 1);
  v10 = 40 * v9;
  if ( v9 > v11 )
    v10 = -1LL;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v25 = v12;
  v13 = 40 * v6;
  v14 = &v12[v13];
  v27 = (__int64)&v12[v13 + 40];
  try
  {
    *((_QWORD *)v14 + 2) = 0LL;
    *((_QWORD *)v14 + 3) = 0LL;
    *(_OWORD *)v14 = *(_OWORD *)a3;
    *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    *((_QWORD *)v14 + 4) = *(_QWORD *)(a3 + 32);
    v26 = (__int64)&v12[v13];
    v15 = a1[1];
    v16 = *a1;
    if ( a2 == v15 )
    {
      if ( v16 != v15 )
      {
        v17 = v12 + 24;
        v18 = v16 - v12;
        do
        {
          *(v17 - 1) = 0LL;
          *v17 = 0LL;
          *(_OWORD *)(v17 - 3) = *(_OWORD *)((char *)v17 + v18 - 24);
          *(_OWORD *)(v17 - 1) = *(_OWORD *)((char *)v17 + v18 - 8);
          *(_QWORD *)((char *)v17 + v18 - 8) = 0LL;
          *(_QWORD *)((char *)v17 + v18) = 7LL;
          *(_WORD *)((char *)v17 + v18 - 24) = 0;
          v17[1] = *(_QWORD *)((char *)v17 + v18 + 8);
          v17 += 5;
        }
        while ( (char *)v17 + v18 - 24 != v15 );
      }
    }
    else
    {
      if ( v16 != a2 )
      {
        v19 = v12 + 24;
        v20 = v16 - v12;
        do
        {
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)((char *)v19 + v20 - 24);
          *(_OWORD *)(v19 - 1) = *(_OWORD *)((char *)v19 + v20 - 8);
          *(_QWORD *)((char *)v19 + v20 - 8) = 0LL;
          *(_QWORD *)((char *)v19 + v20) = 7LL;
          *(_WORD *)((char *)v19 + v20 - 24) = 0;
          v19[1] = *(_QWORD *)((char *)v19 + v20 + 8);
          v19 += 5;
        }
        while ( (char *)v19 + v20 - 24 != a2 );
        v15 = a1[1];
      }
      v26 = (__int64)v12;
      if ( a2 != v15 )
      {
        v21 = v14 + 64;
        v22 = &a2[-v13] - v12;
        do
        {
          *(v21 - 1) = 0LL;
          *v21 = 0LL;
          *(_OWORD *)(v21 - 3) = *(_OWORD *)((char *)v21 + v22 - 64);
          *(_OWORD *)(v21 - 1) = *(_OWORD *)((char *)v21 + v22 - 48);
          *(_QWORD *)((char *)v21 + v22 - 48) = 0LL;
          *(_QWORD *)((char *)v21 + v22 - 40) = 7LL;
          *(_WORD *)((char *)v21 + v22 - 64) = 0;
          v21[1] = *(_QWORD *)((char *)v21 + v22 - 32);
          v21 += 5;
        }
        while ( (char *)v21 + v22 - 64 != v15 );
      }
    }
    std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(a1, v12, v8, v9);
    result = (__int64)&(*a1)[v13];
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v23, v26, v27);
    std::_Deallocate<16,0>(v25, (const struct std::nothrow_t *)(40 * v9));
    throw;
  }
  return result;
}
