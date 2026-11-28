/*
 * XREFs of ??1?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAA@XZ @ 0x18018B404
 * Callers:
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$9 @ 0x1800DD210 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$9.c)
 *     _AutoGameProfile::GetGameRelatedFromGcsData_::_1_::dtor$0 @ 0x18018BE55 (_AutoGameProfile--GetGameRelatedFromGcsData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<KnownGameList::GMRelatedProcess>::~list<KnownGameList::GMRelatedProcess>(
        std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>> *this)
{
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Next; // rdx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Myhead; // rcx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *v4; // rbx

  Next = this->_Myhead->_Next;
  this->_Myhead->_Next = this->_Myhead;
  this->_Myhead->_Prev = this->_Myhead;
  this->_Mysize = 0LL;
  Myhead = this->_Myhead;
  if ( Next != Myhead )
  {
    do
    {
      v4 = Next->_Next;
      operator delete(Next);
      Myhead = this->_Myhead;
      Next = v4;
    }
    while ( v4 != this->_Myhead );
  }
  operator delete(Myhead);
}
