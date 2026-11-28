/*
 * XREFs of _dynamic_atexit_destructor_for__g_toastFactory__ @ 0x180115660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int dynamic_atexit_destructor_for__g_toastFactory__()
{
  return Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>::InternalRelease(&g_toastFactory);
}
