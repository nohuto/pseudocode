/*
 * XREFs of IPSecFireDiagEvent @ 0x1C0184738
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C003F9C0 (IpSecTlPacketsOutProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0080F40 (IpSecTlPacketsInProcessing.c)
 *     IPsecVerifyFragment @ 0x1C0180054 (IPsecVerifyFragment.c)
 *     IPSecFireExternalDiagEvent @ 0x1C0184868 (IPSecFireExternalDiagEvent.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C0184EE0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C0185100 (IpSecEspDecryptInbound.c)
 *     IpSecEspInitInbound @ 0x1C0185258 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018549C (IpSecAhInitInbound.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023B15C (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C023CDD8 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02417C0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0241BA8 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C024204C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0242BE8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0242FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x1C0246E80 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0246F3C (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0247140 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C02472CC (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0247730 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C0247874 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0247938 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0247BF0 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0247DA0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0247F30 (IpSecAhInitOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024A210 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C0184A80 (IPsecCopy5TupleToEventHeader.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0184B30 (IPsecCopyInFixedValuesTo5Tuple.c)
 */

__int64 __fastcall IPSecFireDiagEvent(_BYTE *a1, _WORD *a2, __int64 a3, unsigned int a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax
  _BYTE v12[64]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[26]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v14[4]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v15; // [rsp+140h] [rbp+40h]
  __int64 v16; // [rsp+148h] [rbp+48h]

  memset(v13, 0, sizeof(v13));
  v14[3] = 0;
  v16 = 0LL;
  memset(v12, 0, sizeof(v12));
  if ( a4 == 1 )
    _InterlockedIncrement(&dword_1C0204C44);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL);
  if ( (_DWORD)result )
  {
    if ( a2 )
    {
      a1 = v12;
      IPsecCopyInFixedValuesTo5Tuple(a2, v12);
    }
    IPsecCopy5TupleToEventHeader(a1, a4, v13);
    LODWORD(v13[17]) = 4;
    v13[18] = v14;
    v14[0] = a6;
    v14[2] = a5;
    v14[1] = a4;
    v15 = a3;
    if ( a2 )
      LOWORD(v16) = *a2;
    return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v13, a7, 0LL);
  }
  return result;
}
