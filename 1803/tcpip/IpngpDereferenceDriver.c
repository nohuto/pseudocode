/*
 * XREFs of IpngpDereferenceDriver @ 0x1C0144884
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C0144970 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C01457A0 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C01458D0 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C0166300 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C01668A0 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C017B3A0 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C02107C8 (NlCleanup.c)
 * Callees:
 *     <none>
 */

LONG IpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&IpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&IpngpAllowUnloadEvent, 0, 0);
  return result;
}
