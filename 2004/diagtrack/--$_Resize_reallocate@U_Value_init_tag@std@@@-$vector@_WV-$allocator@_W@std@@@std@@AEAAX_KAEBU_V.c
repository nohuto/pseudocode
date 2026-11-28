/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180195E14
 * Callers:
 *     ?resize@?$vector@_WV?$allocator@_W@std@@@std@@QEAAX_K@Z @ 0x18019EC90 (-resize@-$vector@_WV-$allocator@_W@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180027DB4 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x1800A72F0 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     ?_Calculate_growth@?$vector@_WV?$allocator@_W@std@@@std@@AEBA_K_K@Z @ 0x18019DA18 (-_Calculate_growth@-$vector@_WV-$allocator@_W@std@@@std@@AEBA_K_K@Z.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

__int64 __fastcall std::vector<wchar_t>::_Resize_reallocate<std::_Value_init_tag>(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // r15
  __int64 v6; // rcx
  _QWORD *v7; // r14
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
  v5 = std::vector<wchar_t>::_Calculate_growth();
  v7 = std::allocator<wchar_t>::allocate(v6, v5);
  try
  {
    memset_0((char *)v7 + 2 * v4, 0, 2 * (a2 - v4));
    memmove_0(v7, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    v8 = v5;
    v9 = a2;
    v10 = (__int64)v7;
    v11 = a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>((char *)v7, (const struct std::nothrow_t *)(2 * v5));
    throw;
  }
  return std::vector<wchar_t>::_Change_array(v11, v10, v9, v8);
}
