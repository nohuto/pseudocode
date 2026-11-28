/*
 * XREFs of ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x180204DE0
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x1801F2D38 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1801F03D0 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801FF8E8 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x1802036B4 (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x1802039A8 (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x1802079AC (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x180207AF4 (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV-$vector@V-$shared_ptr@VMen.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18020A674 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18023D7F4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolForMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 *v10; // rbx
  int v11; // ecx
  __int64 *v12; // rdi
  __int64 v13; // rdi
  unsigned int ItemIndexFromId; // eax
  int v15; // r14d
  __int64 v16; // rcx
  unsigned int v17; // eax
  const unsigned __int16 *v18; // r8
  int v19; // eax
  unsigned int v20; // esi
  bool v22[8]; // [rsp+48h] [rbp-11h] BYREF
  __int64 *v23[2]; // [rsp+50h] [rbp-9h] BYREF
  std::_Ref_count_base **v24[3]; // [rsp+60h] [rbp+7h] BYREF
  MenuSection *v25; // [rsp+78h] [rbp+1Fh] BYREF
  std::_Ref_count_base *v26; // [rsp+80h] [rbp+27h]
  __int64 v27; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]
  HWND v29; // [rsp+C0h] [rbp+67h] BYREF

  v29 = a2;
  v27 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x1CDu,
    "SetActiveToolForMenuSection: %d for section %d for 0x%08x",
    a5,
    a4,
    (_DWORD)a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    this,
    v23,
    &v29);
  v10 = v23[0];
  if ( v23[0] == *(__int64 **)this )
    return 0LL;
  if ( *((HWND *)v23[0] + 4) != a3
    && (!(unsigned int)IsShellFrameWindow(a3, v8, v9) || GetModernAppWindow(a3) != v10[4]) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x1ECu,
      "Foreground window 0x%08x does not match passed in window",
      (_DWORD)a3);
    return 0LL;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v24, (__int64 **)v10 + 5);
  v22[0] = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v11, (unsigned int)v23, (unsigned int)v24, a4, (__int64)v22);
  if ( !v22[0] )
  {
LABEL_17:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v24);
    return 0LL;
  }
  v12 = v23[0];
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &v25,
    v23[0]);
  v13 = ((char *)v12 - (char *)v24[0]) >> 4;
  ItemIndexFromId = MenuSection::GetItemIndexFromId(v25, &a5, v22);
  v15 = ItemIndexFromId;
  if ( !v22[0] )
  {
LABEL_15:
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    goto LABEL_17;
  }
  *(__int64 *)((char *)v10 + 76) = v10[8];
  v16 = *((unsigned int *)v10 + 18);
  *((_DWORD *)v10 + 21) = v16;
  v23[0] = (__int64 *)__PAIR64__(
                        a4,
                        AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
                          v16,
                          v24,
                          (unsigned int)v13,
                          ItemIndexFromId));
  v17 = a5;
  v10[8] = (__int64)v23[0];
  *((_DWORD *)v10 + 18) = v17;
  v18 = (const unsigned __int16 *)((char *)this + 208);
  if ( *((_QWORD *)this + 29) >= 8uLL )
    v18 = *(const unsigned __int16 **)v18;
  v19 = MenuSection::Invoke(v24[0][2 * (unsigned int)v13], a5, v18);
  v20 = v19;
  if ( v19 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x1E6u,
      "Active Tool set to %d from Translated Section Index = %d, Item Index = %d",
      *((_DWORD *)v10 + 16),
      v13,
      v15);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    485LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v19);
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v24);
  return v20;
}
