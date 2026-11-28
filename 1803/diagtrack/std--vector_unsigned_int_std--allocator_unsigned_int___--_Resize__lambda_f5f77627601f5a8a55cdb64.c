/*
 * XREFs of std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize__lambda_f5f77627601f5a8a55cdb6434a10ac65___ @ 0x18012E8CC
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180137404 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Calculate_growth@?$vector@JV?$allocator@J@std@@@std@@AEBA_K_K@Z @ 0x180049AD0 (-_Calculate_growth@-$vector@JV-$allocator@J@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x180135BF8 (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 *     ??$_Uninit_alloc_fill_n1@PEAK_KV?$allocator@K@std@@@std@@YAPEAKPEAK_KAEBKAEAV?$allocator@K@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1801BC77C (--$_Uninit_alloc_fill_n1@PEAK_KV-$allocator@K@std@@@std@@YAPEAKPEAK_KAEBKAEAV-$allocator@K@0@U-$.c)
 */

unsigned __int64 __fastcall std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize__lambda_f5f77627601f5a8a55cdb6434a10ac65___(
        const void **a1,
        unsigned __int64 a2,
        __int64 a3)
{
  _BYTE *v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v9; // r15
  char *v10; // r14

  v6 = *a1;
  v7 = ((_BYTE *)a1[1] - v6) >> 2;
  result = ((_BYTE *)a1[2] - v6) >> 2;
  if ( a2 <= result )
  {
    if ( a2 <= v7 )
    {
      if ( a2 == v7 )
        return result;
      result = (unsigned __int64)&v6[4 * a2];
    }
    else
    {
      result = std::_Uninit_alloc_fill_n1<unsigned long *,unsigned __int64,std::allocator<unsigned long>>(
                 a1[1],
                 a2 - v7,
                 *(_QWORD *)(a3 + 8));
    }
    a1[1] = (const void *)result;
  }
  else
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<long>::_Calculate_growth(a1, a2);
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 4uLL);
    try
    {
      std::_Uninit_alloc_fill_n1<unsigned long *,unsigned __int64,std::allocator<unsigned long>>(
        &v10[4 * v7],
        a2 - v7,
        *(_QWORD *)(a3 + 8));
      memmove(v10, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v10, v9, 4uLL);
      throw;
    }
    return std::vector<enum _TDH_IN_TYPE>::_Change_array(a1, v10, a2, v9);
  }
  return result;
}
