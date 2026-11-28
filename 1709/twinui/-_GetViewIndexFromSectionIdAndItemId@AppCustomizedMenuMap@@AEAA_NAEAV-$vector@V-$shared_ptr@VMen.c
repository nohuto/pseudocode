/*
 * XREFs of ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x1802A12D8
 * Callers:
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1802A2480 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x18029D184 (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x1802A1144 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x1802A128C (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV-$vector@V-$shared_ptr@VMen.c)
 */

// local variable allocation has failed, the output may be wrong!
char __fastcall AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
        AppCustomizedMenuMap *this,
        std::vector<std::shared_ptr<MenuSection>> *menuSections,
        unsigned int sectionId,
        unsigned int itemId,
        unsigned int *viewIndex)
{
  AppCustomizedMenuMap *v7; // rcx
  char v8; // di
  MenuSection *Ptr; // rbx
  unsigned int ItemIndexFromId; // eax
  AppCustomizedMenuMap *v11; // rcx
  unsigned int ViewIndexFromSectionAndItemIndex; // eax
  std::shared_ptr<MenuSection> menuSection; // [rsp+30h] [rbp-10h] BYREF
  AppCustomizedMenuMap *isFound; // [rsp+60h] [rbp+20h] OVERLAPPED BYREF
  unsigned int v16; // [rsp+78h] [rbp+38h] BYREF

  v16 = itemId;
  isFound = this;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x481u,
    "_GetViewIndexFromSectionIdAndItemId : sectionId = %d, itemId = %d",
    sectionId,
    itemId);
  LOBYTE(isFound) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(
    v7,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection> > > > *)&menuSection,
    menuSections,
    sectionId,
    (bool *)&isFound);
  v8 = (char)isFound;
  if ( (_BYTE)isFound )
  {
    Ptr = menuSection._Ptr;
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&menuSection,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)menuSection._Ptr);
    if ( (unsigned int)(menuSection._Ptr->_sectionToolList._Mylast - menuSection._Ptr->_sectionToolList._Myfirst) )
    {
      ItemIndexFromId = MenuSection::GetItemIndexFromId(menuSection._Ptr, &v16, (bool *)&isFound);
      v8 = (char)isFound;
      if ( (_BYTE)isFound )
      {
        ViewIndexFromSectionAndItemIndex = AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
                                             v11,
                                             menuSections,
                                             (unsigned int)(((char *)Ptr - (char *)menuSections->_Myfirst) >> 4),
                                             ItemIndexFromId);
        *viewIndex = ViewIndexFromSectionAndItemIndex;
      }
    }
    if ( menuSection._Rep )
      std::_Ref_count_base::_Decref(menuSection._Rep);
  }
  return v8;
}
