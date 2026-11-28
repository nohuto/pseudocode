/*
 * XREFs of ?QueryInterface@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180102630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *)(a1 - 16),
           a2,
           a3);
}
