/*
 * XREFs of ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x180158C54
 * Callers:
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18015A00C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     _lambda_63bdfb084a2fb5d030e03c3498d1b8f6_::operator() @ 0x18015A3F8 (_lambda_63bdfb084a2fb5d030e03c3498d1b8f6_--operator().c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x18009C2F4 (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18015DA48 (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 const &>(
        char **a1,
        char *a2,
        __int64 *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  size_t v10; // rcx
  unsigned __int64 v11; // r10
  char *v12; // rax
  __int64 v13; // rsi
  char *v14; // r9
  __int64 v15; // rcx
  char *v16; // r8
  char *v17; // rcx
  _QWORD *v18; // rdx
  signed __int64 v19; // rcx
  _QWORD *v20; // rdx
  signed __int64 v21; // rcx
  _QWORD *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 result; // rax
  char *v26; // [rsp+20h] [rbp-38h]
  __int64 v27; // [rsp+60h] [rbp+8h]
  __int64 v28; // [rsp+68h] [rbp+10h]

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
  v26 = v12;
  v13 = 40 * v6;
  v14 = &v12[v13];
  v28 = (__int64)&v12[v13 + 40];
  try
  {
    v15 = *a3;
    *((_QWORD *)v14 + 2) = 0LL;
    *((_QWORD *)v14 + 3) = 7LL;
    *(_WORD *)v14 = 0;
    *((_QWORD *)v14 + 4) = v15;
    v27 = (__int64)&v12[v13];
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v12 + 24;
        v19 = v17 - v12;
        do
        {
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(_OWORD *)(v18 - 3) = *(_OWORD *)((char *)v18 + v19 - 24);
          *(_OWORD *)(v18 - 1) = *(_OWORD *)((char *)v18 + v19 - 8);
          *(_QWORD *)((char *)v18 + v19 - 8) = 0LL;
          *(_QWORD *)((char *)v18 + v19) = 7LL;
          *(_WORD *)((char *)v18 + v19 - 24) = 0;
          v18[1] = *(_QWORD *)((char *)v18 + v19 + 8);
          v18 += 5;
        }
        while ( (char *)v18 + v19 - 24 != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v20 = v12 + 24;
        v21 = v17 - v12;
        do
        {
          *(v20 - 1) = 0LL;
          *v20 = 0LL;
          *(_OWORD *)(v20 - 3) = *(_OWORD *)((char *)v20 + v21 - 24);
          *(_OWORD *)(v20 - 1) = *(_OWORD *)((char *)v20 + v21 - 8);
          *(_QWORD *)((char *)v20 + v21 - 8) = 0LL;
          *(_QWORD *)((char *)v20 + v21) = 7LL;
          *(_WORD *)((char *)v20 + v21 - 24) = 0;
          v20[1] = *(_QWORD *)((char *)v20 + v21 + 8);
          v20 += 5;
        }
        while ( (char *)v20 + v21 - 24 != a2 );
        v16 = a1[1];
      }
      v27 = (__int64)v12;
      if ( a2 != v16 )
      {
        v22 = v14 + 64;
        v23 = &a2[-v13] - v12;
        do
        {
          *(v22 - 1) = 0LL;
          *v22 = 0LL;
          *(_OWORD *)(v22 - 3) = *(_OWORD *)((char *)v22 + v23 - 64);
          *(_OWORD *)(v22 - 1) = *(_OWORD *)((char *)v22 + v23 - 48);
          *(_QWORD *)((char *)v22 + v23 - 48) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 40) = 7LL;
          *(_WORD *)((char *)v22 + v23 - 64) = 0;
          v22[1] = *(_QWORD *)((char *)v22 + v23 - 32);
          v22 += 5;
        }
        while ( (char *)v22 + v23 - 64 != v16 );
      }
    }
    std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(a1, v12, v8, v9);
    result = (__int64)&(*a1)[v13];
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v24, v27, v28);
    std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)(40 * v9));
    throw;
  }
  return result;
}
