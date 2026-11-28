/*
 * XREFs of ??$IsSubclassOf@VTouchButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802A6114
 * Callers:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1802A61C8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsSubclassOf<DirectUI::TouchButton>(DirectUI::Element *pe)
{
  DirectUI::IClassInfo *v1; // rbx
  DirectUI::ClassInfo<SharableItemSelectorButton,DirectUI::TouchButton,DirectUI::StandardCreator<SharableItemSelectorButton> > *v2; // rcx
  DirectUI::IClassInfo *ClassInfoPtr; // rax

  v1 = pe->GetClassInfoW(pe);
  ClassInfoPtr = DirectUI::TouchButton::GetClassInfoPtr(v2);
  return v1->IsSubclassOf(v1, ClassInfoPtr);
}
