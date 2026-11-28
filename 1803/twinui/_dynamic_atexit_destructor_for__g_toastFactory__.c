/*
 * XREFs of _dynamic_atexit_destructor_for__g_toastFactory__ @ 0x180077FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__g_toastFactory__()
{
  return Microsoft::WRL::ComPtr<CEdgeInvoker>::InternalRelease((__int64 *)&g_toastFactory);
}
