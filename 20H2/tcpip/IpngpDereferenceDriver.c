/*
 * XREFs of IpngpDereferenceDriver @ 0x1C014DF10
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C014DFD0 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C014EF70 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C014F0A0 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C0173220 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C01742E0 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C0189D30 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C023446C (NlCleanup.c)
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
