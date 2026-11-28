/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId @ 0x1C013DCCC
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C0017F30 (TlShimOptionalReauthorizeConnection.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0035510 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C006A180 (InetInspectReceiveTcpDatagram.c)
 *     AleIsReauthNeeded @ 0x1C012FC98 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0132034 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     <none>
 */

char __fastcall AleEdgeIFsUpdateOriginalProfileId(__int64 a1, int a2)
{
  if ( (*(_BYTE *)(a1 + 24) & 1) == 0 )
    return 0;
  *(_DWORD *)(a1 + 28) = a2;
  return 1;
}
