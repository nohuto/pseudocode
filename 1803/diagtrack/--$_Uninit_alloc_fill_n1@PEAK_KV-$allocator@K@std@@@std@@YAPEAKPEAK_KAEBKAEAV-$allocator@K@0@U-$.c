/*
 * XREFs of ??$_Uninit_alloc_fill_n1@PEAK_KV?$allocator@K@std@@@std@@YAPEAKPEAK_KAEBKAEAV?$allocator@K@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1801BC77C
 * Callers:
 *     std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize__lambda_f5f77627601f5a8a55cdb6434a10ac65___ @ 0x18012E8CC (std--vector_unsigned_int_std--allocator_unsigned_int___--_Resize__lambda_f5f77627601f5a8a55cdb64.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x1801BC854 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_alloc_fill_n1<unsigned long *,unsigned __int64,std::allocator<unsigned long>>(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3)
{
  try
  {
    for ( ; a2; --a2 )
      *a1++ = *a3;
  }
  catch ( ... )
  {
    throw;
  }
  return a1;
}
