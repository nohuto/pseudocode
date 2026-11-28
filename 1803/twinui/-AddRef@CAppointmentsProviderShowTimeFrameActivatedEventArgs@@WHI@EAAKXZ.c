/*
 * XREFs of ?AddRef@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHI@EAAKXZ @ 0x18006B4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::AddRef((Windows::ApplicationModel::Contacts::Internal::CallActionControlItem *)(a1 - 120));
}
