/*
 * XREFs of ??1CItemChangedEvent@@UAE@XZ @ 0x69C0BD37
 * Callers:
 *     ?OnItemChanged@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E3C0 (-OnItemChanged@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     ?OnCancelled@CItemEventSink@@UAGJPAUIItem@@@Z @ 0x69C0C430 (-OnCancelled@CItemEventSink@@UAGJPAUIItem@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall CItemChangedEvent::~CItemChangedEvent(CItemChangedEvent *this)
{
  CItemDispatchEvent::~CItemDispatchEvent(this);
}
