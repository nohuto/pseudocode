/*
 * XREFs of ??1CItemDispatchEvent@@UAE@XZ @ 0x69C0BD3C
 * Callers:
 *     ?OnItemChanged@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E3C0 (-OnItemChanged@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     ??1CItemChangedEvent@@UAE@XZ @ 0x69C0BD37 (--1CItemChangedEvent@@UAE@XZ.c)
 *     ??_GCItemCancelEvent@@UAEPAXI@Z @ 0x69C0C070 (--_GCItemCancelEvent@@UAEPAXI@Z.c)
 *     ??_ECItemChangedEvent@@UAEPAXI@Z @ 0x69C0C0A0 (--_ECItemChangedEvent@@UAEPAXI@Z.c)
 *     ?OnCancelled@CItemEventSink@@UAGJPAUIItem@@@Z @ 0x69C0C430 (-OnCancelled@CItemEventSink@@UAGJPAUIItem@@@Z.c)
 *     ?OnItemChanging@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z @ 0x69C0C510 (-OnItemChanging@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CItemDispatchEvent::~CItemDispatchEvent(CItemDispatchEvent *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &CItemDispatchEvent::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 2) + 8),
    *((_DWORD *)this + 2));
}
