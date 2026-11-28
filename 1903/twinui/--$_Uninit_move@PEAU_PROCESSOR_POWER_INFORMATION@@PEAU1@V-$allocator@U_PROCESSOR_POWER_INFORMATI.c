/*
 * XREFs of ??$_Uninit_move@PEAU_PROCESSOR_POWER_INFORMATION@@PEAU1@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@U1@@std@@YAPEAU_PROCESSOR_POWER_INFORMATION@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024B3F8
 * Callers:
 *     ?_Reallocate@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x180258074 (-_Reallocate@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@.c)
 * Callees:
 *     <none>
 */

_PROCESSOR_POWER_INFORMATION *__fastcall std::_Uninit_move<_PROCESSOR_POWER_INFORMATION *,_PROCESSOR_POWER_INFORMATION *,std::allocator<_PROCESSOR_POWER_INFORMATION>,_PROCESSOR_POWER_INFORMATION>(
        _PROCESSOR_POWER_INFORMATION *_First,
        _PROCESSOR_POWER_INFORMATION *_Last,
        _PROCESSOR_POWER_INFORMATION *_Dest,
        std::_Wrap_alloc<std::allocator<_PROCESSOR_POWER_INFORMATION> > *a4)
{
  while ( _First != _Last )
    *_Dest++ = *_First++;
  return _Dest;
}
