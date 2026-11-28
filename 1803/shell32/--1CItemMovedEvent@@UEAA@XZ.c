/*
 * XREFs of ??1CItemMovedEvent@@UEAA@XZ @ 0x1803ACF38
 * Callers:
 *     ??_GCItemMovedEvent@@UEAAPEAXI@Z @ 0x1803AD090 (--_GCItemMovedEvent@@UEAAPEAXI@Z.c)
 *     ?OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1803AD660 (-OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
