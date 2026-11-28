/*
 * XREFs of ?pop_front@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXXZ @ 0x18023C760
 * Callers:
 *     _std::deque_std::shared_ptr_IUIElementSnapshot_const___std::allocator_std::shared_ptr_IUIElementSnapshot_const______::_Insert_n_::_1_::catch$74 @ 0x18023C57D (_std--deque_std--shared_ptr_IUIElementSnapshot_const___std--allocator_std--shared_p_ea_18023C57D.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::pop_front(
        std::deque<std::shared_ptr<IUIElementSnapshot const >> *this)
{
  unsigned __int64 Mysize; // rdx
  std::_Ref_count_base *Rep; // rcx

  Mysize = this->_Mysize;
  if ( Mysize )
  {
    Rep = this->_Map[this->_Myoff & (this->_Mapsize - 1)]->_Rep;
    if ( Rep )
    {
      std::_Ref_count_base::_Decref(Rep);
      Mysize = this->_Mysize;
    }
    this->_Mysize = Mysize - 1;
    if ( Mysize == 1 )
      this->_Myoff = 0LL;
    else
      ++this->_Myoff;
  }
}
