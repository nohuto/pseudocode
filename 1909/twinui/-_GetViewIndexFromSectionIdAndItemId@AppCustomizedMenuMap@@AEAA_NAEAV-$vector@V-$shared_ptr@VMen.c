/*
 * XREFs of ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x180295024
 * Callers:
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x180296020 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x180290C80 (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x180294E70 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x180294FD0 (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV-$vector@V-$shared_ptr@VMen.c)
 */

char __fastcall AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
        __int64 a1,
        __int64 **a2,
        int a3,
        unsigned int a4,
        _DWORD *a5)
{
  __int64 v7; // rcx
  char v8; // di
  MenuSection *v9; // rbx
  int ItemIndexFromId; // eax
  __int64 v11; // rcx
  int ViewIndexFromSectionAndItemIndex; // eax
  MenuSection *v14; // [rsp+30h] [rbp-10h] BYREF
  std::_Ref_count_base *v15; // [rsp+38h] [rbp-8h]
  __int64 v16; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+38h] BYREF

  v17 = a4;
  v16 = a1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x478u,
    "_GetViewIndexFromSectionIdAndItemId : sectionId = %d, itemId = %d",
    a3,
    a4);
  LOBYTE(v16) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v7, &v14, (__int64)a2, a3, (bool *)&v16);
  v8 = v16;
  if ( (_BYTE)v16 )
  {
    v9 = v14;
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v14,
      (__int64 *)v14);
    if ( (unsigned int)((*((_QWORD *)v14 + 2) - *((_QWORD *)v14 + 1)) / 168LL) )
    {
      ItemIndexFromId = MenuSection::GetItemIndexFromId(v14, &v17, (bool *)&v16);
      v8 = v16;
      if ( (_BYTE)v16 )
      {
        ViewIndexFromSectionAndItemIndex = AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
                                             v11,
                                             a2,
                                             (unsigned int)((v9 - (MenuSection *)*a2) >> 4),
                                             ItemIndexFromId);
        *a5 = ViewIndexFromSectionAndItemIndex;
      }
    }
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
  }
  return v8;
}
