/*
 * XREFs of ??$IsSubclassOf@VTouchCheckBox@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18026A760
 * Callers:
 *     ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z @ 0x18026AB58 (--$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsSubclassOf<DirectUI::TouchCheckBox>(DirectUI::Element *pe)
{
  DirectUI::IClassInfo *v1; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = pe->GetClassInfoW(pe);
  ClassInfoPtr = DirectUI::TouchCheckBox::GetClassInfoPtr();
  return v1->IsSubclassOf(v1, (DirectUI::IClassInfo *)ClassInfoPtr);
}
