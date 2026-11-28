/*
 * XREFs of ?pop_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXXZ @ 0x18023C700
 * Callers:
 *     ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023B998 (-_ApplySingleItemFilter@CaptureEngine@@AEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUta.c)
 *     _std::deque_std::shared_ptr_IUIElementSnapshot_const___std::allocator_std::shared_ptr_IUIElementSnapshot_const______::_Insert_n_::_1_::catch$75 @ 0x18023C5F0 (_std--deque_std--shared_ptr_IUIElementSnapshot_const___std--allocator_std--shared_p_ea_18023C5F0.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXXZ @ 0x18023C630 (-_Tidy@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::pop_back(
        std::deque<std::shared_ptr<IUIElementSnapshot const >> *this)
{
  unsigned __int64 Mysize; // rdx
  std::_Ref_count_base *Rep; // rcx

  Mysize = this->_Mysize;
  if ( Mysize )
  {
    Rep = this->_Map[(this->_Mapsize - 1) & (Mysize + this->_Myoff - 1)]->_Rep;
    if ( Rep )
    {
      std::_Ref_count_base::_Decref(Rep);
      Mysize = this->_Mysize;
    }
    this->_Mysize = Mysize - 1;
    if ( Mysize == 1 )
      this->_Myoff = 0LL;
  }
}
