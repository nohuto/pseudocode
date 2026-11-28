/*
 * XREFs of ??$_Uninitialized_value_construct_n1@PEAV?$sub_match@PEBG@std@@_KV?$allocator@V?$sub_match@PEBG@std@@@2@@std@@YAPEAV?$sub_match@PEBG@0@PEAV10@_KAEAV?$allocator@V?$sub_match@PEBG@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18012EB78
 * Callers:
 *     std::vector_std::sub_match_unsigned_short_const_____ptr64__std::allocator_std::sub_match_unsigned_short_const_____ptr64_____::_Resize__lambda_b1d9522f780816476bc9a173ad4eb7be___ @ 0x18012E764 (std--vector_std--sub_match_unsigned_short_const_____ptr64__std--allocator_std--sub_match_unsigne.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_value_construct_n1<std::sub_match<unsigned short const *> *,unsigned __int64,std::allocator<std::sub_match<unsigned short const *>>>(
        __int64 a1,
        __int64 a2)
{
  try
  {
    for ( ; a2; --a2 )
    {
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_BYTE *)(a1 + 16) = 0;
      a1 += 24LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a1;
}
