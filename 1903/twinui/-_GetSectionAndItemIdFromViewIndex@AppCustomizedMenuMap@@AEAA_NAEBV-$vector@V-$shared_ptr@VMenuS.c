/*
 * XREFs of ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1802960CC
 * Callers:
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802937B4 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x18029615C (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 */

bool __fastcall AppCustomizedMenuMap::_GetSectionAndItemIdFromViewIndex(
        AppCustomizedMenuMap *this,
        const std::vector<std::shared_ptr<MenuSection>> *menuSectionsForView,
        unsigned int index,
        unsigned int *sectionId,
        unsigned int *itemId)
{
  unsigned int *v6; // rsi
  bool SectionAndItemIndexFromViewIndex; // r9
  __int64 v9; // rax
  unsigned int sectionIndex; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+44h] [rbp+Ch]
  unsigned int itemIndex; // [rsp+58h] [rbp+20h] BYREF

  v12 = HIDWORD(this);
  *sectionId = 0;
  sectionIndex = 0;
  itemIndex = 0;
  v6 = itemId;
  *itemId = 0;
  SectionAndItemIndexFromViewIndex = AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                                       this,
                                       menuSectionsForView,
                                       index,
                                       &sectionIndex,
                                       &itemIndex);
  if ( SectionAndItemIndexFromViewIndex )
  {
    v9 = sectionIndex;
    *sectionId = menuSectionsForView->_Myfirst[sectionIndex]._Ptr->_sectionId;
    *v6 = menuSectionsForView->_Myfirst[v9]._Ptr->_sectionToolList._Myfirst[itemIndex].Id;
  }
  return SectionAndItemIndexFromViewIndex;
}
