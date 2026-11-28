/*
 * XREFs of ??1CItemChangingEvent@@UEAA@XZ @ 0x1804373BC
 * Callers:
 *     _CItemEventSink::OnItemChanged_::_1_::dtor$0 @ 0x18013BFCD (_CItemEventSink--OnItemChanged_--_1_--dtor$0.c)
 *     _CItemEventSink::OnCancelled_::_1_::dtor$0 @ 0x180437BB5 (_CItemEventSink--OnCancelled_--_1_--dtor$0.c)
 *     _CItemEventSink::OnItemChanging_::_1_::dtor$0 @ 0x180437D65 (_CItemEventSink--OnItemChanging_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CItemChangingEvent::~CItemChangingEvent(CItemChangingEvent *this)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
}
