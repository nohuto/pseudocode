/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180166578
 * Callers:
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180166980 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@UProp.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x180050058 (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18015EF78 (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180166930 (--$construct@UPropertyKey@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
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
  __int64 v11; // rsi
  __int64 v12; // r12
  _QWORD *v13; // r14
  char *v14; // rcx
  char *v15; // r9
  signed __int64 v16; // r8
  _QWORD *v17; // r8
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
    v15 = a1[1];
    if ( a2 == v15 )
    {
      if ( *a1 != v15 )
      {
        v14 = (char *)(v11 + 24);
        v16 = (signed __int64)&(*a1)[-v11];
        do
        {
          *((_QWORD *)v14 - 1) = 0LL;
          *(_QWORD *)v14 = 0LL;
          *(_OWORD *)(v14 - 24) = *(_OWORD *)&v14[v16 - 24];
          *(_OWORD *)(v14 - 8) = *(_OWORD *)&v14[v16 - 8];
          *(_QWORD *)&v14[v16 - 8] = 0LL;
          *(_QWORD *)&v14[v16] = 7LL;
          *(_WORD *)&v14[v16 - 24] = 0;
          *((_QWORD *)v14 + 1) = *(_QWORD *)&v14[v16 + 8];
          v14 += 40;
        }
        while ( &v14[v16 - 24] != v15 );
      }
    }
    else
    {
      v14 = *a1;
      if ( *a1 != a2 )
      {
        v17 = (_QWORD *)(v11 + 24);
        v14 -= v11;
        do
        {
          *(v17 - 1) = 0LL;
          *v17 = 0LL;
          *(_OWORD *)(v17 - 3) = *(_OWORD *)((char *)v17 + (_QWORD)v14 - 24);
          *(_OWORD *)(v17 - 1) = *(_OWORD *)((char *)v17 + (_QWORD)v14 - 8);
          *(_QWORD *)((char *)v17 + (_QWORD)v14 - 8) = 0LL;
          *(_QWORD *)((char *)v17 + (_QWORD)v14) = 7LL;
          *(_WORD *)((char *)v17 + (_QWORD)v14 - 24) = 0;
          v17[1] = *(_QWORD *)((char *)v17 + (_QWORD)v14 + 8);
          v17 += 5;
        }
        while ( &v14[(_QWORD)v17 - 24] != a2 );
        v15 = a1[1];
      }
      v20 = v11;
      if ( a2 != v15 )
      {
        v14 = (char *)(v13 + 8);
        v18 = (__int64)&a2[-v12 - v11];
        do
        {
          *((_QWORD *)v14 - 1) = 0LL;
          *(_QWORD *)v14 = 0LL;
          *(_OWORD *)(v14 - 24) = *(_OWORD *)&v14[v18 - 64];
          *(_OWORD *)(v14 - 8) = *(_OWORD *)&v14[v18 - 48];
          *(_QWORD *)&v14[v18 - 48] = 0LL;
          *(_QWORD *)&v14[v18 - 40] = 7LL;
          *(_WORD *)&v14[v18 - 64] = 0;
          *((_QWORD *)v14 + 1) = *(_QWORD *)&v14[v18 - 32];
          v14 += 40;
        }
        while ( &v14[v18 - 64] != v15 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy((__int64)v14, v20, (__int64)(v13 + 5));
    std::_Deallocate<16,0>((void *)v11, 40 * v8);
    throw;
  }
  std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(a1, (char *)v11, v21, v8);
  return (__int64)&(*a1)[v12];
}
