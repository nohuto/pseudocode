/*
 * XREFs of ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180292594
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1802809B4 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1802851FC (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAAEAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18028E7D0 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$less@V-$basic_string@.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180290464 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180290CF8 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1802941E4 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x180294EAC (-_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMenuS.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802973C4 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1802973C4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolIndex(AppCustomizedMenuMap *this, HWND a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // r14
  int Tools; // eax
  unsigned int v10; // ebx
  _QWORD *v12; // rdx
  __int64 *v13; // rcx
  _DWORD *v14; // rbx
  int AggregateMenuItemsForView; // eax
  _DWORD *v16; // rbx
  __int128 v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v22; // [rsp+80h] [rbp+20h] BYREF

  v3 = a3;
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v22, a2);
  v7 = v22;
  if ( v22 == *(_QWORD *)this )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                  this,
                                  a2,
                                  (struct InputDialAppToolsInfo *)&v17);
    v10 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x39B,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)AggregateMenuItemsForView);
      goto LABEL_5;
    }
    if ( (*((_QWORD *)&v17 + 1) - (_QWORD)v17) / 168LL > v3 )
    {
      v16 = (_DWORD *)(v17 + 168 * v3);
      *(_DWORD *)std::map<std::wstring,int>::operator[]((__int64 *)this + 30, (_QWORD *)this + 26) = *v16;
    }
    goto LABEL_13;
  }
  if ( *(_DWORD *)(v22 + 64) != (_DWORD)v3 )
  {
    *(_QWORD *)(v22 + 76) = *(_QWORD *)(v22 + 64);
    *(_DWORD *)(v7 + 84) = *(_DWORD *)(v7 + 72);
    AppCustomizedMenuMap::_GetSectionAndItemIdFromViewIndex(v6, v7 + 40, v3, v7 + 68, v7 + 72);
    *(_DWORD *)(v7 + 64) = v3;
    v8 = (*(_QWORD *)(**(_QWORD **)(v7 + 40) + 16LL) - *(_QWORD *)(**(_QWORD **)(v7 + 40) + 8LL)) / 168LL;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x387u,
      "SetActiveToolIndex: highLightedToolIndex=%d, globalTools.size()=%d",
      v3,
      v8);
    v17 = 0LL;
    v18 = 0LL;
    Tools = MenuSection::GetTools(**(_QWORD **)(v7 + 40), (__int64)&v17);
    v10 = Tools;
    if ( Tools < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38A,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)Tools);
LABEL_5:
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v17);
      return v10;
    }
    v12 = (_QWORD *)((char *)this + 208);
    v13 = (__int64 *)((char *)this + 240);
    if ( (unsigned int)v3 >= (unsigned int)v8 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
        v13,
        v12);
    }
    else
    {
      v14 = (_DWORD *)(v17 + 168 * v3);
      *(_DWORD *)std::map<std::wstring,int>::operator[](v13, v12) = *v14;
    }
LABEL_13:
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v17);
  }
  return 0LL;
}
