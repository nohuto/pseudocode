/*
 * XREFs of ??$IsSubclassOf@VItemList@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802AB87C
 * Callers:
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802ABA00 (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsSubclassOf<DirectUI::ItemList>(DirectUI::Element *pe)
{
  DirectUI::IClassInfo *v1; // rbx
  DirectUI::ClassInfo<TabbableItemList,DirectUI::ItemList,DirectUI::StandardCreator<TabbableItemList> > *v2; // rcx
  DirectUI::IClassInfo *ClassInfoPtr; // rax

  v1 = pe->GetClassInfoW(pe);
  ClassInfoPtr = DirectUI::ItemList::GetClassInfoPtr(v2);
  return v1->IsSubclassOf(v1, ClassInfoPtr);
}
