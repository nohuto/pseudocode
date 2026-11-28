/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18015A0B0
 * Callers:
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18015B834 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropertyKey@Di.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x180045CF8 (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x18015F3B8 (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring_view &>(
        char **a1,
        char *a2,
        __int128 *a3)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // r13
  size_t v9; // rcx
  unsigned __int64 v10; // r10
  _QWORD *v11; // rsi
  __int64 v12; // r12
  __int64 v13; // r14
  _QWORD *v14; // rcx
  char *v15; // r9
  char *v16; // r8
  signed __int64 v17; // r8
  signed __int64 v18; // r8
  __int64 v19; // rbx
  __int128 v21; // [rsp+40h] [rbp-48h] BYREF
  __int64 v22; // [rsp+90h] [rbp+8h]
  __int64 v23; // [rsp+98h] [rbp+10h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v23 = v7 + 1;
  v8 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, v7 + 1);
  v9 = 40 * v8;
  if ( v8 > v10 )
    v9 = -1LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v12 = 40 * v6;
  v13 = (__int64)&v11[5 * v6];
  try
  {
    v21 = *a3;
    std::wstring::wstring(v13, (const void **)&v21);
    *(_QWORD *)(v13 + 32) = -1LL;
    v22 = v13;
    v15 = a1[1];
    v16 = *a1;
    if ( a2 == v15 )
    {
      if ( v16 != v15 )
      {
        v14 = v11 + 3;
        v17 = v16 - (char *)v11;
        do
        {
          *(v14 - 1) = 0LL;
          *v14 = 0LL;
          *(_OWORD *)(v14 - 3) = *(_OWORD *)((char *)v14 + v17 - 24);
          *(_OWORD *)(v14 - 1) = *(_OWORD *)((char *)v14 + v17 - 8);
          *(_QWORD *)((char *)v14 + v17 - 8) = 0LL;
          *(_QWORD *)((char *)v14 + v17) = 7LL;
          *(_WORD *)((char *)v14 + v17 - 24) = 0;
          v14[1] = *(_QWORD *)((char *)v14 + v17 + 8);
          v14 += 5;
        }
        while ( (char *)v14 + v17 - 24 != v15 );
      }
    }
    else
    {
      if ( v16 != a2 )
      {
        v14 = v11 + 3;
        v18 = v16 - (char *)v11;
        do
        {
          *(v14 - 1) = 0LL;
          *v14 = 0LL;
          *(_OWORD *)(v14 - 3) = *(_OWORD *)((char *)v14 + v18 - 24);
          *(_OWORD *)(v14 - 1) = *(_OWORD *)((char *)v14 + v18 - 8);
          *(_QWORD *)((char *)v14 + v18 - 8) = 0LL;
          *(_QWORD *)((char *)v14 + v18) = 7LL;
          *(_WORD *)((char *)v14 + v18 - 24) = 0;
          v14[1] = *(_QWORD *)((char *)v14 + v18 + 8);
          v14 += 5;
        }
        while ( (char *)v14 + v18 - 24 != a2 );
        v15 = a1[1];
      }
      v22 = (__int64)v11;
      if ( a2 != v15 )
      {
        v14 = (_QWORD *)(v13 + 64);
        v19 = &a2[-v12] - (char *)v11;
        do
        {
          *(v14 - 1) = 0LL;
          *v14 = 0LL;
          *(_OWORD *)(v14 - 3) = *(_OWORD *)((char *)v14 + v19 - 64);
          *(_OWORD *)(v14 - 1) = *(_OWORD *)((char *)v14 + v19 - 48);
          *(_QWORD *)((char *)v14 + v19 - 48) = 0LL;
          *(_QWORD *)((char *)v14 + v19 - 40) = 7LL;
          *(_WORD *)((char *)v14 + v19 - 64) = 0;
          v14[1] = *(_QWORD *)((char *)v14 + v19 - 32);
          v14 += 5;
        }
        while ( (char *)v14 + v19 - 64 != v15 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy((__int64)v14, v22, v13 + 40);
    std::_Deallocate<16,0>(v11, 40 * v8);
    throw;
  }
  std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(a1, (char *)v11, v23, v8);
  return (__int64)&(*a1)[v12];
}
