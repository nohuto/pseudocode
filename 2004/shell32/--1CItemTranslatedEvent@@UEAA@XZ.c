/*
 * XREFs of ??1CItemTranslatedEvent@@UEAA@XZ @ 0x18043746C
 * Callers:
 *     ??_ECItemTranslatedEvent@@UEAAPEAXI@Z @ 0x1804376E0 (--_ECItemTranslatedEvent@@UEAAPEAXI@Z.c)
 *     ?OnItemTranslated@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180437E30 (-OnItemTranslated@CCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     _CCollectionSink::OnItemTranslated_::_1_::dtor$0 @ 0x180437ECE (_CCollectionSink--OnItemTranslated_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CItemTranslatedEvent::~CItemTranslatedEvent(CItemTranslatedEvent *this)
{
  *(_QWORD *)this = &CItemTranslatedEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
