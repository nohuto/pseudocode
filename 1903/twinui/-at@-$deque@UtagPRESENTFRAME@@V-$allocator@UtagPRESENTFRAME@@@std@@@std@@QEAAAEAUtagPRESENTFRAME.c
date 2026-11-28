/*
 * XREFs of ?at@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAAAEAUtagPRESENTFRAME@@_K@Z @ 0x180258B00
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800AF144 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18024D2E4 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@std@@QE.c)
 */

const std::_Container_base12 *__fastcall std::deque<tagPRESENTFRAME>::at(
        std::deque<tagPRESENTFRAME> *this,
        unsigned __int64 _Pos)
{
  std::_Container_proxy *Myproxy; // rax
  const std::_Container_base12 *Mycont; // rbx
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > *v4; // rax
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > v6; // [rsp+20h] [rbp-38h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME> > > result; // [rsp+38h] [rbp-20h] BYREF

  if ( this->_Mysize <= _Pos )
    std::_Xout_of_range("invalid deque<T> subscript");
  Myproxy = this->_Myproxy;
  v6._Myoff = this->_Myoff;
  Mycont = 0LL;
  v6._Mynextiter = 0LL;
  v6._Myproxy = Myproxy;
  v4 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagPRESENTFRAME>>>::operator+(&v6, &result, _Pos);
  if ( v4->_Myproxy )
    Mycont = v4->_Myproxy->_Mycont;
  return (&Mycont[1]._Myproxy->_Mycont)[v4->_Myoff & ((unsigned __int64)&Mycont[2]._Myproxy[-1]._Myfirstiter + 7)];
}
