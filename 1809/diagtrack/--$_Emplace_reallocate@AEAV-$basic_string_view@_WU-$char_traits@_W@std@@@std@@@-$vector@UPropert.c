/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18015873C
 * Callers:
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180159F0C (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropertyKey@Di.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x18009C2F4 (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ??0PropertyKey@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015A28C (--0PropertyKey@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18015DA48 (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring_view &>(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // r13
  size_t v9; // rcx
  unsigned __int64 v10; // r10
  _QWORD *v11; // rdi
  __int64 v12; // r12
  _QWORD *v13; // r14
  _QWORD *v14; // r9
  _QWORD *v15; // rcx
  _QWORD *v16; // rdx
  _QWORD *v17; // rdx
  __int64 v18; // rbx
  _OWORD v20[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+90h] [rbp+8h]
  __int64 v22; // [rsp+98h] [rbp+10h]

  v6 = ((__int64)a2 - *(_QWORD *)a1) / 40;
  v7 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 40LL;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v22 = v7 + 1;
  v8 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, v7 + 1);
  v9 = 40 * v8;
  if ( v8 > v10 )
    v9 = -1LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v12 = 40 * v6;
  v13 = &v11[5 * v6];
  try
  {
    v20[0] = *a3;
    Microsoft::Diagnostics::PropertyKey::PropertyKey(v13, v20);
    v21 = (__int64)v13;
    v14 = *(_QWORD **)(a1 + 8);
    v15 = *(_QWORD **)a1;
    if ( a2 == v14 )
    {
      if ( v15 != v14 )
      {
        v16 = v11 + 3;
        v15 = (_QWORD *)((char *)v15 - (__int64)v11);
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
        while ( (_QWORD *)((char *)v15 + (_QWORD)v16 - 24) != v14 );
      }
    }
    else
    {
      if ( v15 != a2 )
      {
        v17 = v11 + 3;
        v15 = (_QWORD *)((char *)v15 - (__int64)v11);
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
        while ( (_QWORD *)((char *)v15 + (_QWORD)v17 - 24) != a2 );
        v14 = *(_QWORD **)(a1 + 8);
      }
      v21 = (__int64)v11;
      if ( a2 != v14 )
      {
        v15 = v13 + 8;
        v18 = (char *)&a2[v12 / 0xFFFFFFFFFFFFFFF8uLL] - (char *)v11;
        do
        {
          *(v15 - 1) = 0LL;
          *v15 = 0LL;
          *(_OWORD *)(v15 - 3) = *(_OWORD *)((char *)v15 + v18 - 64);
          *(_OWORD *)(v15 - 1) = *(_OWORD *)((char *)v15 + v18 - 48);
          *(_QWORD *)((char *)v15 + v18 - 48) = 0LL;
          *(_QWORD *)((char *)v15 + v18 - 40) = 7LL;
          *(_WORD *)((char *)v15 + v18 - 64) = 0;
          v15[1] = *(_QWORD *)((char *)v15 + v18 - 32);
          v15 += 5;
        }
        while ( (_QWORD *)((char *)v15 + v18 - 64) != v14 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy((__int64)v15, v21, (__int64)(v13 + 5));
    std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)(40 * v8));
    throw;
  }
  std::vector<std::pair<std::wstring,unsigned long>>::_Change_array((char **)a1, (char *)v11, v22, v8);
  return v12 + *(_QWORD *)a1;
}
