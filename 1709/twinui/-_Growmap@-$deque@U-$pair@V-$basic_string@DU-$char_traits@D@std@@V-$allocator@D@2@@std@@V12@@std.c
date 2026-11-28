/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x18003D5F0
 * Callers:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x18003D800 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18003DA00 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninitialized_copy@PEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAPEAU12@U?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@2@@std@@YAPEAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@PEAPEAU10@00AEAU?$_Wrap_alloc@V?$allocator@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@0@@Z @ 0x18049DCE8 (--$_Uninitialized_copy@PEAPEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::_Growmap(
        std::deque<std::pair<std::string,std::string >> *this,
        unsigned __int64 _Count)
{
  unsigned __int64 Mapsize; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 Myoff; // r14
  std::pair<std::string,std::string > **v7; // rbp
  unsigned __int64 v8; // r12
  size_t v9; // rdi
  std::pair<std::string,std::string > **v10; // rax
  std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string > *> > *v11; // r9
  char *v12; // rax
  std::pair<std::string,std::string > **Map; // rcx
  std::pair<std::string,std::string > **v14; // rcx
  size_t v15; // r8
  std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string > *> > *v16; // r9

  Mapsize = this->_Mapsize;
  v4 = 1LL;
  if ( Mapsize )
    v4 = Mapsize;
  while ( 1 )
  {
    v5 = v4 - Mapsize;
    if ( v4 >= 8 )
    {
      if ( v5 )
        break;
    }
    if ( 0x3FFFFFFFFFFFFFFLL - v4 < v4 )
      std::_Xlength_error("deque<T> too long");
    v4 *= 2LL;
  }
  Myoff = this->_Myoff;
  if ( v4 > 0x1FFFFFFFFFFFFFFFLL || (v7 = (std::pair<std::string,std::string > **)operator new(8 * v4)) == 0LL )
    std::_Xbad_alloc();
  v8 = Myoff;
  v9 = 8 * ((__int64)(8 * this->_Mapsize - 8 * Myoff) >> 3);
  v10 = (std::pair<std::string,std::string > **)((char *)memmove(&v7[Myoff], &this->_Map[Myoff], v9) + v9);
  if ( Myoff > v5 )
  {
    std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
      this->_Map,
      &this->_Map[v5],
      v10,
      v11);
    v14 = std::_Uninitialized_copy<std::pair<std::string,std::string> * *,std::pair<std::string,std::string> * *,std::_Wrap_alloc<std::allocator<std::pair<std::string,std::string> *>>>(
            &this->_Map[v5],
            &this->_Map[v8],
            v7,
            v16);
    v15 = 8 * v5;
    goto LABEL_19;
  }
  v12 = (char *)memmove(v10, this->_Map, 8 * Myoff) + v8 * 8;
  if ( v5 != Myoff )
    memset(v12, 0, 8 * (v5 - Myoff));
  if ( Myoff )
  {
    v14 = v7;
    v15 = 8 * Myoff;
LABEL_19:
    memset_0(v14, 0, v15);
  }
  Map = this->_Map;
  if ( Map )
    operator delete(Map);
  this->_Mapsize += v5;
  this->_Map = v7;
}
