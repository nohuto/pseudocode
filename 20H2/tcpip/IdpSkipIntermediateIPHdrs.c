/*
 * XREFs of IdpSkipIntermediateIPHdrs @ 0x1C02555A0
 * Callers:
 *     IdpProcessInboundPacket @ 0x1C02576C0 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C0257974 (IdpProcessOutboundPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C009FB80 (IppInspectSkipNetworkLayerHeaders.c)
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
