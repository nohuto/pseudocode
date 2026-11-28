/*
 * XREFs of ?AddRef@CBrokeredAppointmentsManager@@UEAAKXZ @ 0x1801408F0
 * Callers:
 *     ?AddRef@CBrokeredAppointmentsManager@@W7EAAKXZ @ 0x1800C9FD0 (-AddRef@CBrokeredAppointmentsManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBrokeredAppointmentsManager::AddRef(CBrokeredAppointmentsManager *this)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef((Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)this);
}
