/*
 * XREFs of ??$_Uninit_move@PEAU_PROCESSOR_POWER_INFORMATION@@PEAU1@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@U1@@std@@YAPEAU_PROCESSOR_POWER_INFORMATION@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024A128
 * Callers:
 *     ?_Reallocate@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x180256E54 (-_Reallocate@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<_PROCESSOR_POWER_INFORMATION *,_PROCESSOR_POWER_INFORMATION *,std::allocator<_PROCESSOR_POWER_INFORMATION>,_PROCESSOR_POWER_INFORMATION>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  while ( a1 != a2 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 16);
    a3 += 24LL;
    a1 += 24LL;
  }
  return a3;
}
