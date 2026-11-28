/*
 * XREFs of ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x180259B14
 * Callers:
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x180251628 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV-$vector@U-$pair@KV-$basic_.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?clear@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x1800A8E18 (-clear@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014B6A0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > *__fastcall std::vector<std::wstring>::erase(
        std::vector<std::wstring> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > _First_arg,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > _Last_arg)
{
  std::wstring *Ptr; // rdi
  std::wstring *Mylast; // r14
  std::wstring *v9; // rbp
  std::wstring *i; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > *v11; // rax

  Ptr = _Last_arg._Ptr;
  if ( __PAIR128__((unsigned __int64)_Last_arg._Ptr, (unsigned __int64)_First_arg._Ptr) == *(_OWORD *)&this->_Myfirst )
  {
    std::vector<std::wstring>::clear(this);
  }
  else if ( _First_arg._Ptr != _Last_arg._Ptr )
  {
    Mylast = this->_Mylast;
    v9 = _First_arg._Ptr;
    if ( _Last_arg._Ptr != Mylast )
    {
      do
        std::wstring::assign(v9++, Ptr++);
      while ( Ptr != Mylast );
      Mylast = this->_Mylast;
    }
    for ( i = v9; i != Mylast; ++i )
      std::wstring::_Tidy(i, 1, 0LL);
    this->_Mylast = v9;
  }
  v11 = result;
  result->_Ptr = _First_arg._Ptr;
  return v11;
}
