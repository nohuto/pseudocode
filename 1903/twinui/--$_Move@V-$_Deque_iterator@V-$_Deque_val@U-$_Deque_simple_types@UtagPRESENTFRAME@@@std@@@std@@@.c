/*
 * XREFs of ??$_Move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00@Z @ 0x18024AA98
 * Callers:
 *     ?erase@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@0@Z @ 0x180259830 (-erase@-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA-AV-$_Deque_iter.c)
 * Callees:
 *     ??D?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QEBAAEAUtagPRESENTFRAME@@XZ @ 0x1800BBE48 (--D-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QE.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x18023B464 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=2
std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *__fastcall std::_Move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>>(
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *result,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *_First,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *_Last,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *_Dest)
{
  unsigned __int64 i; // r10
  const std::_Container_base12 *v8; // rax
  _OWORD *v9; // r9
  __int64 v10; // r10
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > __that; // [rsp+20h] [rbp-60h] BYREF
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h]
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *v15; // [rsp+58h] [rbp-28h]
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > v16; // [rsp+68h] [rbp-18h] BYREF

  v14 = -2LL;
  v15 = &v16;
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
    &__that,
    _Dest);
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
    &v16,
    _Last);
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
    &v13,
    _First);
  for ( i = v13._Myoff; i != v16._Myoff; v13._Myoff = i )
  {
    std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::operator*((std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&__that);
    v8 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::operator*((std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&v13);
    *v9 = *(_OWORD *)&v8->_Myproxy;
    v9[1] = *(_OWORD *)&v8[2]._Myproxy;
    ++__that._Myoff;
    i = v10 + 1;
  }
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
    result,
    &__that);
  return result;
}
