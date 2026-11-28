/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x18007DC40
 * Callers:
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x18007B984 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18007BE00 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::_Growmap(
        std::deque<std::pair<std::string,std::string >> *this,
        unsigned __int64 _Count)
{
  unsigned __int64 Mapsize; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 Myoff; // rbp
  char *v7; // r14
  __int64 v8; // r15
  size_t v9; // rbx
  char *v10; // rax
  std::pair<std::string,std::string > **Map; // rdx
  char *v12; // rcx
  char *v13; // rax
  std::pair<std::string,std::string > **v14; // rcx
  char *v15; // rcx
  size_t v16; // r8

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
  if ( v4 > 0x1FFFFFFFFFFFFFFFLL || (v7 = (char *)operator new(8 * v4)) == 0LL )
    std::_Xbad_alloc();
  v8 = 8 * Myoff;
  v9 = (8 * this->_Mapsize - 8 * Myoff) & 0xFFFFFFFFFFFFFFF8uLL;
  v10 = (char *)memmove_0(&v7[8 * Myoff], &this->_Map[Myoff], v9);
  Map = this->_Map;
  v12 = &v10[v9];
  if ( Myoff > v5 )
  {
    memmove_0(v12, Map, 8 * v5);
    v15 = (char *)memmove_0(v7, &this->_Map[v5], (v8 - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL)
        + ((v8 - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL);
    v16 = 8 * v5;
    goto LABEL_19;
  }
  v13 = (char *)memmove_0(v12, Map, 8 * Myoff) + v8;
  if ( v5 != Myoff )
    memset_0(v13, 0, 8 * (v5 - Myoff));
  if ( Myoff )
  {
    v15 = v7;
    v16 = 8 * Myoff;
LABEL_19:
    memset_0(v15, 0, v16);
  }
  v14 = this->_Map;
  if ( v14 )
    operator delete(v14);
  this->_Mapsize += v5;
  this->_Map = (std::pair<std::string,std::string > **)v7;
}
