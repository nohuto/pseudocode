/*
 * XREFs of ?DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z @ 0x18042F1A8
 * Callers:
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x1803B1B30 (-Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

DirectUI::Element *__fastcall DUI_GetElementChild(DirectUI::Element *peParent, int a2)
{
  _QWORD *v2; // rbx
  _DWORD *Children; // rax
  _DWORD *v4; // rcx
  _QWORD *v5; // rax
  CValuePtr spv; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  spv._pv = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(peParent, &spv);
  v4 = Children;
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v5 = Children + 2;
    if ( (*v4 & 0x10000000) != 0 )
      v5 = (_QWORD *)*v5;
    v2 = (_QWORD *)*v5;
  }
  CValuePtr::Release(&spv);
  return (DirectUI::Element *)v2;
}
