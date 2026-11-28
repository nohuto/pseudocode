/*
 * XREFs of ??0CItemDispatchEvent@@QAE@PAUIItemEventSink@@PAUIItem@@@Z @ 0x69C0BB45
 * Callers:
 *     ?OnItemChanged@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E3C0 (-OnItemChanged@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     ?OnCancelled@CItemEventSink@@UAGJPAUIItem@@@Z @ 0x69C0C430 (-OnCancelled@CItemEventSink@@UAGJPAUIItem@@@Z.c)
 *     ?OnItemChanging@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z @ 0x69C0C510 (-OnItemChanging@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CItemDispatchEvent *__thiscall CItemDispatchEvent::CItemDispatchEvent(
        CItemDispatchEvent *this,
        struct IItemEventSink *a2,
        struct IItem *a3)
{
  *(_DWORD *)this = &CItemDispatchEvent::`vftable';
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 2) = a3;
  (*(void (__thiscall **)(_DWORD, struct IItemEventSink *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 2) + 4),
    *((_DWORD *)this + 2));
  return this;
}
