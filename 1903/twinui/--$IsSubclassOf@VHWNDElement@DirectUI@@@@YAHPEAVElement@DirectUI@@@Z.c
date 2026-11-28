/*
 * XREFs of ??$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18016D82C
 * Callers:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18016D8C4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsSubclassOf<DirectUI::HWNDElement>(DirectUI::Element *pe)
{
  DirectUI::IClassInfo *v1; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = pe->GetClassInfoW(pe);
  ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
  return v1->IsSubclassOf(v1, (DirectUI::IClassInfo *)ClassInfoPtr);
}
