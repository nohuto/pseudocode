/*
 * XREFs of WPP_SF_qq @ 0x1C015F918
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C015E960 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C016076C (WfpAleOnProxyHandleChanged.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0160FA8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0245020 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPsecCompareExplicitCred @ 0x1C024A448 (IPsecCompareExplicitCred.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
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
