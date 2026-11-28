/*
 * XREFs of ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x18007BCCC
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18007BE00 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800AF234 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800AF2C4 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z @ 0x18023B578 (--4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x180445A20 (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_st.c)
 */

// Hidden C++ exception states: #wind=2
std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *__fastcall std::rotate<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *result,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_First,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Mid,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Last)
{
  unsigned __int64 Myoff; // rax
  const std::_Container_base12 *v9; // rax
  std::_Container_proxy *v10; // r14
  std::_Container_proxy *v11; // rbx
  const std::_Container_base12 *v12; // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  const std::_Container_base12 *v16; // rax
  unsigned __int64 v18; // rcx
  const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *Myproxy; // rax
  unsigned __int64 v20; // rcx
  const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *Mycont; // rax
  __int64 *v22; // r9
  std::_Iterator_base12 *v23; // rcx
  std::_Container_proxy *v24; // rax
  std::pair<std::string,std::string > *v25; // [rsp+20h] [rbp-49h]
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v26; // [rsp+40h] [rbp-29h] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v27; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp-9h]
  std::_Iterator_base12 v29; // [rsp+70h] [rbp+7h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp+17h]
  std::_Lockit v31; // [rsp+D0h] [rbp+67h] BYREF
  std::_Lockit v32; // [rsp+D8h] [rbp+6Fh] BYREF
  std::_Iterator_base12 *v33; // [rsp+E0h] [rbp+77h]

  Myoff = _Mid->_Myoff;
  if ( _First->_Myoff != Myoff && Myoff != _Last->_Myoff )
  {
    v29 = 0LL;
    std::_Iterator_base12::operator=(&v29, _Last);
    v18 = _Last->_Myoff;
    Myproxy = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *)v29._Myproxy;
    if ( v29._Myproxy )
      Myproxy = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *)v29._Myproxy->_Mycont;
    v26._Mycont = Myproxy;
    v26._Myoff = v18;
    v29 = 0LL;
    std::_Iterator_base12::operator=(&v29, _Mid);
    v20 = _Mid->_Myoff;
    Mycont = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *)v29._Myproxy;
    if ( v29._Myproxy )
      Mycont = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *)v29._Myproxy->_Mycont;
    v27._Mycont = Mycont;
    v27._Myoff = v20;
    v29 = 0LL;
    std::_Iterator_base12::operator=(&v29, _First);
    v23 = (std::_Iterator_base12 *)_First->_Myoff;
    v24 = v29._Myproxy;
    if ( v29._Myproxy )
      v24 = (std::_Container_proxy *)v29._Myproxy->_Mycont;
    v29._Myproxy = v24;
    v29._Mynextiter = v23;
    std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,__int64,std::pair<std::string,std::string>>(
      (std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&v29,
      &v27,
      &v26,
      v22,
      v25);
  }
  v33 = &v29;
  v29 = 0LL;
  if ( _Last->_Myproxy )
  {
    v9 = _Last->_Myproxy->_Mycont;
    if ( v9 )
    {
      v29._Myproxy = v9->_Myproxy;
    }
    else
    {
      std::_Lockit::_Lockit(&v31, 3);
      std::_Lockit::~_Lockit(&v31);
    }
  }
  v30 = _Last->_Myoff;
  v10 = 0LL;
  v11 = 0LL;
  if ( _Mid->_Myproxy )
  {
    v12 = _Mid->_Myproxy->_Mycont;
    if ( v12 )
    {
      v10 = v12->_Myproxy;
      v11 = v12->_Myproxy;
    }
    else
    {
      std::_Lockit::_Lockit(&v32, 3);
      std::_Lockit::~_Lockit(&v32);
    }
  }
  v13 = _Mid->_Myoff;
  v33 = (std::_Iterator_base12 *)&v27;
  v27 = 0LL;
  if ( v29._Myproxy )
  {
    if ( v29._Myproxy->_Mycont )
    {
      v27._Mycont = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *)v29._Myproxy->_Mycont->_Myproxy;
    }
    else
    {
      std::_Lockit::_Lockit(&v31, 3);
      std::_Lockit::~_Lockit(&v31);
    }
  }
  v14 = v30;
  v28 = v30;
  if ( v11 && !v10->_Mycont )
  {
    std::_Lockit::_Lockit(&v32, 3);
    std::_Lockit::~_Lockit(&v32);
    v14 = v28;
  }
  v15 = v14 - v13 + _First->_Myoff;
  _First->_Myoff = v15;
  result->_Myproxy = 0LL;
  result->_Mynextiter = 0LL;
  if ( _First->_Myproxy )
  {
    v16 = _First->_Myproxy->_Mycont;
    if ( v16 )
    {
      result->_Myproxy = v16->_Myproxy;
    }
    else
    {
      std::_Lockit::_Lockit(&v31, 3);
      std::_Lockit::~_Lockit(&v31);
      v15 = _First->_Myoff;
    }
  }
  result->_Myoff = v15;
  return result;
}
