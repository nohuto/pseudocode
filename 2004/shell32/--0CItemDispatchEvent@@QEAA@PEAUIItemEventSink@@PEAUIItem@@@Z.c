/*
 * XREFs of ??0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z @ 0x1804371DC
 * Callers:
 *     ?OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800AA380 (-OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?OnCancelled@CItemEventSink@@UEAAJPEAUIItem@@@Z @ 0x180437B10 (-OnCancelled@CItemEventSink@@UEAAJPEAUIItem@@@Z.c)
 *     ?OnItemChanging@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x180437CC0 (-OnItemChanging@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

CItemDispatchEvent *__fastcall CItemDispatchEvent::CItemDispatchEvent(
        CItemDispatchEvent *this,
        struct IItemEventSink *a2,
        struct IItem *a3)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CItemDispatchEvent::`vftable';
  *((_QWORD *)this + 2) = a3;
  (*(void (__fastcall **)(struct IItemEventSink *))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2));
  return this;
}
