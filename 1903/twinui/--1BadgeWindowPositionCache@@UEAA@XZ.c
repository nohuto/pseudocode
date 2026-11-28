/*
 * XREFs of ??1BadgeWindowPositionCache@@UEAA@XZ @ 0x180202EF8
 * Callers:
 *     ??_EBadgeWindowPositionCache@@UEAAPEAXI@Z @ 0x180202FE0 (--_EBadgeWindowPositionCache@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x18019F858 (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 */

void __fastcall BadgeWindowPositionCache::~BadgeWindowPositionCache(BadgeWindowPositionCache *this)
{
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition> > > > *Myfirst; // rcx
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition> > > > *v3; // rcx
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *Myhead; // rax
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *Next; // rsi
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *v6; // rcx
  std::_List_node<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *v7; // rbx

  Myfirst = this->m_viewBadgePositionsMap._Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->m_viewBadgePositionsMap._Vec._Myfirst = 0LL;
    this->m_viewBadgePositionsMap._Vec._Mylast = 0LL;
    this->m_viewBadgePositionsMap._Vec._Myend = 0LL;
  }
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear(&this->m_viewBadgePositionsMap._List);
  operator delete(this->m_viewBadgePositionsMap._List._Myhead);
  v3 = this->m_appIdBadgePositionsMap._Vec._Myfirst;
  if ( v3 )
  {
    operator delete(v3);
    this->m_appIdBadgePositionsMap._Vec._Myfirst = 0LL;
    this->m_appIdBadgePositionsMap._Vec._Mylast = 0LL;
    this->m_appIdBadgePositionsMap._Vec._Myend = 0LL;
  }
  Myhead = this->m_appIdBadgePositionsMap._List._Myhead;
  Next = Myhead->_Next;
  Myhead->_Next = Myhead;
  this->m_appIdBadgePositionsMap._List._Myhead->_Prev = this->m_appIdBadgePositionsMap._List._Myhead;
  this->m_appIdBadgePositionsMap._List._Mysize = 0LL;
  v6 = this->m_appIdBadgePositionsMap._List._Myhead;
  if ( Next != v6 )
  {
    do
    {
      v7 = Next->_Next;
      std::wstring::_Tidy((std::wstring *)&Next->_Myval.first, 1, 0LL);
      operator delete(Next);
      v6 = this->m_appIdBadgePositionsMap._List._Myhead;
      Next = v7;
    }
    while ( v7 != v6 );
  }
  operator delete(v6);
  this->refcount_ = -1073741823;
}
