/*
 * XREFs of ?AddObject@CAgileEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x1802308E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAgileEnumerableObjectCollection::AddObject(CAgileEnumerableObjectCollection *this, IUnknown *punk)
{
  return Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::InsertAtInternal(
           this->_spVector.ptr_,
           0,
           punk,
           1);
}
