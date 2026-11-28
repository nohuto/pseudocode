/*
 * XREFs of AleEdgeIFsUpdateOriginalProfileId @ 0x1C0135904
 * Callers:
 *     AleIsReauthNeeded @ 0x1C0020D10 (AleIsReauthNeeded.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C004DEB0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C012A64C (WfpAleCanPermitTcpDatagramGroup.c)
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
