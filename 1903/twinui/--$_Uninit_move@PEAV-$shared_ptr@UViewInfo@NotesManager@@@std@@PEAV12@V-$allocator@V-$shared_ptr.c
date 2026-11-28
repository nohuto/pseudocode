/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801320DC
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801396F4 (-_Reallocate@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@.c)
 * Callees:
 *     <none>
 */

std::shared_ptr<NotesManager::ViewInfo> *__fastcall std::_Uninit_move<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>,std::shared_ptr<NotesManager::ViewInfo>>(
        std::shared_ptr<NotesManager::ViewInfo> *_First,
        std::shared_ptr<NotesManager::ViewInfo> *_Last,
        std::shared_ptr<NotesManager::ViewInfo> *_Dest,
        std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *a4)
{
  std::shared_ptr<NotesManager::ViewInfo> *i; // r9
  NotesManager::ViewInfo *Ptr; // rcx

  for ( i = _First; i != _Last; ++i )
  {
    _Dest->_Ptr = 0LL;
    _Dest->_Rep = 0LL;
    if ( _Dest != i )
    {
      _Dest->_Rep = i->_Rep;
      i->_Rep = 0LL;
      Ptr = _Dest->_Ptr;
      _Dest->_Ptr = i->_Ptr;
      i->_Ptr = Ptr;
    }
    ++_Dest;
  }
  return _Dest;
}
