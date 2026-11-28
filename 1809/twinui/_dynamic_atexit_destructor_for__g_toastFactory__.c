/*
 * XREFs of _dynamic_atexit_destructor_for__g_toastFactory__ @ 0x1800C7260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__g_toastFactory__()
{
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&g_toastFactory);
}
