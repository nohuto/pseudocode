/*
 * XREFs of ??$_Uninit_move@PEAUtagINPUT@@PEAU1@V?$allocator@UtagINPUT@@@std@@U1@@std@@YAPEAUtagINPUT@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagINPUT@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18029939C
 * Callers:
 *     ?_Reallocate@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x18029BEF8 (-_Reallocate@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@.c)
 * Callees:
 *     <none>
 */

NotesManager::PendingViewInfo *__fastcall std::_Uninit_move<tagINPUT *,tagINPUT *,std::allocator<tagINPUT>,tagINPUT>(
        NotesManager::PendingViewInfo *_First,
        NotesManager::PendingViewInfo *_Last,
        NotesManager::PendingViewInfo *_Dest,
        std::_Wrap_alloc<std::allocator<NotesManager::PendingViewInfo> > *a4)
{
  while ( _First != _Last )
    *_Dest++ = *_First++;
  return _Dest;
}
