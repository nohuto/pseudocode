/*
 * XREFs of ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAA@XZ @ 0x180202E58
 * Callers:
 *     _BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor$1 @ 0x180202DA8 (_BadgeWindowPositionCache--BadgeWindowPositionCache_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::unordered_map<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition>::~unordered_map<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition>(
        std::unordered_map<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition> *this)
{
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition> > > > *Myfirst; // rcx
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *Next; // rsi
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *Myhead; // rcx
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *v5; // rbx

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
      std::wstring::_Tidy((std::wstring *)&Next->_Myval.first, 1, 0LL);
      operator delete(Next);
      Myhead = this->_List._Myhead;
      Next = v5;
    }
    while ( v5 != this->_List._Myhead );
  }
  operator delete(Myhead);
}
