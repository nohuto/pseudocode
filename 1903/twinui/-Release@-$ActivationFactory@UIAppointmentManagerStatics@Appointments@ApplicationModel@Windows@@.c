/*
 * XREFs of ?Release@?$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x1800CA810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1)
{
  return Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)(a1 - 8));
}
