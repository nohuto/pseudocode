/*
 * XREFs of _dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__ @ 0x180115670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__()
{
  return Microsoft::WRL::ComPtr<CEdgeInvoker>::InternalRelease((Microsoft::WRL::ComPtr<CEdgeInvoker> *)&WindowManagementEvents::s_foregroundControl);
}
