/*
 * XREFs of AleEdgeIFsIsProfileCrossingOld @ 0x1C00E3864
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleIsReauthNeeded @ 0x1C009DC3C (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C009DE58 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     <none>
 */

char __fastcall AleEdgeIFsIsProfileCrossingOld(__int64 a1, int a2)
{
  char v2; // r8

  v2 = 1;
  if ( (*(_BYTE *)(a1 + 24) & 1) == 0 || a2 == *(_DWORD *)(a1 + 28) )
    return 0;
  return v2;
}
