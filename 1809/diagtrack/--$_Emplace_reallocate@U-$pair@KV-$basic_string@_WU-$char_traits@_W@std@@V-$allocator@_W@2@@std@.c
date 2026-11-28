/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEA_K@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@QEAAPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@QEAU21@$$QEAU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEA_K@Z @ 0x18018E56C
 * Callers:
 *     ??$emplace_back@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEA_K@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@QEAAAEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@$$QEAU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEA_K@Z @ 0x18018F24C (--$emplace_back@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEBA_K_K@Z @ 0x180191C30 (-_Calculate_growth@-$vector@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ?_Change_array@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@2@_K1@Z @ 0x180191C80 (-_Change_array@-$vector@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 */

__int64 __fastcall std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Emplace_reallocate<std::pair<unsigned long,std::wstring>,unsigned __int64 &>(
        char **a1,
        char *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r13
  unsigned __int64 v11; // r15
  size_t v12; // rcx
  unsigned __int64 v13; // r10
  _QWORD *v14; // rax
  __int64 v15; // r14
  _QWORD *v16; // r9
  char *v17; // r8
  char *v18; // rcx
  _QWORD *v19; // rdx
  signed __int64 v20; // rcx
  _QWORD *v21; // rdx
  signed __int64 v22; // rcx
  _QWORD *v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 result; // rax
  __int64 v27; // [rsp+20h] [rbp-48h]
  void *v28; // [rsp+28h] [rbp-40h]
  _QWORD *v29; // [rsp+70h] [rbp+8h]
  __int64 v30; // [rsp+78h] [rbp+10h]

  v8 = (a2 - *a1) / 48;
  v9 = (a1[1] - *a1) / 48;
  if ( v9 == 0x555555555555555LL )
    std::_Xlength_error("vector<T> too long");
  v10 = v9 + 1;
  v11 = std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Calculate_growth(a1, v9 + 1);
  v12 = 48 * v11;
  if ( v11 > v13 )
    v12 = -1LL;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v15 = 6 * v8;
  v16 = &v14[v15];
  v30 = (__int64)&v14[v15 + 6];
  try
  {
    *(_DWORD *)v16 = *(_DWORD *)a3;
    v16[3] = 0LL;
    v16[4] = 0LL;
    *(_OWORD *)(v16 + 1) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v16 + 3) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    v16[5] = *a4;
    v29 = &v14[v15];
    v17 = a1[1];
    v18 = *a1;
    if ( a2 == v17 )
    {
      if ( v18 != v17 )
      {
        v19 = v14 + 4;
        v20 = v18 - (char *)v14;
        do
        {
          *((_DWORD *)v19 - 8) = *(_DWORD *)((char *)v19 + v20 - 32);
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)((char *)v19 + v20 - 24);
          *(_OWORD *)(v19 - 1) = *(_OWORD *)((char *)v19 + v20 - 8);
          *(_QWORD *)((char *)v19 + v20 - 8) = 0LL;
          *(_QWORD *)((char *)v19 + v20) = 7LL;
          *(_WORD *)((char *)v19 + v20 - 24) = 0;
          v19[1] = *(_QWORD *)((char *)v19 + v20 + 8);
          v19 += 6;
        }
        while ( (char *)v19 + v20 - 32 != v17 );
      }
    }
    else
    {
      if ( v18 != a2 )
      {
        v21 = v14 + 4;
        v22 = v18 - (char *)v14;
        do
        {
          *((_DWORD *)v21 - 8) = *(_DWORD *)((char *)v21 + v22 - 32);
          *(v21 - 1) = 0LL;
          *v21 = 0LL;
          *(_OWORD *)(v21 - 3) = *(_OWORD *)((char *)v21 + v22 - 24);
          *(_OWORD *)(v21 - 1) = *(_OWORD *)((char *)v21 + v22 - 8);
          *(_QWORD *)((char *)v21 + v22 - 8) = 0LL;
          *(_QWORD *)((char *)v21 + v22) = 7LL;
          *(_WORD *)((char *)v21 + v22 - 24) = 0;
          v21[1] = *(_QWORD *)((char *)v21 + v22 + 8);
          v21 += 6;
        }
        while ( (char *)v21 + v22 - 32 != a2 );
        v17 = a1[1];
      }
      v29 = v14;
      if ( a2 != v17 )
      {
        v23 = v16 + 10;
        v24 = &a2[-(v15 * 8)] - (char *)v14;
        do
        {
          *((_DWORD *)v23 - 8) = *(_DWORD *)((char *)v23 + v24 - 80);
          *(v23 - 1) = 0LL;
          *v23 = 0LL;
          *(_OWORD *)(v23 - 3) = *(_OWORD *)((char *)v23 + v24 - 72);
          *(_OWORD *)(v23 - 1) = *(_OWORD *)((char *)v23 + v24 - 56);
          *(_QWORD *)((char *)v23 + v24 - 56) = 0LL;
          *(_QWORD *)((char *)v23 + v24 - 48) = 7LL;
          *(_WORD *)((char *)v23 + v24 - 72) = 0;
          v23[1] = *(_QWORD *)((char *)v23 + v24 - 40);
          v23 += 6;
        }
        while ( (char *)v23 + v24 - 80 != v17 );
      }
    }
    std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Change_array(
      a1,
      v14,
      v10,
      v11,
      v11,
      v14,
      -2LL);
    result = (__int64)&(*a1)[v15 * 8];
  }
  catch ( ... )
  {
    std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Destroy(v25, v29, v30);
    std::_Deallocate<16,0>(v28, (const struct std::nothrow_t *)(48 * v27));
    throw;
  }
  return result;
}
