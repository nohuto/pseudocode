/*
 * XREFs of ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18029E884
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18028D700 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18028AA08 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180298FF8 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x18029D184 (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x18029D390 (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x1802A1144 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x1802A128C (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV-$vector@V-$shared_ptr@VMen.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolForMenuSection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        HWND__ *foregroundWindow,
        unsigned int sectionId,
        Windows::Internal::TaskOptions itemId)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Ptr; // rbx
  AppCustomizedMenuMap *v11; // rcx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *v12; // rdi
  __int64 v13; // rdi
  unsigned int ItemIndexFromId; // eax
  unsigned int v15; // r14d
  AppCustomizedMenuMap *v16; // rcx
  Windows::Internal::TaskOptions v17; // eax
  std::wstring *p_appId; // r8
  HRESULT v19; // eax
  unsigned int v20; // esi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > menuSectionIterator; // [rsp+48h] [rbp-11h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > result; // [rsp+50h] [rbp-9h] BYREF
  std::vector<std::shared_ptr<MenuSection>> menuSectionsForView; // [rsp+58h] [rbp-1h] BYREF
  std::shared_ptr<MenuSection> menuSection; // [rsp+70h] [rbp+17h] BYREF
  std::_Ref_count_base *v26; // [rsp+80h] [rbp+27h]
  __int64 v27; // [rsp+88h] [rbp+2Fh]
  void *retaddr; // [rsp+B0h] [rbp+57h]
  HWND__ *_Keyval; // [rsp+C0h] [rbp+67h] BYREF

  _Keyval = viewWindow;
  v27 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x1CDu,
    "SetActiveToolForMenuSection: %d for section %d for 0x%08x",
    itemId,
    sectionId,
    (_DWORD)viewWindow);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    &this->_menuPerWindowMap,
    &result,
    &_Keyval);
  Ptr = result._Ptr;
  if ( result._Ptr == this->_menuPerWindowMap._Myhead )
    return 0LL;
  if ( result._Ptr->_Myval.first != foregroundWindow
    && (!(unsigned int)IsShellFrameWindow(foregroundWindow, v8, v9)
     || (HWND__ *const)GetModernAppWindow(foregroundWindow) != Ptr->_Myval.first) )
  {
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialcustomizedappstate.cpp",
      "na",
      0x1ECu,
      "Foreground window 0x%08x does not match passed in window",
      (_DWORD)foregroundWindow);
    return 0LL;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
    (std::vector<std::shared_ptr<MenuSection>> *)&menuSectionsForView._Mylast,
    &Ptr->_Myval.second.menuSections);
  LOBYTE(menuSectionIterator._Ptr) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(
    v11,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > *)&result,
    (std::vector<std::shared_ptr<MenuSection>> *)&menuSectionsForView._Mylast,
    sectionId,
    (bool *)&menuSectionIterator);
  if ( !LOBYTE(menuSectionIterator._Ptr) )
  {
LABEL_17:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSectionsForView._Mylast);
    return 0LL;
  }
  v12 = result._Ptr;
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&menuSection._Rep,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)result._Ptr);
  v13 = ((char *)v12 - (char *)menuSectionsForView._Mylast) >> 4;
  ItemIndexFromId = MenuSection::GetItemIndexFromId(
                      (MenuSection *)menuSection._Rep,
                      (const unsigned int *)&itemId,
                      (bool *)&menuSectionIterator);
  v15 = ItemIndexFromId;
  if ( !LOBYTE(menuSectionIterator._Ptr) )
  {
LABEL_15:
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    goto LABEL_17;
  }
  *(_QWORD *)&Ptr->_Myval.second.previouslyActiveTool.viewIndex = *(_QWORD *)&Ptr->_Myval.second.currentlyActiveTool.viewIndex;
  v16 = (AppCustomizedMenuMap *)Ptr->_Myval.second.currentlyActiveTool.itemId;
  Ptr->_Myval.second.previouslyActiveTool.itemId = (unsigned int)v16;
  result._Ptr = (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *)__PAIR64__(sectionId, AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(v16, (const std::vector<std::shared_ptr<MenuSection>> *)&menuSectionsForView._Mylast, v13, ItemIndexFromId));
  v17 = itemId;
  *(std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *)&Ptr->_Myval.second.currentlyActiveTool.viewIndex = result;
  Ptr->_Myval.second.currentlyActiveTool.itemId = v17;
  p_appId = &this->_appId;
  if ( this->_appId._Myres >= 8 )
    p_appId = (std::wstring *)p_appId->_Bx._Ptr;
  v19 = MenuSection::Invoke(menuSectionsForView._Mylast[(unsigned int)v13]._Ptr, itemId, p_appId->_Bx._Buf);
  v20 = v19;
  if ( v19 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialcustomizedappstate.cpp",
      "na",
      0x1E6u,
      "Active Tool set to %d from Translated Section Index = %d, Item Index = %d",
      Ptr->_Myval.second.currentlyActiveTool.viewIndex,
      v13,
      v15);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1E5u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    v19);
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSectionsForView._Mylast);
  return v20;
}
