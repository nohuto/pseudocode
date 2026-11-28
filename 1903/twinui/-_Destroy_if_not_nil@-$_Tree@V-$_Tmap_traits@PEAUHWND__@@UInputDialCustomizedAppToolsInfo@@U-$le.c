/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@Z @ 0x1802950E4
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@1@Z @ 0x18028B250 (--$_Insert_at@AEAU-$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU-$_Tree_node@U-.c)
 *     _std::_Tree_std::_Tmap_traits_HWND_____InputDialCustomizedAppToolsInfo_std::less_HWND______std::allocator_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo____0___::_Insert_hint_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo__&_std::_Tree_node_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo__void_______::_1_::catch$0 @ 0x18028BBA9 (_std--_Tree_std--_Tmap_traits_HWND_____InputDialCustomizedAppToolsInfo_std--less_HWND______std--.c)
 *     _std::_Tree_std::_Tmap_traits_HWND_____InputDialCustomizedAppToolsInfo_std::less_HWND______std::allocator_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo____0___::_Insert_nohint_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo__&_std::_Tree_node_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo__void_______::_1_::catch$2 @ 0x18028C111 (_std--_Tree_std--_Tmap_traits_HWND_____InputDialCustomizedAppToolsInfo_std--less_HW_ea_18028C111.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180132B70 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Destroy_if_not_nil(
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> >,0> > *this,
        std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *_Newnode)
{
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&_Newnode->_Myval.second);
  operator delete(_Newnode);
}
