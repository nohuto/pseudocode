/*
 * XREFs of ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x1802961F0
 * Callers:
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x180293538 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x180296244 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV-$vector@V-$shared_ptr@VMen.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
        AppCustomizedMenuMap *this,
        const std::vector<std::shared_ptr<MenuSection>> *menuSectionsForView,
        __int64 sectionIndex,
        unsigned int itemIndex)
{
  int v4; // r10d
  std::shared_ptr<MenuSection> *Myfirst; // r11
  MenuSection *Ptr; // rax

  v4 = 0;
  if ( (_DWORD)sectionIndex )
  {
    Myfirst = menuSectionsForView->_Myfirst;
    sectionIndex = (unsigned int)sectionIndex;
    do
    {
      Ptr = Myfirst->_Ptr;
      ++Myfirst;
      v4 += (LODWORD(Ptr->_sectionToolList._Mylast) - LODWORD(Ptr->_sectionToolList._Myfirst)) / 168;
      --sectionIndex;
    }
    while ( sectionIndex );
  }
  return v4 + itemIndex;
}
