/*
 * XREFs of ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029DDE8
 * Callers:
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z @ 0x18028D030 (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18028AA08 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180292304 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180298FF8 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x1802A1144 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1802A2480 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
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
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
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
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSectionsForView);
    return 0LL;
  }
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&menuSection,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)menuSectionIterator._Ptr);
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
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
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1C2u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    active);
  if ( menuSection._Rep )
    std::_Ref_count_base::_Decref(menuSection._Rep);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSectionsForView);
  return v9;
}
