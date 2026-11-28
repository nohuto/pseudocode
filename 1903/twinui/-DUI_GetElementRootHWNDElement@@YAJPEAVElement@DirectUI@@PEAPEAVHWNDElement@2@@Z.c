/*
 * XREFs of ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x180412E30
 * Callers:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180412DE4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180412EBC (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DUI_GetElementRootHWNDElement(DirectUI::Element *pe, DirectUI::HWNDElement **ppe)
{
  struct DirectUI::Element *TopLevel; // rax
  DirectUI::HWNDElement *v4; // rdi
  __int64 v5; // rbx
  DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI> > *v6; // rcx
  DirectUI::IClassInfo *ClassInfoPtr; // rax
  __int64 result; // rax

  *ppe = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(pe);
  v4 = (DirectUI::HWNDElement *)TopLevel;
  if ( TopLevel
    && (v5 = (__int64)TopLevel->GetClassInfoW(TopLevel),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(v6),
        (*(unsigned __int8 (__fastcall **)(__int64, DirectUI::IClassInfo *))(*(_QWORD *)v5 + 80LL))(v5, ClassInfoPtr)) )
  {
    result = 0LL;
  }
  else
  {
    result = 2147500037LL;
    v4 = 0LL;
  }
  *ppe = v4;
  return result;
}
