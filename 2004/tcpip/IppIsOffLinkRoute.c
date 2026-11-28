/*
 * XREFs of IppIsOffLinkRoute @ 0x1C0044CCC
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x1C0044B60 (IpNlpSuspectPathReachability.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0080E00 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppDetectGatewayReachability @ 0x1C008D650 (IppDetectGatewayReachability.c)
 *     IppIsUnconstrainedRouteLookupAllowed @ 0x1C0158574 (IppIsUnconstrainedRouteLookupAllowed.c)
 *     IppSetAllRouteState @ 0x1C0159F24 (IppSetAllRouteState.c)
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
