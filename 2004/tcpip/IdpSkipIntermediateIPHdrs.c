/*
 * XREFs of IdpSkipIntermediateIPHdrs @ 0x1C02535A0
 * Callers:
 *     IdpProcessInboundPacket @ 0x1C02556C0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C0255974 (IdpProcessOutboundPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0098800 (IppInspectSkipNetworkLayerHeaders.c)
 */

__int64 __fastcall IdpSkipIntermediateIPHdrs(struct _NET_BUFFER *a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // eax
  __int64 v6; // rcx
  unsigned __int8 v8; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  LOBYTE(a3) = 1;
  v8 = 0;
  v5 = IppInspectSkipNetworkLayerHeaders(41, a1, a3, 0, 0LL, 0LL, &v8, 0LL);
  if ( v5 )
    v3 = WfpReportSysErrorAsNtStatus(v6, (int)"IppInspectSkipNetworkLayerHeaders", v5);
  else
    *a2 = v8;
  if ( v3 )
    WfpReportError(v3, (int)"IdpSkipIntermediateIPHdrs");
  return v3;
}
