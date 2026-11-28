/*
 * XREFs of AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C016A7B4
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C019863C (IPSecInitiateTransportKeying.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C023B408 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     <none>
 */

bool __fastcall AleIpsecIsTcpPeerLivenessProbeNeeded(_DWORD *a1, int a2)
{
  int v3; // eax
  int v4; // ecx

  if ( (a1[9] & 0x20000) == 0 )
    return 0;
  v3 = a1[8];
  v4 = a1[110];
  if ( (v3 & 0x20) != 0 )
  {
    if ( a2 )
      return v4 == 2;
    else
      return v4 == 3;
  }
  else if ( a2 )
  {
    return v4 == 0;
  }
  else
  {
    return v4 == 1;
  }
}
