/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x18029E39C
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x18028D520 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18028AA08 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x180291AD8 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180298FF8 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029D1EC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x18029D390 (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1802A1200 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802A5C6C (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        HWND__ *foregroundWindow,
        bool *isSelectionSuccessful)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Ptr; // rbx
  AppCustomizedMenuMap *v11; // rcx
  __int64 v12; // xmm1_8
  unsigned int itemId; // ecx
  HRESULT Tools; // eax
  unsigned int v15; // ebx
  unsigned int v16; // edx
  std::wstring *p_appId; // r8
  HRESULT v18; // eax
  HWND__ *sectionIndex; // [rsp+30h] [rbp-29h] BYREF
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > itemIndex; // [rsp+38h] [rbp-21h] BYREF
  std::vector<InputDialMenuItem> globalTools; // [rsp+40h] [rbp-19h] BYREF
  std::vector<std::shared_ptr<MenuSection>> menuSections; // [rsp+58h] [rbp-1h] BYREF
  __int64 v24; // [rsp+70h] [rbp+17h]
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v24 = -2LL;
  sectionIndex = viewWindow;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x215u,
    "SelectPreviouslyActiveMenuItem: for 0x%08x",
    (_DWORD)viewWindow);
  *isSelectionSuccessful = 0;
  if ( viewWindow == foregroundWindow
    || (unsigned int)IsShellFrameWindow(foregroundWindow, v8, v9)
    && (HWND__ *)GetModernAppWindow(foregroundWindow) == viewWindow )
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      &this->_menuPerWindowMap,
      &itemIndex,
      &sectionIndex);
    Ptr = itemIndex._Ptr;
    if ( itemIndex._Ptr != this->_menuPerWindowMap._Myhead )
    {
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(
        &menuSections,
        &itemIndex._Ptr->_Myval.second.menuSections);
      if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
             v11,
             &menuSections,
             Ptr->_Myval.second.previouslyActiveTool.viewIndex,
             (unsigned int *)&sectionIndex,
             (unsigned int *)&itemIndex) )
      {
        v12 = *(_QWORD *)&Ptr->_Myval.second.previouslyActiveTool.viewIndex;
        itemId = Ptr->_Myval.second.previouslyActiveTool.itemId;
        *(_QWORD *)&Ptr->_Myval.second.previouslyActiveTool.viewIndex = *(_QWORD *)&Ptr->_Myval.second.currentlyActiveTool.viewIndex;
        Ptr->_Myval.second.previouslyActiveTool.itemId = Ptr->_Myval.second.currentlyActiveTool.itemId;
        *(_QWORD *)&Ptr->_Myval.second.currentlyActiveTool.viewIndex = v12;
        Ptr->_Myval.second.currentlyActiveTool.itemId = itemId;
        *isSelectionSuccessful = 1;
        if ( (_DWORD)sectionIndex )
        {
          p_appId = &this->_appId;
          if ( this->_appId._Myres >= 8 )
            p_appId = (std::wstring *)p_appId->_Bx._Ptr;
          v18 = MenuSection::Invoke(
                  menuSections._Myfirst[(unsigned int)sectionIndex]._Ptr,
                  (Windows::Internal::TaskOptions)menuSections._Myfirst[(unsigned int)sectionIndex]._Ptr->_sectionToolList._Myfirst[LODWORD(itemIndex._Ptr)].Id,
                  p_appId->_Bx._Buf);
          v15 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x22Du,
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              v18);
            goto LABEL_17;
          }
        }
        else
        {
          memset(&globalTools, 0, sizeof(globalTools));
          Tools = MenuSection::GetTools(Ptr->_Myval.second.menuSections._Myfirst->_Ptr, &globalTools);
          v15 = Tools;
          if ( Tools < 0 )
          {
            v16 = 551;
LABEL_11:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v16,
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              Tools);
            std::vector<InputDialMenuItem>::_Tidy(&globalTools);
LABEL_17:
            std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSections);
            return v15;
          }
          LODWORD(sectionIndex) = globalTools._Myfirst[LODWORD(itemIndex._Ptr)].Id;
          Tools = InputGlobalToolHandler::SetActiveTool(
                    this->_globalToolsHandler._Ptr,
                    (const InputDialCommon::InputDialMenuGlobalTool *)&sectionIndex,
                    1);
          v15 = Tools;
          if ( Tools < 0 )
          {
            v16 = 552;
            goto LABEL_11;
          }
          std::vector<InputDialMenuItem>::_Tidy(&globalTools);
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\i"
                                                                          "nputdialcustomizedappstate.cpp",
          "na",
          0x232u,
          "Attempting to activate menu item at %d index failed",
          Ptr->_Myval.second.currentlyActiveTool.viewIndex);
      }
      std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&menuSections);
    }
  }
  return 0LL;
}
