/*
 * XREFs of PtLocalClientDetachProviderComplete @ 0x1C01B44A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PtLocalClientDetachProviderComplete()
{
  PVOID v0; // rcx

  ExWaitForRundownProtectionRelease(&stru_1C020AAC0);
  v0 = NmrBindingHandle;
  NmrBindingHandle = 0LL;
  ProviderDispatch = 0LL;
  NmrClientDetachProviderComplete(v0);
}
