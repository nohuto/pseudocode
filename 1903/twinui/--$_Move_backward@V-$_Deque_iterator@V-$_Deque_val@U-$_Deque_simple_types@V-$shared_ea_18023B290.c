/*
 * XREFs of ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18023B290
 * Callers:
 *     ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18023B1C4 (--$_Move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUI.c)
 * Callees:
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132DE4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x18023B464 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@s.c)
 */

std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *__fastcall std::_Move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>>(
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *result,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *_First,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *_Last,
        const std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *_Dest)
{
  unsigned __int64 Myoff; // rax
  unsigned __int64 v9; // r8
  std::_Container_proxy *Myproxy; // rax
  unsigned __int64 v11; // rdx
  std::shared_ptr<ViewInfoAuto> *v12; // r8
  std::_Container_proxy *v13; // rcx

  while ( 1 )
  {
    Myoff = _Last->_Myoff;
    if ( _First->_Myoff == Myoff )
      break;
    v9 = Myoff - 1;
    Myproxy = _Last->_Myproxy;
    _Last->_Myoff = v9;
    if ( Myproxy )
      Myproxy = (std::_Container_proxy *)Myproxy->_Mycont;
    v11 = _Dest->_Myoff - 1;
    v12 = (std::shared_ptr<ViewInfoAuto> *)*((_QWORD *)&Myproxy->_Myfirstiter->_Myproxy
                                           + (v9 & ((unsigned __int64)&Myproxy[1]._Mycont[-1]._Myproxy + 7)));
    v13 = _Dest->_Myproxy;
    _Dest->_Myoff = v11;
    if ( v13 )
      v13 = (std::_Container_proxy *)v13->_Mycont;
    std::shared_ptr<StringFeedbackEngineInternal>::operator=(
      *((std::shared_ptr<ViewInfoAuto> **)&v13->_Myfirstiter->_Myproxy
      + (v11 & ((unsigned __int64)&v13[1]._Mycont[-1]._Myproxy + 7))),
      v12);
  }
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
    result,
    _Dest);
  return result;
}
