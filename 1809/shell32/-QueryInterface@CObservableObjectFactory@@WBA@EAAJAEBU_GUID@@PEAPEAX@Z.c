/*
 * XREFs of ?QueryInterface@CObservableObjectFactory@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableObjectFactory::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::QueryInterface(a1 - 16);
}
