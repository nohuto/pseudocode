/*
 * XREFs of ?QueryInterface@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)(a1 - 40),
           a2,
           a3);
}
