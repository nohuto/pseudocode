/*
 * XREFs of WPP_SF_qq @ 0x1C0132AB4
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C0131AC0 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C0133800 (WfpAleOnProxyHandleChanged.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013405C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     FseWskOpCloseListeningSocket @ 0x1C01B5900 (FseWskOpCloseListeningSocket.c)
 *     FseWskOpStopListen @ 0x1C01B5AA0 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1C01B5B6C (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01B7F40 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1C01B80B0 (FseWskOpDisconnect.c)
 *     FseWskOpSendCommon @ 0x1C01B83D8 (FseWskOpSendCommon.c)
 *     FseProcessPortReleaseRequest @ 0x1C01B8FE0 (FseProcessPortReleaseRequest.c)
 *     FseProcessRequestMessageCommon @ 0x1C01B928C (FseProcessRequestMessageCommon.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0243E1C (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPsecCompareExplicitCred @ 0x1C02498E8 (IPsecCompareExplicitCred.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qq(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           8LL,
           0LL);
}
