/*
 * XREFs of ??1CItemMovedEvent@@UEAA@XZ @ 0x18043740C
 * Callers:
 *     ??_GCItemMovedEvent@@UEAAPEAXI@Z @ 0x1804376A0 (--_GCItemMovedEvent@@UEAAPEAXI@Z.c)
 *     ?OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180437D80 (-OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     _CCollectionSink::OnItemMoved_::_1_::dtor$0 @ 0x180437E1E (_CCollectionSink--OnItemMoved_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CItemMovedEvent::~CItemMovedEvent(CItemMovedEvent *this)
{
  *(_QWORD *)this = &CItemMovedEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
