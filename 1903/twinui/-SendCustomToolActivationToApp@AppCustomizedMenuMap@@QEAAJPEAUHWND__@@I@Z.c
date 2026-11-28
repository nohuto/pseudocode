/*
 * XREFs of ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029345C
 * Callers:
 *     ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z @ 0x18028614C (-_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180132B70 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18028DEA8 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x1802920DC (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x180295404 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x18029615C (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 */

__int64 __fastcall AppCustomizedMenuMap::SendCustomToolActivationToApp(
        AppCustomizedMenuMap *this,
        HWND__ *foregroundWindow,
        unsigned int viewIndex)
{
  AppCustomizedMenuMap *v5; // rcx
  std::wstring *p_appId; // r8
  HRESULT v7; // eax
  unsigned int v8; // ebx
  std::vector<std::shared_ptr<MenuSection>> menuSections; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > sectionIndex; // [rsp+60h] [rbp+8h] BYREF
  unsigned int itemIndex; // [rsp+78h] [rbp+20h] BYREF

  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &sectionIndex, foregroundWindow);
  if ( sectionIndex._Ptr != this->_menuPerWindowMap._Myhead )
  {
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
      &menuSections,
      &sectionIndex._Ptr->_Myval.second.menuSections);
    if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
           v5,
           &menuSections,
           viewIndex,
           (unsigned int *)&sectionIndex,
           &itemIndex) )
    {
      p_appId = &this->_appId;
      if ( this->_appId._Myres >= 8 )
        p_appId = (std::wstring *)p_appId->_Bx._Ptr;
      v7 = MenuSection::Invoke(
             menuSections._Myfirst[LODWORD(sectionIndex._Ptr)]._Ptr,
             (Windows::Internal::TaskOptions)menuSections._Myfirst[LODWORD(sectionIndex._Ptr)]._Ptr->_sectionToolList._Myfirst[itemIndex].Id,
             p_appId->_Bx._Buf);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x372u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          v7);
        std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSections);
        return v8;
      }
    }
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSections);
  }
  return 0LL;
}
