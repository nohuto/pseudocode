/*
 * XREFs of IpngpDereferenceDriver @ 0x1C0176CF0
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C0176DB0 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C0177050 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C0177180 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C018FD50 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C0190940 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C01A2180 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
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
