/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAU?$pair@U_GUID@@K@std@@PEAU12@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@00AEAV?$allocator@U?$pair@U_GUID@@K@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801534F0
 * Callers:
 *     std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize__lambda_f5ddea17fac13b662cde7f4925688c24___ @ 0x18015328C (std--vector_std--pair__GUID_unsigned_long__std--allocator_std--pair__GUID_unsigned_long_____--_R.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked<std::pair<_GUID,unsigned long> *,std::pair<_GUID,unsigned long> *,std::allocator<std::pair<_GUID,unsigned long>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      *(_OWORD *)a3 = *(_OWORD *)a1;
      *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 16);
      a3 += 20LL;
      a1 += 20LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
