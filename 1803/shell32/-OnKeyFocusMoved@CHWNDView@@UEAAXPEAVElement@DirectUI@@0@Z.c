/*
 * XREFs of ?OnKeyFocusMoved@CHWNDView@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1800DB530
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassInfoW@CAppControlHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006D400 (-GetClassInfoW@CAppControlHost@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHWNDView::OnKeyFocusMoved(CHWNDView *this, struct DirectUI::Element *a2, struct DirectUI::Element *a3)
{
  struct DirectUI::IClassInfo *(__fastcall *v6)(CAppControlHost *); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  __int64 ClassInfoPtr; // rbx

  if ( a2 )
  {
    ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2) == ClassInfoPtr )
      (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)a2 + 456LL))(a2, 0LL);
  }
  if ( a3 )
  {
    v6 = *(struct DirectUI::IClassInfo *(__fastcall **)(CAppControlHost *))(*(_QWORD *)a3 + 280LL);
    if ( v6 == CAppControlHost::GetClassInfoW )
      ClassInfoW = CAppControlHost::GetClassInfoW(a3);
    else
      ClassInfoW = v6(a3);
    if ( ClassInfoW == (struct DirectUI::IClassInfo *)DirectUI::CCPushButton::GetClassInfoPtr() )
      (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD))(*(_QWORD *)a3 + 464LL))(a3, 0LL);
  }
  DirectUI::Element::OnKeyFocusMoved(this, a2, a3);
}
