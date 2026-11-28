/*
 * XREFs of PtLocalClientUninitialize @ 0x1C01B46B4
 * Callers:
 *     PtClientUninitialize @ 0x1C01B40A0 (PtClientUninitialize.c)
 * Callees:
 *     <none>
 */

void PtLocalClientUninitialize()
{
  if ( NmrClientHandle )
  {
    if ( NmrDeregisterClient(NmrClientHandle) == 259 )
      NmrWaitForClientDeregisterComplete(NmrClientHandle);
    NmrClientHandle = 0LL;
  }
}
