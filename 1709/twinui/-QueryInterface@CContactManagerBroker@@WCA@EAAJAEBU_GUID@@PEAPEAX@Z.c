/*
 * XREFs of ?QueryInterface@CContactManagerBroker@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180102360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactManagerBroker::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           (CContactManagerBroker *)(a1 - 32),
           a2,
           a3);
}
