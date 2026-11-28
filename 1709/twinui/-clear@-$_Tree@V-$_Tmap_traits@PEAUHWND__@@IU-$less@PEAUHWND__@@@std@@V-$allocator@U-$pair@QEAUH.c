/*
 * XREFs of ?clear@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1802A2B70
 * Callers:
 *     ??1AppCustomizedMenuMap@@QEAA@XZ @ 0x180299C5C (--1AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@I@std@@@std@@@std@@@2@0@Z @ 0x1802A2CA4 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUH.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@@Z @ 0x1802A0568 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEA.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::clear(
        std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int> >,0> > *this)
{
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Erase(
    this,
    this->_Myhead->_Parent);
  this->_Myhead->_Parent = this->_Myhead;
  this->_Myhead->_Left = this->_Myhead;
  this->_Myhead->_Right = this->_Myhead;
  this->_Mysize = 0LL;
}
