/*
 * XREFs of ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x1803041B8
 * Callers:
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DEA18 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802F9D04 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear(
        std::vector<std::shared_ptr<NotesManager::ViewInfo>> *this)
{
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rsi
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rbx
  std::_Ref_count_base *Rep; // rcx

  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  if ( this->_Myfirst != Mylast )
  {
    do
    {
      Rep = Myfirst->_Rep;
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      ++Myfirst;
    }
    while ( Myfirst != Mylast );
    Myfirst = this->_Myfirst;
  }
  this->_Mylast = Myfirst;
}
