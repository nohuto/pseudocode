/*
 * XREFs of IppIsOffLinkRoute @ 0x1C0086408
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0069C80 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppDetectGatewayReachability @ 0x1C00861B4 (IppDetectGatewayReachability.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C0093970 (IppIsRouteAllowedPerConstraints.c)
 *     IppSetAllRouteState @ 0x1C01506CC (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsOffLinkRoute(__int64 a1)
{
  char v1; // al
  char v2; // cl

  if ( !*(_QWORD *)(a1 + 144) )
    return 0;
  v1 = *(_BYTE *)(a1 + 28);
  v2 = 1;
  if ( (v1 & 1) != 0 )
    return 0;
  return v2;
}
