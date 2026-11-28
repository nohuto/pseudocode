/*
 * XREFs of ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18007C7BC
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18007C8D0 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 * Callees:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18007BE00 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800AF234 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800AF2C4 (--1_Lockit@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall std::deque<std::pair<std::string,std::string>>::deque<std::pair<std::string,std::string>>(
        std::deque<std::pair<std::string,std::string >> *this,
        const std::deque<std::pair<std::string,std::string >> *_Right)
{
  std::_Container_proxy *v4; // rax
  unsigned __int64 Myoff; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  std::_Container_proxy *Myproxy; // rax
  std::_Container_proxy **p_Myproxy; // rax
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v10; // [rsp+30h] [rbp-78h] BYREF
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v11; // [rsp+48h] [rbp-60h] BYREF
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v12; // [rsp+60h] [rbp-48h] BYREF
  __int64 v13; // [rsp+78h] [rbp-30h]
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v14; // [rsp+80h] [rbp-28h]
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v15; // [rsp+88h] [rbp-20h] BYREF
  std::_Lockit v17; // [rsp+C0h] [rbp+18h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *v18; // [rsp+C8h] [rbp+20h]

  v13 = -2LL;
  this->_Myproxy = 0LL;
  this->_Map = 0LL;
  this->_Mapsize = 0LL;
  this->_Myoff = 0LL;
  this->_Mysize = 0LL;
  v4 = (std::_Container_proxy *)operator new(0x10uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  this->_Myproxy = v4;
  *v4 = 0LL;
  this->_Myproxy->_Mycont = this;
  v18 = &v10;
  v14 = &v11;
  Myoff = _Right->_Myoff;
  v6 = Myoff + _Right->_Mysize;
  v10._Mynextiter = 0LL;
  v10._Myproxy = _Right->_Myproxy;
  v10._Myoff = v6;
  v11._Mynextiter = 0LL;
  v11._Myproxy = v10._Myproxy;
  v11._Myoff = Myoff;
  v7 = this->_Myoff;
  Myproxy = this->_Myproxy;
  v12.std::_Iterator_base12 = 0LL;
  if ( Myproxy )
  {
    p_Myproxy = &Myproxy->_Mycont->_Myproxy;
    if ( p_Myproxy )
    {
      v12._Myproxy = *p_Myproxy;
    }
    else
    {
      try
      {
        std::_Lockit::_Lockit(&v17, 3);
        std::_Lockit::~_Lockit(&v17);
      }
      catch ( ... )
      {
        std::deque<std::pair<std::string,std::string>>::_Tidy(this);
        throw;
      }
    }
  }
  v12._Myoff = v7;
  std::deque<std::pair<std::string,std::string>>::insert<std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
    this,
    &v15,
    &v12,
    &v11,
    &v10);
}
