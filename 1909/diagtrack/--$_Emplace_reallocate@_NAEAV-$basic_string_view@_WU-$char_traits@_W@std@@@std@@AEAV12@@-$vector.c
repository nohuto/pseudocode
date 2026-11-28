/*
 * XREFs of ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x1801A3FD0
 * Callers:
 *     ??$emplace_back@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1@Z @ 0x1801A4880 (--$emplace_back@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector@V-$tup.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Change_array@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXQEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@2@_K1@Z @ 0x1801A809C (-_Change_array@-$vector@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Emplace_reallocate<bool,std::wstring_view &,std::wstring_view &>(
        char **a1,
        char *a2,
        _BYTE *a3,
        const void **a4,
        const void **a5)
{
  __int64 v7; // r15
  __int64 v8; // rdx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  size_t v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // r14
  __int64 v16; // r13
  __int64 v17; // r15
  char *v18; // r9
  char *v19; // rdx
  _QWORD *v20; // r8
  __int64 v21; // rdx
  _QWORD *v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 result; // rax
  void *v28; // [rsp+28h] [rbp-50h]
  __int64 v29; // [rsp+80h] [rbp+8h]

  v7 = (a2 - *a1) / 72;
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
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v15 = v14;
  v28 = v14;
  v16 = 72 * v7;
  v17 = (__int64)&v14[9 * v7];
  try
  {
    std::wstring::wstring(v17, a5);
    std::wstring::wstring(v17 + 32, a4);
    *(_BYTE *)(v17 + 64) = *a3;
    v29 = v17;
    v18 = a1[1];
    v19 = *a1;
    if ( a2 == v18 )
    {
      if ( v19 != v18 )
      {
        v20 = v15 + 7;
        v21 = v19 - (char *)v15;
        do
        {
          *(v20 - 5) = 0LL;
          *(v20 - 4) = 0LL;
          *(_OWORD *)(v20 - 7) = *(_OWORD *)((char *)v20 + v21 - 56);
          *(_OWORD *)(v20 - 5) = *(_OWORD *)((char *)v20 + v21 - 40);
          *(_QWORD *)((char *)v20 + v21 - 40) = 0LL;
          *(_QWORD *)((char *)v20 + v21 - 32) = 7LL;
          *(_WORD *)((char *)v20 + v21 - 56) = 0;
          *(v20 - 1) = 0LL;
          *v20 = 0LL;
          *(_OWORD *)(v20 - 3) = *(_OWORD *)((char *)v20 + v21 - 24);
          *(_OWORD *)(v20 - 1) = *(_OWORD *)((char *)v20 + v21 - 8);
          *(_QWORD *)((char *)v20 + v21 - 8) = 0LL;
          *(_QWORD *)((char *)v20 + v21) = 7LL;
          *(_WORD *)((char *)v20 + v21 - 24) = 0;
          *((_BYTE *)v20 + 8) = *((_BYTE *)v20 + v21 + 8);
          v20 += 9;
        }
        while ( (char *)v20 + v21 - 56 != v18 );
      }
    }
    else
    {
      if ( v19 != a2 )
      {
        v22 = v15 + 7;
        v23 = v19 - (char *)v15;
        do
        {
          *(v22 - 5) = 0LL;
          *(v22 - 4) = 0LL;
          *(_OWORD *)(v22 - 7) = *(_OWORD *)((char *)v22 + v23 - 56);
          *(_OWORD *)(v22 - 5) = *(_OWORD *)((char *)v22 + v23 - 40);
          *(_QWORD *)((char *)v22 + v23 - 40) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 32) = 7LL;
          *(_WORD *)((char *)v22 + v23 - 56) = 0;
          *(v22 - 1) = 0LL;
          *v22 = 0LL;
          *(_OWORD *)(v22 - 3) = *(_OWORD *)((char *)v22 + v23 - 24);
          *(_OWORD *)(v22 - 1) = *(_OWORD *)((char *)v22 + v23 - 8);
          *(_QWORD *)((char *)v22 + v23 - 8) = 0LL;
          *(_QWORD *)((char *)v22 + v23) = 7LL;
          *(_WORD *)((char *)v22 + v23 - 24) = 0;
          *((_BYTE *)v22 + 8) = *((_BYTE *)v22 + v23 + 8);
          v22 += 9;
        }
        while ( (char *)v22 + v23 - 56 != a2 );
        v18 = a1[1];
      }
      v29 = (__int64)v15;
      if ( a2 != v18 )
      {
        v24 = v17 + 128;
        v25 = &a2[-v16] - (char *)v15;
        do
        {
          *(_QWORD *)(v24 - 40) = 0LL;
          *(_QWORD *)(v24 - 32) = 0LL;
          *(_OWORD *)(v24 - 56) = *(_OWORD *)(v25 + v24 - 128);
          *(_OWORD *)(v24 - 40) = *(_OWORD *)(v25 + v24 - 112);
          *(_QWORD *)(v25 + v24 - 112) = 0LL;
          *(_QWORD *)(v25 + v24 - 104) = 7LL;
          *(_WORD *)(v25 + v24 - 128) = 0;
          *(_QWORD *)(v24 - 8) = 0LL;
          *(_QWORD *)v24 = 0LL;
          *(_OWORD *)(v24 - 24) = *(_OWORD *)(v25 + v24 - 96);
          *(_OWORD *)(v24 - 8) = *(_OWORD *)(v25 + v24 - 80);
          *(_QWORD *)(v25 + v24 - 80) = 0LL;
          *(_QWORD *)(v25 + v24 - 72) = 7LL;
          *(_WORD *)(v25 + v24 - 96) = 0;
          *(_BYTE *)(v24 + 8) = *(_BYTE *)(v25 + v24 - 64);
          v24 += 72LL;
        }
        while ( (char *)(v24 + v25 - 128) != v18 );
      }
    }
    std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Change_array(a1, v15, v9, v12);
    result = (__int64)&(*a1)[v16];
  }
  catch ( ... )
  {
    std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Destroy(v26, v29, v17 + 72);
    std::_Deallocate<16,0>(v28, 72 * v12);
    throw;
  }
  return result;
}
