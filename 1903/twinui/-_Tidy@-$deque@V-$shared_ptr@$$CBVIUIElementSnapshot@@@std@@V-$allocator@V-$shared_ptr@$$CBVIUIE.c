/*
 * XREFs of ?_Tidy@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXXZ @ 0x18023C630
 * Callers:
 *     ??1?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x18023B548 (--1-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIEleme.c)
 *     ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023B998 (-_ApplySingleItemFilter@CaptureEngine@@AEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUta.c)
 *     _std::deque_std::shared_ptr_IUIElementSnapshot_const___std::allocator_std::shared_ptr_IUIElementSnapshot_const______::_Construct_n_::_1_::catch$6 @ 0x18023BCA8 (_std--deque_std--shared_ptr_IUIElementSnapshot_const___std--allocator_std--shared_ptr_IUIElement.c)
 * Callees:
 *     ?pop_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXXZ @ 0x18023C700 (-pop_back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVI.c)
 */

void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Tidy(
        std::deque<std::shared_ptr<IUIElementSnapshot const >> *this)
{
  unsigned __int64 Mapsize; // rdi
  std::shared_ptr<IUIElementSnapshot const > *v3; // rcx
  std::shared_ptr<IUIElementSnapshot const > **Map; // rcx

  while ( this->_Mysize )
    std::deque<std::shared_ptr<IUIElementSnapshot const>>::pop_back(this);
  Mapsize = this->_Mapsize;
  while ( Mapsize )
  {
    v3 = this->_Map[--Mapsize];
    if ( v3 )
      operator delete((void *)v3);
  }
  Map = this->_Map;
  if ( Map )
    operator delete(Map);
  this->_Mapsize = 0LL;
  this->_Map = 0LL;
}
