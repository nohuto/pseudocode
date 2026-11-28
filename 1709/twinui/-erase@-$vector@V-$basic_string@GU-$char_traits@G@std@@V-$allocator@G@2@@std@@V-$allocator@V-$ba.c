/*
 * XREFs of ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x180453070
 * Callers:
 *     ?UnpinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180452870 (-UnpinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180196BF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > *__fastcall std::vector<std::wstring>::erase(
        std::vector<std::wstring> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > _Where)
{
  std::wstring *Mylast; // rbp
  std::wstring *i; // rdi
  std::wstring *v8; // rbp
  std::wstring *j; // rdi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > *v10; // rax

  Mylast = this->_Mylast;
  for ( i = _Where._Ptr + 1; i != Mylast; ++i )
    std::wstring::assign(i - 1, i);
  v8 = this->_Mylast;
  for ( j = v8 - 1; j != v8; ++j )
    std::wstring::_Tidy(j, 1, 0LL);
  --this->_Mylast;
  v10 = result;
  result->_Ptr = _Where._Ptr;
  return v10;
}
