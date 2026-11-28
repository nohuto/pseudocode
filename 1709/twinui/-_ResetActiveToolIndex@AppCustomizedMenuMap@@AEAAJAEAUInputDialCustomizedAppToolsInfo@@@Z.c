/*
 * XREFs of ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1802A2480
 * Callers:
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x18029BAF8 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x18029C7AC (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029DDE8 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x18029DF3C (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x18029E120 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x18029E2B4 (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029ED18 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x1802A12D8 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV-$vector@V-$shared_ptr@VMen.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_ResetActiveToolIndex(
        AppCustomizedMenuMap *this,
        InputDialCustomizedAppToolsInfo *menuInfoForView)
{
  unsigned int itemId; // r9d
  unsigned int sectionId; // r8d
  AppCustomizedMenuMap *v5; // rcx
  char ViewIndexFromSectionIdAndItemId; // al
  AppCustomizedMenuMap *v7; // rcx
  unsigned int v8; // r9d
  unsigned int v9; // r8d
  unsigned int v10; // eax
  AppCustomizedMenuMap *computedViewIndex; // [rsp+50h] [rbp+10h] BYREF

  computedViewIndex = this;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x49Bu,
    "_ResetActiveToolIndex");
  itemId = menuInfoForView->currentlyActiveTool.itemId;
  sectionId = menuInfoForView->currentlyActiveTool.sectionId;
  LODWORD(computedViewIndex) = 0;
  ViewIndexFromSectionIdAndItemId = AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
                                      v5,
                                      &menuInfoForView->menuSections,
                                      sectionId,
                                      itemId,
                                      (unsigned int *)&computedViewIndex);
  v8 = menuInfoForView->previouslyActiveTool.itemId;
  v9 = menuInfoForView->previouslyActiveTool.sectionId;
  if ( ViewIndexFromSectionIdAndItemId )
  {
    menuInfoForView->currentlyActiveTool.viewIndex = (unsigned int)computedViewIndex;
    if ( AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
           v7,
           &menuInfoForView->menuSections,
           v9,
           v8,
           (unsigned int *)&computedViewIndex) )
    {
      menuInfoForView->previouslyActiveTool.viewIndex = (unsigned int)computedViewIndex;
      goto LABEL_8;
    }
    goto LABEL_6;
  }
  if ( !AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
          v7,
          &menuInfoForView->menuSections,
          v9,
          v8,
          (unsigned int *)&computedViewIndex) )
  {
    *(_QWORD *)&menuInfoForView->currentlyActiveTool.viewIndex = 0LL;
    menuInfoForView->currentlyActiveTool.itemId = 0;
LABEL_6:
    *(_QWORD *)&menuInfoForView->previouslyActiveTool.viewIndex = 0LL;
    menuInfoForView->previouslyActiveTool.itemId = 0;
    goto LABEL_8;
  }
  v10 = menuInfoForView->previouslyActiveTool.itemId;
  *(_QWORD *)&menuInfoForView->currentlyActiveTool.viewIndex = *(_QWORD *)&menuInfoForView->previouslyActiveTool.viewIndex;
  menuInfoForView->currentlyActiveTool.itemId = v10;
LABEL_8:
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x4BBu,
    "_ResetActiveToolIndex: ActiveToolIndex = %d, PreviouslyActiveToolIndex = %d ",
    menuInfoForView->currentlyActiveTool.viewIndex,
    menuInfoForView->previouslyActiveTool.viewIndex);
  return 0LL;
}
