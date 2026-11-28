/*
 * XREFs of IppCleanupSharedHashContext @ 0x1C0186AE4
 * Callers:
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS IppCleanupSharedHashContext()
{
  NTSTATUS result; // eax

  if ( IppMd5ProviderHandle )
  {
    result = BCryptCloseAlgorithmProvider(IppMd5ProviderHandle, 0);
    IppMd5ProviderHandle = 0LL;
  }
  return result;
}
