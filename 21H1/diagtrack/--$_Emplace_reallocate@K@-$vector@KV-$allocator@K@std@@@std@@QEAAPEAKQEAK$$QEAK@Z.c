/*
 * XREFs of ??$_Emplace_reallocate@K@?$vector@KV?$allocator@K@std@@@std@@QEAAPEAKQEAK$$QEAK@Z @ 0x1801BD518
 * Callers:
 *     ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1801BE25C (--$emplace_back@AEAK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEAK@Z.c)
 *     ?GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x1801D94F8 (-GetIdsForCategory@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800158C8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?allocate@?$allocator@K@std@@QEAAPEAK_K@Z @ 0x18012A064 (-allocate@-$allocator@K@std@@QEAAPEAK_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x1801D20A8 (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x1801D20E0 (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned long>::_Emplace_reallocate<unsigned long>(
        const void **a1,
        _BYTE *a2,
        _DWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  __int64 v10; // rcx
  char *v11; // rax
  char *v12; // rsi
  _BYTE *v13; // r8
  _BYTE *v14; // rdx
  char *v15; // rcx
  size_t v16; // r8
  __int64 result; // rax
  char *v18; // [rsp+58h] [rbp+10h]

  v6 = (a2 - (_BYTE *)*a1) >> 2;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, v7 + 1);
  v11 = (char *)std::allocator<unsigned long>::allocate(v10, v9);
  v12 = v11;
  v18 = v11;
  try
  {
    *(_DWORD *)&v11[4 * v6] = *a3;
    v13 = a1[1];
    v14 = *a1;
    v15 = v11;
    if ( a2 == v13 )
    {
      v16 = v13 - v14;
    }
    else
    {
      memmove_0(v11, v14, a2 - (_BYTE *)*a1);
      v15 = &v12[4 * v6 + 4];
      v16 = (_BYTE *)a1[1] - a2;
      v14 = a2;
    }
    memmove_0(v15, v14, v16);
    std::vector<enum _TDH_IN_TYPE>::_Change_array(a1, v12, v8, v9);
    result = (__int64)*a1 + 4 * v6;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(4 * v9));
    throw;
  }
  return result;
}
