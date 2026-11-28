/*
 * XREFs of ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029EAF0
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x18028D7BC (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x180291AD8 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAAEAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18029A8EC (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$less@V-$basic_string@.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18029C7AC (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029D1EC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1802A0738 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1802A1178 (-_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMenuS.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802A3B20 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1802A3B20.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolIndex(
        AppCustomizedMenuMap *this,
        HWND__ *foregroundWindow,
        unsigned int highLightedToolIndex)
{
  unsigned __int64 v3; // rsi
  AppCustomizedMenuMap *v6; // rcx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Ptr; // rbx
  __int64 v8; // r14
  HRESULT Tools; // eax
  unsigned int v10; // ebx
  std::wstring *p_appId; // rdx
  std::map<std::wstring,int> *p_activeToolIdForApp; // rcx
  InputDialMenuItem *v14; // rbx
  HRESULT AggregateMenuItemsForView; // eax
  InputDialMenuItem *v16; // rbx
  InputDialAppToolsInfo appToolsInfo; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > menuEntryForView; // [rsp+80h] [rbp+20h] BYREF

  v3 = highLightedToolIndex;
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &menuEntryForView, foregroundWindow);
  Ptr = menuEntryForView._Ptr;
  if ( menuEntryForView._Ptr == this->_menuPerWindowMap._Myhead )
  {
    memset(&appToolsInfo, 0, sizeof(appToolsInfo));
    AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                  this,
                                  foregroundWindow,
                                  &appToolsInfo);
    v10 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3A4u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        AggregateMenuItemsForView);
      goto LABEL_5;
    }
    if ( appToolsInfo.ToolList._Mylast - appToolsInfo.ToolList._Myfirst > v3 )
    {
      v16 = &appToolsInfo.ToolList._Myfirst[v3];
      *std::map<std::wstring,int>::operator[](&this->_activeToolIdForApp, &this->_appId) = v16->Id;
    }
    goto LABEL_13;
  }
  if ( menuEntryForView._Ptr->_Myval.second.currentlyActiveTool.viewIndex != (_DWORD)v3 )
  {
    *(_QWORD *)&menuEntryForView._Ptr->_Myval.second.previouslyActiveTool.viewIndex = *(_QWORD *)&menuEntryForView._Ptr->_Myval.second.currentlyActiveTool.viewIndex;
    Ptr->_Myval.second.previouslyActiveTool.itemId = Ptr->_Myval.second.currentlyActiveTool.itemId;
    AppCustomizedMenuMap::_GetSectionAndItemIdFromViewIndex(
      v6,
      &Ptr->_Myval.second.menuSections,
      v3,
      &Ptr->_Myval.second.currentlyActiveTool.sectionId,
      &Ptr->_Myval.second.currentlyActiveTool.itemId);
    Ptr->_Myval.second.currentlyActiveTool.viewIndex = v3;
    v8 = Ptr->_Myval.second.menuSections._Myfirst->_Ptr->_sectionToolList._Mylast
       - Ptr->_Myval.second.menuSections._Myfirst->_Ptr->_sectionToolList._Myfirst;
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialcustomizedappstate.cpp",
      "na",
      0x390u,
      "SetActiveToolIndex: highLightedToolIndex=%d, globalTools.size()=%d",
      v3,
      v8);
    memset(&appToolsInfo, 0, 24);
    Tools = MenuSection::GetTools(Ptr->_Myval.second.menuSections._Myfirst->_Ptr, &appToolsInfo.ToolList);
    v10 = Tools;
    if ( Tools < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x393u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        Tools);
LABEL_5:
      std::vector<InputDialMenuItem>::_Tidy(&appToolsInfo.ToolList);
      return v10;
    }
    p_appId = &this->_appId;
    p_activeToolIdForApp = &this->_activeToolIdForApp;
    if ( (unsigned int)v3 >= (unsigned int)v8 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
        p_activeToolIdForApp,
        p_appId);
    }
    else
    {
      v14 = &appToolsInfo.ToolList._Myfirst[v3];
      *std::map<std::wstring,int>::operator[](p_activeToolIdForApp, p_appId) = v14->Id;
    }
LABEL_13:
    std::vector<InputDialMenuItem>::_Tidy(&appToolsInfo.ToolList);
  }
  return 0LL;
}
