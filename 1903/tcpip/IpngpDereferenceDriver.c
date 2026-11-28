/*
 * XREFs of IpngpDereferenceDriver @ 0x1C0177300
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C01773C0 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C0177660 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C0177790 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C0190360 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C0190F50 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C01A2790 (Ipv4pWaitPnpEventp.c)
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
