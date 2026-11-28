/*
 * XREFs of ??1?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAA@XZ @ 0x180364384
 * Callers:
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$3 @ 0x1800DD1F0 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::~unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>(
        std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData> *this)
{
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *Myfirst; // rcx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Next; // rdx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Myhead; // rcx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *v5; // rbx

  Myfirst = this->_Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_Vec._Myfirst = 0LL;
    this->_Vec._Mylast = 0LL;
    this->_Vec._Myend = 0LL;
  }
  Next = this->_List._Myhead->_Next;
  this->_List._Myhead->_Next = this->_List._Myhead;
  this->_List._Myhead->_Prev = this->_List._Myhead;
  Myhead = this->_List._Myhead;
  this->_List._Mysize = 0LL;
  if ( Next != Myhead )
  {
    do
    {
      v5 = Next->_Next;
      operator delete(Next);
      Myhead = this->_List._Myhead;
      Next = v5;
    }
    while ( v5 != this->_List._Myhead );
  }
  operator delete(Myhead);
}
