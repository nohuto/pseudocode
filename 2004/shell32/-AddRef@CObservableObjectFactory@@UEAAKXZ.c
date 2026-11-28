/*
 * XREFs of ?AddRef@CObservableObjectFactory@@UEAAKXZ @ 0x1803DC7A0
 * Callers:
 *     ?AddRef@CObservableObjectFactory@@W7EAAKXZ @ 0x180133D10 (-AddRef@CObservableObjectFactory@@W7EAAKXZ.c)
 *     ?AddRef@CObservableObjectFactory@@WBA@EAAKXZ @ 0x180133D20 (-AddRef@CObservableObjectFactory@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableObjectFactory::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
