/*
 * XREFs of ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x18019BF94
 * Callers:
 *     ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18019EC80 (-ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?0U_Exact_args_t@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV21@$0A@@?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@QEAA@U_Exact_args_t@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1@Z @ 0x18019BB2C (--$-0U_Exact_args_t@std@@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@1@AEAV21@$0A@@-$tuple.c)
 *     ?_Change_array@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXQEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@2@_K1@Z @ 0x1801A0008 (-_Change_array@-$vector@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 */

__int64 __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Emplace_reallocate<bool,std::wstring_view &,std::wstring_view &>(
        __int64 *a1,
        _QWORD *a2,
        _BYTE *a3,
        __m128i *a4,
        __m128i *a5)
{
  __int64 v7; // r15
  __int64 v8; // rdx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  size_t v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rsi
  __int64 v16; // r13
  __int64 v17; // r15
  _QWORD *v18; // r9
  __int64 v19; // rcx
  _QWORD *v20; // r8
  _QWORD *v21; // r8
  __int64 v22; // rbx
  _QWORD *v24; // [rsp+80h] [rbp+8h]

  v7 = ((__int64)a2 - *a1) / 72;
  v8 = (a1[1] - *a1) / 72;
  if ( v8 == 0x38E38E38E38E38ELL )
    std::_Xlength_error("vector<T> too long");
  v9 = v8 + 1;
  v10 = (a1[2] - *a1) / 72;
  v11 = v10 >> 1;
  if ( v10 <= 0x38E38E38E38E38ELL - (v10 >> 1) )
  {
    v12 = v11 + v10;
    if ( v11 + v10 < v9 )
      v12 = v9;
  }
  else
  {
    v12 = v9;
  }
  v13 = 72 * v12;
  if ( v12 > 0x38E38E38E38E38ELL )
    v13 = -1LL;
  v15 = std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v16 = 72 * v7;
  v17 = (__int64)&v15[9 * v7];
  try
  {
    std::tuple<std::wstring,std::wstring>::tuple<std::wstring,std::wstring>(v17, v14, a4, a5);
    *(_BYTE *)(v17 + 64) = *a3;
    v24 = (_QWORD *)v17;
    v18 = (_QWORD *)a1[1];
    v19 = *a1;
    if ( a2 == v18 )
    {
      if ( (_QWORD *)v19 != v18 )
      {
        v20 = v15 + 7;
        v19 -= (__int64)v15;
        do
        {
          *(v20 - 5) = 0LL;
          *(v20 - 4) = 0LL;
          *(_OWORD *)(v20 - 7) = *(_OWORD *)((char *)v20 + v19 - 56);
          *(_OWORD *)(v20 - 5) = *(_OWORD *)((char *)v20 + v19 - 40);
          *(_QWORD *)((char *)v20 + v19 - 40) = 0LL;
          *(_QWORD *)((char *)v20 + v19 - 32) = 7LL;
          *(_WORD *)((char *)v20 + v19 - 56) = 0;
          *(v20 - 1) = 0LL;
          *v20 = 0LL;
          *(_OWORD *)(v20 - 3) = *(_OWORD *)((char *)v20 + v19 - 24);
          *(_OWORD *)(v20 - 1) = *(_OWORD *)((char *)v20 + v19 - 8);
          *(_QWORD *)((char *)v20 + v19 - 8) = 0LL;
          *(_QWORD *)((char *)v20 + v19) = 7LL;
          *(_WORD *)((char *)v20 + v19 - 24) = 0;
          *((_BYTE *)v20 + 8) = *((_BYTE *)v20 + v19 + 8);
          v20 += 9;
        }
        while ( (_QWORD *)((char *)v20 + v19 - 56) != v18 );
      }
    }
    else
    {
      if ( (_QWORD *)v19 != a2 )
      {
        v21 = v15 + 7;
        v19 -= (__int64)v15;
        do
        {
          *(v21 - 5) = 0LL;
          *(v21 - 4) = 0LL;
          *(_OWORD *)(v21 - 7) = *(_OWORD *)((char *)v21 + v19 - 56);
          *(_OWORD *)(v21 - 5) = *(_OWORD *)((char *)v21 + v19 - 40);
          *(_QWORD *)((char *)v21 + v19 - 40) = 0LL;
          *(_QWORD *)((char *)v21 + v19 - 32) = 7LL;
          *(_WORD *)((char *)v21 + v19 - 56) = 0;
          *(v21 - 1) = 0LL;
          *v21 = 0LL;
          *(_OWORD *)(v21 - 3) = *(_OWORD *)((char *)v21 + v19 - 24);
          *(_OWORD *)(v21 - 1) = *(_OWORD *)((char *)v21 + v19 - 8);
          *(_QWORD *)((char *)v21 + v19 - 8) = 0LL;
          *(_QWORD *)((char *)v21 + v19) = 7LL;
          *(_WORD *)((char *)v21 + v19 - 24) = 0;
          *((_BYTE *)v21 + 8) = *((_BYTE *)v21 + v19 + 8);
          v21 += 9;
        }
        while ( (_QWORD *)((char *)v21 + v19 - 56) != a2 );
        v18 = (_QWORD *)a1[1];
      }
      v24 = v15;
      if ( a2 != v18 )
      {
        v19 = v17 + 128;
        v22 = (char *)&a2[v16 / 0xFFFFFFFFFFFFFFF8uLL] - (char *)v15;
        do
        {
          *(_QWORD *)(v19 - 40) = 0LL;
          *(_QWORD *)(v19 - 32) = 0LL;
          *(_OWORD *)(v19 - 56) = *(_OWORD *)(v22 + v19 - 128);
          *(_OWORD *)(v19 - 40) = *(_OWORD *)(v22 + v19 - 112);
          *(_QWORD *)(v22 + v19 - 112) = 0LL;
          *(_QWORD *)(v22 + v19 - 104) = 7LL;
          *(_WORD *)(v22 + v19 - 128) = 0;
          *(_QWORD *)(v19 - 8) = 0LL;
          *(_QWORD *)v19 = 0LL;
          *(_OWORD *)(v19 - 24) = *(_OWORD *)(v22 + v19 - 96);
          *(_OWORD *)(v19 - 8) = *(_OWORD *)(v22 + v19 - 80);
          *(_QWORD *)(v22 + v19 - 80) = 0LL;
          *(_QWORD *)(v22 + v19 - 72) = 7LL;
          *(_WORD *)(v22 + v19 - 96) = 0;
          *(_BYTE *)(v19 + 8) = *(_BYTE *)(v22 + v19 - 64);
          v19 += 72LL;
        }
        while ( (_QWORD *)(v19 + v22 - 128) != v18 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Destroy(v19, v24, v17 + 72);
    std::_Deallocate<16,0>(v15, (const struct std::nothrow_t *)(72 * v12));
    throw;
  }
  std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Change_array(a1, v15, v9, v12);
  return v16 + *a1;
}
