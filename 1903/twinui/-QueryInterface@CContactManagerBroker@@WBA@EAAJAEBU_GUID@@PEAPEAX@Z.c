/*
 * XREFs of ?QueryInterface@CContactManagerBroker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CE2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactManagerBroker::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           (CContactManagerBroker *)(a1 - 16),
           a2,
           a3);
}
