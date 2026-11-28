/*
 * XREFs of IppIsOffLinkRoute @ 0x1C0007B2C
 * Callers:
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0003E90 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x1C00079C0 (IpNlpSuspectPathReachability.c)
 *     IppFindNextHopAtDpc @ 0x1C00391A0 (IppFindNextHopAtDpc.c)
 *     IppDetectGatewayReachability @ 0x1C0094640 (IppDetectGatewayReachability.c)
 *     IppIsUnconstrainedRouteLookupAllowed @ 0x1C0159184 (IppIsUnconstrainedRouteLookupAllowed.c)
 *     IppSetAllRouteState @ 0x1C015AB40 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsOffLinkRoute(__int64 a1)
{
  char v1; // cl
  char v3; // al

  if ( !*(_QWORD *)(a1 + 144) )
    return 0;
  v3 = *(_BYTE *)(a1 + 28);
  v1 = 1;
  if ( (v3 & 1) != 0 )
    return 0;
  return v1;
}
