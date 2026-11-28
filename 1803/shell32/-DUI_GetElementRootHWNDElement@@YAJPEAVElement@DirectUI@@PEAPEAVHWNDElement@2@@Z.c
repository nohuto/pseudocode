/*
 * XREFs of ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x180089B60
 * Callers:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180089B18 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180470524 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180089BF0 (-GetClassInfoW@CHWNDView@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DUI_GetElementRootHWNDElement(struct DirectUI::Element *a1, struct DirectUI::HWNDElement **a2)
{
  struct DirectUI::Element *TopLevel; // rax
  CHWNDView *v4; // rbx
  struct DirectUI::IClassInfo *(__fastcall *v5)(CHWNDView *__hidden); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  struct DirectUI::IClassInfo *v7; // rsi
  __int64 ClassInfoPtr; // rax
  __int64 result; // rax

  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v4 = TopLevel;
  if ( TopLevel
    && ((v5 = *(struct DirectUI::IClassInfo *(__fastcall **)(CHWNDView *__hidden))(*(_QWORD *)TopLevel + 280LL),
         v5 != CHWNDView::GetClassInfoW)
      ? (ClassInfoW = v5(v4))
      : (ClassInfoW = CHWNDView::GetClassInfoW(v4)),
        v7 = ClassInfoW,
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, __int64))(*(_QWORD *)v7 + 80LL))(
          v7,
          ClassInfoPtr)) )
  {
    result = 0LL;
  }
  else
  {
    result = 2147500037LL;
    v4 = 0LL;
  }
  *a2 = v4;
  return result;
}
