/*
 * XREFs of ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x180014778
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800145D8 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@IV?$allocator@I@std@@@std@@AEBA_K_K@Z @ 0x18001483C (-_Calculate_growth@-$vector@IV-$allocator@I@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800574E8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned int>::_Resize_reallocate<unsigned int>(
        __int64 a1,
        unsigned __int64 a2,
        _DWORD *a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // r12
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  char *v10; // rax
  char *v11; // rsi
  char *v12; // r8
  unsigned __int64 v13; // rdx

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  v7 = std::vector<unsigned int>::_Calculate_growth();
  v8 = 4 * v7;
  if ( v7 > v9 )
    v8 = -1LL;
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  v11 = v10;
  v12 = &v10[4 * v6];
  v13 = a2 - v6;
  if ( a2 != v6 )
  {
    do
    {
      *(_DWORD *)v12 = *a3;
      v12 += 4;
      --v13;
    }
    while ( v13 );
  }
  memmove_0(v10, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<unsigned int>::_Change_array(a1, v11, a2, v7);
}
