/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180161018
 * Callers:
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18016143C (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x18009C2F4 (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18015DA48 (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801613F4 (--$construct@UPropertyKey@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // r13
  size_t v9; // rcx
  unsigned __int64 v10; // r10
  __int64 v11; // rdi
  __int64 v12; // r12
  _QWORD *v13; // r14
  char *v14; // r9
  char *v15; // rcx
  _QWORD *v16; // rdx
  _QWORD *v17; // rdx
  __int64 v18; // rbx
  __int64 v20; // [rsp+80h] [rbp+8h]
  __int64 v21; // [rsp+88h] [rbp+10h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v21 = v7 + 1;
  v8 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, v7 + 1);
  v9 = 40 * v8;
  if ( v8 > v10 )
    v9 = -1LL;
  v11 = (__int64)std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v12 = 40 * v6;
  v13 = (_QWORD *)(40 * v6 + v11);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,std::wstring>(
      v13 + 5,
      v13,
      a3);
    v20 = (__int64)v13;
    v14 = a1[1];
    v15 = *a1;
    if ( a2 == v14 )
    {
      if ( v15 != v14 )
      {
        v16 = (_QWORD *)(v11 + 24);
        v15 -= v11;
        do
        {
          *(v16 - 1) = 0LL;
          *v16 = 0LL;
          *(_OWORD *)(v16 - 3) = *(_OWORD *)((char *)v16 + (_QWORD)v15 - 24);
          *(_OWORD *)(v16 - 1) = *(_OWORD *)((char *)v16 + (_QWORD)v15 - 8);
          *(_QWORD *)((char *)v16 + (_QWORD)v15 - 8) = 0LL;
          *(_QWORD *)((char *)v16 + (_QWORD)v15) = 7LL;
          *(_WORD *)((char *)v16 + (_QWORD)v15 - 24) = 0;
          v16[1] = *(_QWORD *)((char *)v16 + (_QWORD)v15 + 8);
          v16 += 5;
        }
        while ( &v15[(_QWORD)v16 - 24] != v14 );
      }
    }
    else
    {
      if ( v15 != a2 )
      {
        v17 = (_QWORD *)(v11 + 24);
        v15 -= v11;
        do
        {
          *(v17 - 1) = 0LL;
          *v17 = 0LL;
          *(_OWORD *)(v17 - 3) = *(_OWORD *)((char *)v17 + (_QWORD)v15 - 24);
          *(_OWORD *)(v17 - 1) = *(_OWORD *)((char *)v17 + (_QWORD)v15 - 8);
          *(_QWORD *)((char *)v17 + (_QWORD)v15 - 8) = 0LL;
          *(_QWORD *)((char *)v17 + (_QWORD)v15) = 7LL;
          *(_WORD *)((char *)v17 + (_QWORD)v15 - 24) = 0;
          v17[1] = *(_QWORD *)((char *)v17 + (_QWORD)v15 + 8);
          v17 += 5;
        }
        while ( &v15[(_QWORD)v17 - 24] != a2 );
        v14 = a1[1];
      }
      v20 = v11;
      if ( a2 != v14 )
      {
        v15 = (char *)(v13 + 8);
        v18 = (__int64)&a2[-v12 - v11];
        do
        {
          *((_QWORD *)v15 - 1) = 0LL;
          *(_QWORD *)v15 = 0LL;
          *(_OWORD *)(v15 - 24) = *(_OWORD *)&v15[v18 - 64];
          *(_OWORD *)(v15 - 8) = *(_OWORD *)&v15[v18 - 48];
          *(_QWORD *)&v15[v18 - 48] = 0LL;
          *(_QWORD *)&v15[v18 - 40] = 7LL;
          *(_WORD *)&v15[v18 - 64] = 0;
          *((_QWORD *)v15 + 1) = *(_QWORD *)&v15[v18 - 32];
          v15 += 40;
        }
        while ( &v15[v18 - 64] != v14 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy((__int64)v15, v20, (__int64)(v13 + 5));
    std::_Deallocate<16,0>((void *)v11, (const struct std::nothrow_t *)(40 * v8));
    throw;
  }
  std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(a1, (char *)v11, v21, v8);
  return (__int64)&(*a1)[v12];
}
