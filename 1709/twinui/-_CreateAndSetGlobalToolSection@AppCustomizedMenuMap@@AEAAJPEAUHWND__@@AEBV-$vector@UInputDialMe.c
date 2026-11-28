/*
 * XREFs of ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029FF04
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18029C24C (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029ED18 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x180182E30 (-push_back@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@.c)
 *     ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x18029821C (--$make_shared@VMenuSection@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@XZ.c)
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x18029A63C (--A-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@I@std@@@3@@std@.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18029A6CC (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029EDC0 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_CreateAndSetGlobalToolSection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        const std::vector<InputDialMenuItem> *globalTools)
{
  AppCustomizedMenuMap *v4; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  InputDialCustomizedAppToolsInfo *v8; // rax
  const char *v9; // r9
  InputDialCustomizedAppToolsInfo *v10; // rax
  InputDialCustomizedAppToolsInfo *v11; // rax
  std::shared_ptr<MenuSection> menuSection; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  HWND__ *_Keyval; // [rsp+68h] [rbp+10h] BYREF

  _Keyval = viewWindow;
  v4 = this;
  std::make_shared<MenuSection>((std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&menuSection);
  if ( menuSection._Ptr )
  {
    v6 = MenuSection::SetTools(menuSection._Ptr, globalTools);
    v7 = v6;
    if ( v6 >= 0 )
    {
      menuSection._Ptr->_sectionId = 0;
      try
      {
        *std::map<HWND__ *,unsigned int>::operator[](&v4->_menuSectionCountForWindow, &_Keyval) = 1;
        v8 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](&v4->_menuPerWindowMap, &_Keyval);
        std::vector<std::shared_ptr<MenuSection>>::push_back(&v8->menuSections, &menuSection);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          0x419u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          v9);
        v4 = this;
      }
      v10 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](&v4->_menuPerWindowMap, &_Keyval);
      *(_QWORD *)&v10->currentlyActiveTool.viewIndex = 0LL;
      v10->currentlyActiveTool.itemId = 0;
      v11 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](&v4->_menuPerWindowMap, &_Keyval);
      *(_QWORD *)&v11->previouslyActiveTool.viewIndex = 0LL;
      v11->previouslyActiveTool.itemId = 0;
      if ( menuSection._Rep )
        std::_Ref_count_base::_Decref(menuSection._Rep);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x411u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v6);
      if ( menuSection._Rep )
        std::_Ref_count_base::_Decref(menuSection._Rep);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x410u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      -2147024882);
    if ( menuSection._Rep )
      std::_Ref_count_base::_Decref(menuSection._Rep);
    return 2147942414LL;
  }
}
