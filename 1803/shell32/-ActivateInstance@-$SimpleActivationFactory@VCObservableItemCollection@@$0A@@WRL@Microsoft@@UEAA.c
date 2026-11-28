/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180342FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<CObservableItemCollection,0>::ActivateInstance(
        __int64 a1,
        _QWORD *a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IInspectable,>(a2);
}
