/*
 * XREFs of IPSecFireDiagEvent @ 0x1C0176184
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C00119A0 (IpSecTlPacketsOutProcessing.c)
 *     IpSecTlPacketsInProcessing @ 0x1C004DDF0 (IpSecTlPacketsInProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     IPsecVerifyFragment @ 0x1C0171BF4 (IPsecVerifyFragment.c)
 *     IPSecFireExternalDiagEvent @ 0x1C01762A8 (IPSecFireExternalDiagEvent.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C01767CC (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C01769F0 (IpSecEspDecryptInbound.c)
 *     IpSecEspInitInbound @ 0x1C0176B44 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C0176DA8 (IpSecAhInitInbound.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0216FD8 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C0218B84 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C021D3B0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C021D78C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C021DC3C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C021E7CC (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C021EBC8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x1C0222864 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0222920 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0222B24 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0222CB0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0223140 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C0223280 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0223344 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C02235F8 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C02237A0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0223930 (IpSecAhInitOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0225A70 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C0176384 (IPsecCopy5TupleToEventHeader.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0176434 (IPsecCopyInFixedValuesTo5Tuple.c)
 */

__int64 __fastcall IPSecFireDiagEvent(
        _BYTE *a1,
        _WORD *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 result; // rax
  _BYTE v12[64]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[20]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v14[4]; // [rsp+100h] [rbp+0h] BYREF

  memset(v13, 0, 0x98uLL);
  memset(v14, 0, sizeof(v14));
  memset(v12, 0, sizeof(v12));
  if ( a4 == 1 )
    _InterlockedIncrement(&dword_1C01E5CC4);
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
    v14[0] = __PAIR64__(a4, a6);
    LODWORD(v14[1]) = a5;
    v14[2] = a3;
    if ( a2 )
      LOWORD(v14[3]) = *a2;
    return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v13, a7, 0LL);
  }
  return result;
}
