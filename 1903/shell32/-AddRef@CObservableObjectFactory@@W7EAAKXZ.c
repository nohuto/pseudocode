/*
 * XREFs of ?AddRef@CObservableObjectFactory@@W7EAAKXZ @ 0x180120CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CObservableObjectFactory::AddRef(__int64 a1)
{
  return CObservableObjectFactory::AddRef((CObservableObjectFactory *)(a1 - 8));
}
