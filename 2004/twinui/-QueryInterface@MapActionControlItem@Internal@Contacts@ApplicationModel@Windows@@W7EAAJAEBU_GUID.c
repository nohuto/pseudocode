/*
 * XREFs of ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CE100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)(a1 - 8),
           a2,
           a3);
}
