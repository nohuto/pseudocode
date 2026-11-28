/*
 * XREFs of ?Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x180103600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::ApplicationModel::Contacts::Internal::CallActionControlItem::Release(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release((Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)(a1 - 48));
}
