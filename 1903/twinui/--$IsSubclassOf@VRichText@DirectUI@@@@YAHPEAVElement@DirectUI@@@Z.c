/*
 * XREFs of ??$IsSubclassOf@VRichText@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18026A714
 * Callers:
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18026AB24 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsSubclassOf<DirectUI::RichText>(DirectUI::Element *pe)
{
  DirectUI::IClassInfo *v1; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = pe->GetClassInfoW(pe);
  ClassInfoPtr = DirectUI::RichText::GetClassInfoPtr();
  return v1->IsSubclassOf(v1, (DirectUI::IClassInfo *)ClassInfoPtr);
}
