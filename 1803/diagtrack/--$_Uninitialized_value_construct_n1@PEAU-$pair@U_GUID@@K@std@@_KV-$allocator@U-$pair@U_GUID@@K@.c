/*
 * XREFs of ??$_Uninitialized_value_construct_n1@PEAU?$pair@U_GUID@@K@std@@_KV?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@U_GUID@@K@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18015353C
 * Callers:
 *     std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize__lambda_f5ddea17fac13b662cde7f4925688c24___ @ 0x18015328C (std--vector_std--pair__GUID_unsigned_long__std--allocator_std--pair__GUID_unsigned_long_____--_R.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_value_construct_n1<std::pair<_GUID,unsigned long> *,unsigned __int64,std::allocator<std::pair<_GUID,unsigned long>>>(
        __int64 a1,
        __int64 a2)
{
  try
  {
    for ( ; a2; --a2 )
    {
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_DWORD *)(a1 + 16) = 0;
      a1 += 20LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a1;
}
