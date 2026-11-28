/*
 * XREFs of ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180292ACC
 * Callers:
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z @ 0x180281408 (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180132B70 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18027F0C4 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180286CBC (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18028DEA8 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x180296090 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x180297240 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::RemoveAllToolsFromMenuSection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        unsigned int sectionId)
{
  InputDialCustomizedAppToolsInfo *p_second; // rbx
  AppCustomizedMenuMap *v6; // rcx
  AppCustomizedMenuMap *v7; // rcx
  HRESULT active; // eax
  unsigned int v9; // ebx
  std::shared_ptr<MenuSection> menuSection; // [rsp+38h] [rbp-28h] BYREF
  std::vector<std::shared_ptr<MenuSection>> menuSectionsForView; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > isFound; // [rsp+80h] [rbp+20h] BYREF
  HWND__ *_Keyval; // [rsp+88h] [rbp+28h] BYREF
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > menuSectionIterator; // [rsp+98h] [rbp+38h] BYREF

  _Keyval = viewWindow;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x1B5u,
    "RemoveAllToolsFromMenuSection: %d for 0x%08x",
    sectionId,
    (_DWORD)viewWindow);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    &this->_menuPerWindowMap,
    &isFound,
    &_Keyval);
  if ( isFound._Ptr == this->_menuPerWindowMap._Myhead )
    return 0LL;
  p_second = &isFound._Ptr->_Myval.second;
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
    &menuSectionsForView,
    &isFound._Ptr->_Myval.second.menuSections);
  LOBYTE(isFound._Ptr) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v6, &menuSectionIterator, &menuSectionsForView, sectionId, (bool *)&isFound);
  if ( !LOBYTE(isFound._Ptr) )
  {
LABEL_9:
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSectionsForView);
    return 0LL;
  }
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&menuSection,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)menuSectionIterator._Ptr);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x80u,
    "Clear All Tools");
  std::vector<InputDialMenuItem>::clear(&menuSection._Ptr->_sectionToolList);
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(v7, p_second);
  v9 = active;
  if ( active >= 0 )
  {
    if ( menuSection._Rep )
      std::_Ref_count_base::_Decref(menuSection._Rep);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1C2u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    active);
  if ( menuSection._Rep )
    std::_Ref_count_base::_Decref(menuSection._Rep);
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSectionsForView);
  return v9;
}
