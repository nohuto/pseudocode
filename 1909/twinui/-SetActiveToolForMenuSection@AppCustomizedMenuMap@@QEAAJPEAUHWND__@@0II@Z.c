/*
 * XREFs of ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x180292318
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x1802808F0 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180133A80 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18027DEA4 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18028CC88 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x180290C80 (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x180290EBC (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x180294E70 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x180294FD0 (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV-$vector@V-$shared_ptr@VMen.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolForMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 *v8; // rbx
  int v9; // ecx
  __int64 *v10; // rdi
  __int64 v11; // rdi
  unsigned int ItemIndexFromId; // eax
  int v13; // r14d
  __int64 v14; // rcx
  unsigned int v15; // eax
  const unsigned __int16 *v16; // r8
  int v17; // eax
  unsigned int v18; // esi
  bool v20[8]; // [rsp+48h] [rbp-11h] BYREF
  __int64 *v21[2]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v22[3]; // [rsp+60h] [rbp+7h] BYREF
  MenuSection *v23; // [rsp+78h] [rbp+1Fh] BYREF
  std::_Ref_count_base *v24; // [rsp+80h] [rbp+27h]
  __int64 v25; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]
  HWND v27; // [rsp+C0h] [rbp+67h] BYREF

  v27 = a2;
  v25 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x1CDu,
    "SetActiveToolForMenuSection: %d for section %d for 0x%08x",
    a5,
    a4,
    (_DWORD)a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64)this,
    (__int64)v21,
    (__int64)&v27);
  v8 = v21[0];
  if ( v21[0] == *(__int64 **)this )
    return 0LL;
  if ( *((HWND *)v21[0] + 4) != a3 && (!(unsigned int)IsShellFrameWindow(a3) || GetModernAppWindow(a3) != v8[4]) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x1ECu,
      "Foreground window 0x%08x does not match passed in window",
      (_DWORD)a3);
    return 0LL;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v22, (__int64 **)v8 + 5);
  v20[0] = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v9, (unsigned int)v21, (unsigned int)v22, a4, (__int64)v20);
  if ( !v20[0] )
  {
LABEL_17:
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)v22);
    return 0LL;
  }
  v10 = v21[0];
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &v23,
    v21[0]);
  v11 = ((__int64)v10 - v22[0]) >> 4;
  ItemIndexFromId = MenuSection::GetItemIndexFromId(v23, &a5, v20);
  v13 = ItemIndexFromId;
  if ( !v20[0] )
  {
LABEL_15:
    if ( v24 )
      std::_Ref_count_base::_Decref(v24);
    goto LABEL_17;
  }
  *(__int64 *)((char *)v8 + 76) = v8[8];
  v14 = *((unsigned int *)v8 + 18);
  *((_DWORD *)v8 + 21) = v14;
  v21[0] = (__int64 *)__PAIR64__(
                        a4,
                        AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
                          v14,
                          v22,
                          (unsigned int)v11,
                          ItemIndexFromId));
  v15 = a5;
  v8[8] = (__int64)v21[0];
  *((_DWORD *)v8 + 18) = v15;
  v16 = (const unsigned __int16 *)((char *)this + 208);
  if ( *((_QWORD *)this + 29) >= 8uLL )
    v16 = *(const unsigned __int16 **)v16;
  v17 = MenuSection::Invoke(*(MenuSection **)(v22[0] + 16LL * (unsigned int)v11), a5, v16);
  v18 = v17;
  if ( v17 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x1E6u,
      "Active Tool set to %d from Translated Section Index = %d, Item Index = %d",
      *((_DWORD *)v8 + 16),
      v11,
      v13);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E5,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v17);
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)v22);
  return v18;
}
