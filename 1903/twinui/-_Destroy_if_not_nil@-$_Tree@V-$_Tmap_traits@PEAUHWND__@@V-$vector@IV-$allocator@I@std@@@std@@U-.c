/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x180295110
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@1@Z @ 0x18028B3BC (--$_Insert_at@AEAU-$pair@QEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@PEAU-$_Tree_node.c)
 *     _std::_Tree_std::_Tmap_traits_HWND_____std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND______std::allocator_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int________0___::_Insert_hint_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int______&_std::_Tree_node_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int______void_______::_1_::catch$0 @ 0x18028BE22 (_std--_Tree_std--_Tmap_traits_HWND_____std--vector_unsigned_int_std--allocator_unsigned_int____s.c)
 *     _std::_Tree_std::_Tmap_traits_HWND_____std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND______std::allocator_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int________0___::_Insert_nohint_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int______&_std::_Tree_node_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int______void_______::_1_::catch$1 @ 0x18028C269 (_std--_Tree_std--_Tmap_traits_HWND_____std--vector_unsigned_int_std--allocator_unsi_ea_18028C269.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Destroy_if_not_nil(
        std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int> > >,0> > *this,
        std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *_Newnode)
{
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&_Newnode->_Myval.second);
  operator delete(_Newnode);
}
