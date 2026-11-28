/*
 * XREFs of std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize__lambda_f5ddea17fac13b662cde7f4925688c24___ @ 0x18015328C
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180153978 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@U_GUID@@K@std@@PEAU12@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@00AEAV?$allocator@U?$pair@U_GUID@@K@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801534F0 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@U_GUID@@K@std@@PEAU12@V-$allocator@U-$pair@U_GUID.c)
 *     ??$_Uninitialized_value_construct_n1@PEAU?$pair@U_GUID@@K@std@@_KV?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@U_GUID@@K@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18015353C (--$_Uninitialized_value_construct_n1@PEAU-$pair@U_GUID@@K@std@@_KV-$allocator@U-$pair@U_GUID@@K@.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x18015C4F0 (-_Calculate_growth@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@.c)
 *     ?_Change_array@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXQEAU?$pair@U_GUID@@K@2@_K1@Z @ 0x18015C544 (-_Change_array@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@AEAA.c)
 */

unsigned __int64 __fastcall std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize__lambda_f5ddea17fac13b662cde7f4925688c24___(
        _QWORD *a1)
{
  __int64 v2; // r9
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // r15
  char *v7; // r14
  __int64 v8; // r8

  v2 = *a1;
  v3 = (a1[1] - *a1) / 20LL;
  v4 = a1[2] - *a1;
  result = (unsigned __int64)((unsigned __int128)(v4 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( (unsigned __int64)(v4 / 20) >= 0xA )
  {
    if ( v3 >= 0xA )
    {
      if ( v3 == 10 )
        return result;
      result = v2 + 200;
    }
    else
    {
      result = std::_Uninitialized_value_construct_n1<std::pair<_GUID,unsigned long> *,unsigned __int64,std::allocator<std::pair<_GUID,unsigned long>>>(
                 a1[1],
                 10 - v3);
    }
    a1[1] = result;
  }
  else
  {
    v6 = std::vector<std::pair<_GUID,unsigned long>>::_Calculate_growth(a1);
    v7 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v6, 0x14uLL);
    try
    {
      std::_Uninitialized_value_construct_n1<std::pair<_GUID,unsigned long> *,unsigned __int64,std::allocator<std::pair<_GUID,unsigned long>>>(
        &v7[20 * v3],
        10 - v3);
      std::_Uninitialized_move_al_unchecked<std::pair<_GUID,unsigned long> *,std::pair<_GUID,unsigned long> *,std::allocator<std::pair<_GUID,unsigned long>>>(
        *a1,
        a1[1],
        v7);
    }
    catch ( ... )
    {
      std::_Deallocate(v7, v6, 0x14uLL);
      throw;
    }
    return std::vector<std::pair<_GUID,unsigned long>>::_Change_array(a1, v7, v8, v6);
  }
  return result;
}
