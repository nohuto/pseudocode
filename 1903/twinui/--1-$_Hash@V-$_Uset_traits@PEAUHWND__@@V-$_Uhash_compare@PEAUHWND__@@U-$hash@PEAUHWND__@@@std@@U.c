/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18036440C
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$5 @ 0x1800DBCF4 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$5.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$6 @ 0x1800DBD0D (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$6.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$15 @ 0x1800DBD71 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$15.c)
 * Callees:
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x18009DE00 (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>(
        std::unordered_set<HWND__ *> *this)
{
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *Myfirst; // rcx

  Myfirst = this->_Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->_Vec._Myfirst = 0LL;
    this->_Vec._Mylast = 0LL;
    this->_Vec._Myend = 0LL;
  }
  std::list<HWND__ *>::clear(&this->_List);
  operator delete(this->_List._Myhead);
}
