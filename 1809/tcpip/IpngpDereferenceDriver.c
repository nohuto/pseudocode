/*
 * XREFs of IpngpDereferenceDriver @ 0x1C0175890
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C0175950 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C0175BE0 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C0175D10 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C018EB30 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C018F710 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C01A0E80 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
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
