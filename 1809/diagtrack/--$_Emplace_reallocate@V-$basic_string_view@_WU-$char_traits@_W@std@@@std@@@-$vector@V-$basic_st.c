/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18003F7F4
 * Callers:
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800404DC (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180044FD4 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x18004500C (-_Change_array@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::vector<std::wstring>::_Emplace_reallocate<std::wstring_view>(
        char **a1,
        char *a2,
        __m128i *a3)
{
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  size_t v9; // rcx
  unsigned __int64 v10; // r9
  char *v11; // rax
  char *v12; // rsi
  unsigned __int64 v13; // r14
  char *v14; // r15
  __m128i v15; // xmm1
  char *v16; // r8
  char *v17; // rcx
  _QWORD *v18; // rdx
  signed __int64 v19; // rcx
  _QWORD *v20; // rdx
  signed __int64 v21; // rcx
  _QWORD *v22; // rcx
  signed __int64 v23; // rbx
  __int64 v24; // rcx
  unsigned __int64 result; // rax
  __int64 v26; // [rsp+20h] [rbp-58h]
  char *v27; // [rsp+28h] [rbp-50h]
  void *v28; // [rsp+28h] [rbp-50h]
  char *v29; // [rsp+38h] [rbp-40h]
  __int64 v30; // [rsp+80h] [rbp+8h]
  __int64 v31; // [rsp+88h] [rbp+10h]
  __int64 v32; // [rsp+98h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v31 = v7 + 1;
  v8 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
         a1,
         v7 + 1);
  v9 = 32 * v8;
  if ( v8 > v10 )
    v9 = -1LL;
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v12 = v11;
  v27 = v11;
  v13 = v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v14 = &v11[v13];
  v32 = (__int64)&v11[v13 + 32];
  try
  {
    v29 = &v11[v13];
    v15 = *a3;
    *((_QWORD *)v14 + 2) = 0LL;
    *((_QWORD *)v14 + 3) = 7LL;
    *(_WORD *)v14 = 0;
    std::wstring::assign(&v11[v13], (const void *)v15.m128i_i64[0], _mm_srli_si128(v15, 8).m128i_u64[0]);
    v30 = (__int64)v14;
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
          v18 += 4;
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
          v20 += 4;
        }
        while ( (char *)v20 + v21 - 24 != a2 );
        v16 = a1[1];
      }
      v30 = (__int64)v12;
      if ( a2 != v16 )
      {
        v22 = v14 + 56;
        v23 = &a2[-v13] - v12;
        do
        {
          *(v22 - 1) = 0LL;
          *v22 = 0LL;
          *(_OWORD *)(v22 - 3) = *(_OWORD *)((char *)v22 + v23 - 56);
          *(_OWORD *)(v22 - 1) = *(_OWORD *)((char *)v22 + v23 - 40);
          *(_QWORD *)((char *)v22 + v23 - 40) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 32) = 7LL;
          *(_WORD *)((char *)v22 + v23 - 56) = 0;
          v22 += 4;
        }
        while ( (char *)v22 + v23 - 56 != v16 );
      }
    }
    std::vector<std::wstring>::_Change_array(a1, v12, v31, v8, v8, v27, -2LL, v29);
    result = (unsigned __int64)&(*a1)[v13];
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Destroy(v24, v30, v32);
    std::_Deallocate<16,0>(v28, (const struct std::nothrow_t *)(32 * v26));
    throw;
  }
  return result;
}
