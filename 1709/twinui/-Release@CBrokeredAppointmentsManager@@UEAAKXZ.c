/*
 * XREFs of ?Release@CBrokeredAppointmentsManager@@UEAAKXZ @ 0x18018C630
 * Callers:
 *     ?Release@CBrokeredAppointmentsManager@@W7EAAKXZ @ 0x1800FF350 (-Release@CBrokeredAppointmentsManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CBrokeredAppointmentsManager::Release(CBrokeredAppointmentsManager *this)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)this);
}
