/*
 * XREFs of ?back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@XZ @ 0x18023C6A8
 * Callers:
 *     ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023B998 (-_ApplySingleItemFilter@CaptureEngine@@AEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUta.c)
 * Callees:
 *     ??G?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x18023B5C8 (--G-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSnapshot@.c)
 */

const std::_Container_base12 *__fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::back(
        std::deque<std::shared_ptr<IUIElementSnapshot const >> *this,
        __int64 a2,
        __int64 a3)
{
  const std::_Container_base12 *Mycont; // rbx
  std::_Container_proxy *Myproxy; // rax
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *v5; // rax
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > v7; // [rsp+20h] [rbp-38h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > v8; // [rsp+38h] [rbp-20h] BYREF

  Mycont = 0LL;
  Myproxy = this->_Myproxy;
  v7._Myoff = this->_Myoff + this->_Mysize;
  v7._Mynextiter = 0LL;
  v7._Myproxy = Myproxy;
  v5 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>::operator-(
         &v7,
         &v8,
         a3);
  if ( v5->_Myproxy )
    Mycont = v5->_Myproxy->_Mycont;
  return (&Mycont[1]._Myproxy->_Mycont)[v5->_Myoff & ((unsigned __int64)&Mycont[2]._Myproxy[-1]._Myfirstiter + 7)];
}
