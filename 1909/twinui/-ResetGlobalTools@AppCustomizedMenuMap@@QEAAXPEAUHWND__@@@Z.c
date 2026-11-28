/*
 * XREFs of ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x180291D38
 * Callers:
 *     ?ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z @ 0x18027A550 (-ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18027DEA4 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1802851FC (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180292870 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802942A8 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x180296020 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall AppCustomizedMenuMap::ResetGlobalTools(AppCustomizedMenuMap *this, HWND a2)
{
  __int64 v3; // rbx
  int GlobalToolsForApp; // eax
  AppCustomizedMenuMap *v5; // rcx
  int active; // eax
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  HWND v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64)this,
    (__int64)&v10,
    (__int64)&v11);
  v3 = v10;
  if ( v10 != *(_QWORD *)this )
  {
    v7 = 0LL;
    v8 = 0LL;
    LODWORD(v10) = -1;
    GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(this, L"Global", &v10, &v7);
    if ( GlobalToolsForApp < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3D7,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)GlobalToolsForApp);
      __debugbreak();
    }
    MenuSection::SetTools(**(_QWORD **)(v3 + 40), &v7);
    active = AppCustomizedMenuMap::_ResetActiveToolIndex(v5, (struct InputDialCustomizedAppToolsInfo *)(v3 + 40));
    if ( active < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3DC,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)active);
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v7);
  }
}
