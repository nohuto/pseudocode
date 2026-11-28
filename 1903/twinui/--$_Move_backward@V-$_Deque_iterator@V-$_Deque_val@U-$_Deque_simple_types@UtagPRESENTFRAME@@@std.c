/*
 * XREFs of ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@0@V10@00@Z @ 0x18024AB7C
 * Callers:
 *     ?erase@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@0@Z @ 0x180259830 (-erase@-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA-AV-$_Deque_iter.c)
 * Callees:
 *     ??D?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QEBAAEAUtagPRESENTFRAME@@XZ @ 0x1800BBE48 (--D-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QE.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x18023B464 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=2
std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *__fastcall std::_Move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>>(
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *result,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *_First,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *_Last,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *_Dest)
{
  const std::_Container_base12 *v7; // rax
  _OWORD *v8; // r9
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > __that; // [rsp+20h] [rbp-60h] BYREF
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h]
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *v13; // [rsp+58h] [rbp-28h]
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > v14; // [rsp+68h] [rbp-18h] BYREF

  v12 = -2LL;
  v13 = &v11;
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
    &__that,
    _Dest);
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
    &v11,
    _Last);
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
    &v14,
    _First);
  while ( v14._Myoff != v11._Myoff )
  {
    --v11._Myoff;
    std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::operator*((std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&v11);
    --__that._Myoff;
    v7 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::operator*((std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *)&__that);
    *(_OWORD *)&v7->_Myproxy = *v8;
    *(_OWORD *)&v7[2]._Myproxy = v8[1];
  }
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>(
    result,
    &__that);
  return result;
}
