/*
 * XREFs of ?_ShouldDoDefaultActionOnEnter@CHWNDView@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1803F31CC
 * Callers:
 *     ?OnInput@CHWNDView@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803F2FC0 (-OnInput@CHWNDView@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CHWNDView::_ShouldDoDefaultActionOnEnter(CHWNDView *this, struct DirectUI::Element *a2)
{
  char v2; // bl
  __int64 v3; // rdi
  __int64 ClassInfoPtr; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  char v7; // si
  __int64 v8; // rax
  char v9; // al

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
  ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, ClassInfoPtr)
    || (v5 = DirectUI::CCSysLink::GetClassInfoPtr(),
        (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, v5))
    || v3 == DirectUI::Button::GetClassInfoPtr()
    || (v6 = DirectUI::ExpandoButtonGlyph::GetClassInfoPtr(),
        (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, v6))
    || (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
         v3,
         CControlPanelLink::Class)
    || (v7 = 0,
        (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
          v3,
          Button3d::Class)) )
  {
    v7 = 1;
  }
  v8 = DirectUI::CCBaseCheckRadioButton::GetClassInfoPtr();
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, v8);
  if ( v7 )
    return v9 == 0;
  return v2;
}
