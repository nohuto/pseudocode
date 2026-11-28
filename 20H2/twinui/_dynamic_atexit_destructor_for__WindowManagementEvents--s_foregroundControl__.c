/*
 * XREFs of _dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__ @ 0x1800E0720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__()
{
  return Microsoft::WRL::ComPtr<CEdgeInvoker>::InternalRelease(&WindowManagementEvents::s_foregroundControl);
}
