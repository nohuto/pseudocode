/*
 * XREFs of ??$_Uninit_move@PEAU_SP_DEVINFO_DATA@@PEAU1@V?$allocator@U_SP_DEVINFO_DATA@@@std@@U1@@std@@YAPEAU_SP_DEVINFO_DATA@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_SP_DEVINFO_DATA@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18002104C
 * Callers:
 *     ?_Reallocate@?$vector@U_SP_DEVINFO_DATA@@V?$allocator@U_SP_DEVINFO_DATA@@@std@@@std@@IEAAX_K@Z @ 0x180026330 (-_Reallocate@-$vector@U_SP_DEVINFO_DATA@@V-$allocator@U_SP_DEVINFO_DATA@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninit_move<_SP_DEVINFO_DATA *,_SP_DEVINFO_DATA *,std::allocator<_SP_DEVINFO_DATA>,_SP_DEVINFO_DATA>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  try
  {
    while ( a1 != a2 )
    {
      *a3 = *a1;
      a3[1] = a1[1];
      a3 += 2;
      a1 += 2;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
