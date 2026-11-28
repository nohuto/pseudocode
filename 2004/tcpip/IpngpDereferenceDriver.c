/*
 * XREFs of IpngpDereferenceDriver @ 0x1C014D300
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C014D3C0 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C014E350 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C014E480 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C0172450 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C0173500 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C0188F90 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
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
