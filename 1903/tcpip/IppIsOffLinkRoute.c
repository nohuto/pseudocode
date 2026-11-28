/*
 * XREFs of IppIsOffLinkRoute @ 0x1C0085238
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppDetectGatewayReachability @ 0x1C00931AC (IppDetectGatewayReachability.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C017BE5C (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppSetAllRouteState @ 0x1C017E708 (IppSetAllRouteState.c)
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
