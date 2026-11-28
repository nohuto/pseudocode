/*
 * XREFs of ??$_Uninit_move@PEAUtagINPUT@@PEAU1@V?$allocator@UtagINPUT@@@std@@U1@@std@@YAPEAUtagINPUT@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagINPUT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18025644C
 * Callers:
 *     ?_Reallocate@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18020DA38 (-_Reallocate@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<tagINPUT *,tagINPUT *,std::allocator<tagINPUT>,tagINPUT>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      *(_OWORD *)a3 = *(_OWORD *)a1;
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(a1 + 32);
      a3 += 40LL;
      a1 += 40LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
