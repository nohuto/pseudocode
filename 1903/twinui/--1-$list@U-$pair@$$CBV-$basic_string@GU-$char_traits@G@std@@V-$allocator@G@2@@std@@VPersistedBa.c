/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAA@XZ @ 0x180202DDC
 * Callers:
 *     _BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor$7 @ 0x180202D8C (_BadgeWindowPositionCache--BadgeWindowPositionCache_--_1_--dtor$7.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::list<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>::~list<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>(
        std::list<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>> *this)
{
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *Next; // rsi
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *Myhead; // rcx
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *v4; // rbx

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
      std::wstring::_Tidy((std::wstring *)&Next->_Myval.first, 1, 0LL);
      operator delete(Next);
      Myhead = this->_Myhead;
      Next = v4;
    }
    while ( v4 != this->_Myhead );
  }
  operator delete(Myhead);
}
