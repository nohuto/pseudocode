/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@Z @ 0x1802A0418
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@1@1@Z @ 0x180296374 (--$_Insert_at@AEAU-$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAU-$_Tree_node@U-.c)
 *     _std::_Tree_std::_Tmap_traits_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo____0___::_Insert_hint_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo__&___ptr64_std::_Tree_node_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo__void_____ptr64______ptr64__::_1_::catch$0 @ 0x180296EF4 (_std--_Tree_std--_Tmap_traits_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std--less_HWND___.c)
 *     _std::_Tree_std::_Tmap_traits_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo____0___::_Insert_nohint_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo__&___ptr64_std::_Tree_node_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo__void_____ptr64______ptr64__::_1_::catch$0 @ 0x18029741B (_std--_Tree_std--_Tmap_traits_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std-_ea_18029741B.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::_Destroy_if_not_nil(
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> >,0> > *this,
        std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *_Newnode)
{
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&_Newnode->_Myval.second);
  operator delete(_Newnode);
}
