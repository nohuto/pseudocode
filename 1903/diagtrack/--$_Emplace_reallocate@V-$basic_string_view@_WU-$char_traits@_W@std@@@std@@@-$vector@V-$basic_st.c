/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180036AE4
 * Callers:
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800375C0 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x18003B5A8 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x18003B5E0 (-_Change_array@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allo.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::_Emplace_reallocate<std::wstring_view>(
        _QWORD *a1,
        _QWORD *a2,
        const void **a3)
{
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  size_t v9; // rcx
  unsigned __int64 v10; // r9
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  unsigned __int64 v13; // r14
  char *v14; // r15
  __int64 v15; // rcx
  _QWORD *v16; // r9
  _QWORD *v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // r8
  __int64 v20; // rdx
  _QWORD *v21; // rdx
  signed __int64 v22; // rbx
  void *v24; // [rsp+28h] [rbp-50h]
  __int64 v25; // [rsp+80h] [rbp+8h]
  __int64 v26; // [rsp+88h] [rbp+10h]
  __int64 v27; // [rsp+98h] [rbp+20h]

  v6 = (unsigned __int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v26 = v7 + 1;
  v8 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
         a1,
         v7 + 1);
  v9 = 32 * v8;
  if ( v8 > v10 )
    v9 = -1LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v12 = v11;
  v24 = v11;
  v13 = v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v14 = (char *)v11 + v13;
  v27 = (__int64)v11 + v13 + 32;
  try
  {
    std::wstring::wstring((__int64)v11 + v13, a3);
    v25 = (__int64)v14;
    v16 = (_QWORD *)a1[1];
    if ( a2 == v16 )
    {
      if ( (_QWORD *)*a1 != v16 )
      {
        v17 = v12 + 3;
        v18 = *a1 - (_QWORD)v12;
        v15 = 0LL;
        do
        {
          *(v17 - 1) = 0LL;
          *v17 = 0LL;
          *(_OWORD *)(v17 - 3) = *(_OWORD *)((char *)v17 + v18 - 24);
          *(_OWORD *)(v17 - 1) = *(_OWORD *)((char *)v17 + v18 - 8);
          *(_QWORD *)((char *)v17 + v18 - 8) = 0LL;
          *(_QWORD *)((char *)v17 + v18) = 7LL;
          *(_WORD *)((char *)v17 + v18 - 24) = 0;
          v17 += 4;
        }
        while ( (_QWORD *)((char *)v17 + v18 - 24) != v16 );
      }
    }
    else
    {
      if ( (_QWORD *)*a1 == a2 )
      {
        v15 = 0LL;
      }
      else
      {
        v19 = v12 + 3;
        v20 = *a1 - (_QWORD)v12;
        v15 = 0LL;
        do
        {
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)((char *)v19 + v20 - 24);
          *(_OWORD *)(v19 - 1) = *(_OWORD *)((char *)v19 + v20 - 8);
          *(_QWORD *)((char *)v19 + v20 - 8) = 0LL;
          *(_QWORD *)((char *)v19 + v20) = 7LL;
          *(_WORD *)((char *)v19 + v20 - 24) = 0;
          v19 += 4;
        }
        while ( (_QWORD *)((char *)v19 + v20 - 24) != a2 );
        v16 = (_QWORD *)a1[1];
      }
      v25 = (__int64)v12;
      if ( a2 != v16 )
      {
        v21 = v14 + 56;
        v22 = (char *)a2 - v13 - (char *)v12;
        do
        {
          *(v21 - 1) = 0LL;
          *v21 = 0LL;
          *(_OWORD *)(v21 - 3) = *(_OWORD *)((char *)v21 + v22 - 56);
          *(_OWORD *)(v21 - 1) = *(_OWORD *)((char *)v21 + v22 - 40);
          *(_QWORD *)((char *)v21 + v22 - 40) = 0LL;
          *(_QWORD *)((char *)v21 + v22 - 32) = 7LL;
          *(_WORD *)((char *)v21 + v22 - 56) = 0;
          v21 += 4;
        }
        while ( (_QWORD *)((char *)v21 + v22 - 56) != v16 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Destroy(v15, v25, v27);
    std::_Deallocate<16,0>(v24, 32 * v8);
    throw;
  }
  std::vector<std::wstring>::_Change_array(a1, v12, v26, v8, v8, v24, -2LL);
  return v13 + *a1;
}
