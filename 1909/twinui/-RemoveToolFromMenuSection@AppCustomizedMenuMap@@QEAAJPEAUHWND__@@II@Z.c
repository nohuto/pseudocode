/*
 * XREFs of ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x180291BF8
 * Callers:
 *     ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18028033C (-RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180133A80 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18027DEA4 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18028CC88 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x180291B60 (-RemoveTool@MenuSection@@QEAAJAEBI@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x180294E70 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x180296020 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::RemoveToolFromMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        int a3,
        unsigned int a4)
{
  struct InputDialCustomizedAppToolsInfo *v6; // rbx
  int v7; // ecx
  AppCustomizedMenuMap *v8; // rcx
  int active; // eax
  unsigned int v10; // ebx
  MenuSection *v12; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp-20h]
  _QWORD v15[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v17; // [rsp+90h] [rbp+20h] BYREF
  HWND v18; // [rsp+98h] [rbp+28h] BYREF
  unsigned int v19; // [rsp+A8h] [rbp+38h] BYREF

  v19 = a4;
  v18 = a2;
  v14 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x19Du,
    "RemoveToolFromMenuSection: %d from section %d for 0x%08x",
    a4,
    a3,
    (_DWORD)a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64)this,
    (__int64)&v17,
    (__int64)&v18);
  if ( v17 == *(_QWORD *)this )
    return 0LL;
  v6 = (struct InputDialCustomizedAppToolsInfo *)(v17 + 40);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v15, (__int64 **)(v17 + 40));
  LOBYTE(v17) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v7, (unsigned int)&v12, (unsigned int)v15, a3, (__int64)&v17);
  if ( !(_BYTE)v17 )
  {
LABEL_9:
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)v15);
    return 0LL;
  }
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &v12,
    (__int64 *)v12);
  MenuSection::RemoveTool(v12, &v19);
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(v8, v6);
  v10 = active;
  if ( active >= 0 )
  {
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AA,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)v15);
  return v10;
}
