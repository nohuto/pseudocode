/*
 * XREFs of std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___ @ 0x18028ADA4
 * Callers:
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x180295404 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180132B70 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18028DEA8 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18028FAC4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInpu.c)
 */

std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *__fastcall std::_Find_if_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_HWND_____const_InputDialCustomizedAppToolsInfo_________lambda_42135a50c2c1dd82672c125c3ca98c31___(
        std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *result,
        std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > _First,
        std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > _Last,
        AppCustomizedMenuMap::_GetAppInfoForForegroundApp::__l2::<lambda_42135a50c2c1dd82672c125c3ca98c31> *_Pred)
{
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *i; // rbx
  __int64 v8; // xmm0_8
  HWND__ **foregroundWindow; // rax
  bool v10; // si
  HWND__ *first; // [rsp+20h] [rbp-40h]
  std::vector<std::shared_ptr<MenuSection>> v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h]
  unsigned int itemId; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+4Ch] [rbp-14h]
  unsigned int v17; // [rsp+54h] [rbp-Ch]
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > >,std::_Iterator_base0> v18; // [rsp+98h] [rbp+38h] BYREF

  v18._Ptr = _First._Ptr;
  for ( i = _First._Ptr; i != _Last._Ptr; i = v18._Ptr )
  {
    first = i->_Myval.first;
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
      &v13,
      &i->_Myval.second.menuSections);
    v8 = *(_QWORD *)&i->_Myval.second.currentlyActiveTool.viewIndex;
    itemId = i->_Myval.second.currentlyActiveTool.itemId;
    v17 = i->_Myval.second.previouslyActiveTool.itemId;
    foregroundWindow = _Pred->foregroundWindow;
    v14 = v8;
    v16 = *(_QWORD *)&i->_Myval.second.previouslyActiveTool.viewIndex;
    v10 = first == *foregroundWindow || _Pred->coreWindowFromFrameWindow == first;
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&v13);
    if ( v10 )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>,std::_Iterator_base0>::operator++(&v18);
  }
  result->_Ptr = i;
  return result;
}
