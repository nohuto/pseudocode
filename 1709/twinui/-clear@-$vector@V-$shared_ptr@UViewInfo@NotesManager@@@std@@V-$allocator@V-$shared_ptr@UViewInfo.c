/*
 * XREFs of ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x18033979C
 * Callers:
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803176CC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x18032F734 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear(
        std::vector<std::shared_ptr<NotesManager::ViewInfo>> *this)
{
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rsi
  std::shared_ptr<NotesManager::ViewInfo> *i; // rbx
  std::_Ref_count_base *Rep; // rcx

  Mylast = this->_Mylast;
  for ( i = this->_Myfirst; i != Mylast; ++i )
  {
    Rep = i->_Rep;
    if ( Rep )
      std::_Ref_count_base::_Decref(Rep);
  }
  this->_Mylast = this->_Myfirst;
}
