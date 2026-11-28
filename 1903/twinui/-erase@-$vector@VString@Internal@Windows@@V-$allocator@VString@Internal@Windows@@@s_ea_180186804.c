/*
 * XREFs of ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@@Z @ 0x180186804
 * Callers:
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z @ 0x180184770 (-RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Internal@W.c)
 * Callees:
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180184740 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > *__fastcall std::vector<Windows::Internal::String>::erase(
        std::vector<Windows::Internal::String> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > _Where)
{
  Windows::Internal::String *Mylast; // rsi
  Windows::Internal::String *v4; // r14
  HSTRING *p_hstring; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > *v9; // rax

  Mylast = this->_Mylast;
  v4 = _Where._Ptr + 1;
  if ( _Where._Ptr + 1 != Mylast )
  {
    do
    {
      Windows::Internal::String::Release(v4 - 1);
      v4[-1]._hstring = v4->_hstring;
      v4->_hstring = 0LL;
      ++v4;
    }
    while ( v4 != Mylast );
    Mylast = this->_Mylast;
  }
  p_hstring = &Mylast[-1]._hstring;
  do
  {
    if ( *p_hstring )
      WindowsDeleteString(*p_hstring);
    ++p_hstring;
  }
  while ( p_hstring != (HSTRING *)Mylast );
  --this->_Mylast;
  v9 = result;
  result->_Ptr = _Where._Ptr;
  return v9;
}
