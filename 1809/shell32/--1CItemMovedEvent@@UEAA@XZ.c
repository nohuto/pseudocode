/*
 * XREFs of ??1CItemMovedEvent@@UEAA@XZ @ 0x180416EA0
 * Callers:
 *     ??_GCItemMovedEvent@@UEAAPEAXI@Z @ 0x180417080 (--_GCItemMovedEvent@@UEAAPEAXI@Z.c)
 *     ?OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1804176C0 (-OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CItemMovedEvent::~CItemMovedEvent(CItemMovedEvent *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CItemMovedEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  v2 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
