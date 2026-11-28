/*
 * XREFs of IppIsOffLinkRoute @ 0x1C0086228
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0077EE0 (IppFindNextHopAtDpc.c)
 *     IppDetectGatewayReachability @ 0x1C009487C (IppDetectGatewayReachability.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C017B84C (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppSetAllRouteState @ 0x1C017E0F8 (IppSetAllRouteState.c)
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
