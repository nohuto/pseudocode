/*
 * XREFs of ?erase@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@0@Z @ 0x180286D0C
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180286E30 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > > *__fastcall std::vector<unsigned char>::erase(
        std::vector<unsigned char> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > > _Last_arg)
{
  size_t v7; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > > *v8; // rax

  if ( __PAIR128__((unsigned __int64)_Last_arg._Ptr, (unsigned __int64)_First_arg._Ptr) == *(_OWORD *)&this->_Myfirst )
  {
    this->_Mylast = this->_Myfirst;
  }
  else if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    v7 = this->_Mylast - _Last_arg._Ptr;
    memmove_0(_First_arg._Ptr, _Last_arg._Ptr, v7);
    this->_Mylast = &_First_arg._Ptr[v7];
  }
  v8 = result;
  result->_Ptr = _First_arg._Ptr;
  return v8;
}
