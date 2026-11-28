/*
 * XREFs of AlepEdgeIFLookupCachedActionOld @ 0x1C00E4518
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AlepEdgeIFsLookupCachedActionFastPath @ 0x1C009E418 (AlepEdgeIFsLookupCachedActionFastPath.c)
 * Callees:
 *     <none>
 */

char __fastcall AlepEdgeIFLookupCachedActionOld(__int64 a1, __int64 a2, int a3, _BYTE *a4)
{
  char v4; // dl
  char v5; // al

  v4 = 0;
  if ( a3 == 1 )
    v5 = *(_BYTE *)(a1 + 16);
  else
    v5 = *(_BYTE *)(a1 + 17);
  if ( v5 )
  {
    *a4 = v5;
    return 1;
  }
  return v4;
}
