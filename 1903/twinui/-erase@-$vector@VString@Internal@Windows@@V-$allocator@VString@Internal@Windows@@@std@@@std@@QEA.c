/*
 * XREFs of ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x18018674C
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180182280 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 * Callees:
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180184740 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x180186648 (-clear@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > *__fastcall std::vector<Windows::Internal::String>::erase(
        std::vector<Windows::Internal::String> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > _Last_arg)
{
  Windows::Internal::String *Ptr; // rdi
  Windows::Internal::String *Mylast; // rbp
  Windows::Internal::String *v9; // r14
  HSTRING *p_hstring; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > *v11; // rax

  Ptr = _Last_arg._Ptr;
  if ( __PAIR128__((unsigned __int64)_Last_arg._Ptr, (unsigned __int64)_First_arg._Ptr) == *(_OWORD *)&this->_Myfirst )
  {
    std::vector<Windows::Internal::String>::clear(this);
  }
  else if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    Mylast = this->_Mylast;
    v9 = _First_arg._Ptr;
    if ( _Last_arg._Ptr != Mylast )
    {
      do
      {
        Windows::Internal::String::Release(v9);
        v9->_hstring = Ptr->_hstring;
        ++v9;
        Ptr->_hstring = 0LL;
        ++Ptr;
      }
      while ( Ptr != Mylast );
      Mylast = this->_Mylast;
    }
    p_hstring = &v9->_hstring;
    if ( v9 != Mylast )
    {
      do
      {
        if ( *p_hstring )
          WindowsDeleteString(*p_hstring);
        ++p_hstring;
      }
      while ( p_hstring != (HSTRING *)Mylast );
    }
    this->_Mylast = v9;
  }
  v11 = result;
  result->_Ptr = _First_arg._Ptr;
  return v11;
}
