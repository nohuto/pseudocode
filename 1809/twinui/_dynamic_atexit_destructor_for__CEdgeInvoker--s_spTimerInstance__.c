/*
 * XREFs of _dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__ @ 0x1800C7290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__()
{
  return Microsoft::WRL::ComPtr<CEdgeInvoker>::InternalRelease(&CEdgeInvoker::s_spTimerInstance);
}
