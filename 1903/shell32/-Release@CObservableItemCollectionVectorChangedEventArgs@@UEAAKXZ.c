/*
 * XREFs of ?Release@CObservableItemCollectionVectorChangedEventArgs@@UEAAKXZ @ 0x1803AC3B0
 * Callers:
 *     ?Release@CObservableItemCollectionVectorChangedEventArgs@@W7EAAKXZ @ 0x180121690 (-Release@CObservableItemCollectionVectorChangedEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableItemCollectionVectorChangedEventArgs::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>::Release(this);
}
