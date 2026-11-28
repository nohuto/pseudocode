/*
 * XREFs of _dynamic_atexit_destructor_for__g_toastFactory__ @ 0x1800DEB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__g_toastFactory__()
{
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&g_toastFactory);
}
