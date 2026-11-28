/*
 * XREFs of ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x18026F6B0
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026E650 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CImmersiveOpenWithUI::SetFocusToFirstItem(CImmersiveOpenWithUI *this, AppItemList *itemList)
{
  _DWORD *Children; // rax
  _QWORD *v3; // rcx
  CValuePtr childrenValuePtr; // [rsp+30h] [rbp+8h] BYREF

  childrenValuePtr._pv = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(itemList, &childrenValuePtr);
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v3 = Children + 2;
    if ( (*Children & 0x10000000) != 0 )
      v3 = (_QWORD *)*v3;
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 168LL))(*v3);
  }
  CValuePtr::Release(&childrenValuePtr);
}
