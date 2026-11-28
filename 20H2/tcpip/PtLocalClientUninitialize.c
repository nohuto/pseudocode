/*
 * XREFs of PtLocalClientUninitialize @ 0x1C01B54A4
 * Callers:
 *     PtClientUninitialize @ 0x1C01B4E90 (PtClientUninitialize.c)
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
