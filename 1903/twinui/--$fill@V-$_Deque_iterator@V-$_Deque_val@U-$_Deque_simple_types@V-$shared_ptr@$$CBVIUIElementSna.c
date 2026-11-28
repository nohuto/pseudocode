/*
 * XREFs of ??$fill@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@std@@YAXV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@0AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x18023B3A8
 * Callers:
 *     ?_Insert_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@2@_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023BFA4 (-_Insert_n@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBV.c)
 * Callees:
 *     ??$_Fill@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@0AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x18023B02C (--$_Fill@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIU.c)
 *     ??4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z @ 0x18023B578 (--4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z.c)
 */

void __fastcall std::fill<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *_First,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *_Last,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_Val)
{
  std::_Iterator_base12 *Myoff; // rcx
  std::_Container_proxy *v7; // rbx
  std::_Container_proxy *Mycont; // rax
  std::_Iterator_base12 v9; // [rsp+20h] [rbp-40h] BYREF
  std::_Iterator_base12 v10; // [rsp+40h] [rbp-20h] BYREF

  v10 = 0LL;
  std::_Iterator_base12::operator=(&v10, _Last);
  Myoff = (std::_Iterator_base12 *)_Last->_Myoff;
  v7 = 0LL;
  if ( v10._Myproxy )
    Mycont = (std::_Container_proxy *)v10._Myproxy->_Mycont;
  else
    Mycont = 0LL;
  v9._Mynextiter = Myoff;
  v9._Myproxy = Mycont;
  v10 = v9;
  v9 = 0LL;
  std::_Iterator_base12::operator=(&v9, _First);
  if ( v9._Myproxy )
    v7 = (std::_Container_proxy *)v9._Myproxy->_Mycont;
  v9._Mynextiter = (std::_Iterator_base12 *)_First->_Myoff;
  v9._Myproxy = v7;
  std::_Fill<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
    (std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)&v9,
    (std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *)&v10,
    _Val);
}
