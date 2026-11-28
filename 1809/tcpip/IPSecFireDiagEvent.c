/*
 * XREFs of IPSecFireDiagEvent @ 0x1C019CC8C
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C000DF00 (IpSecTlPacketsOutProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0017040 (IpSecTlPacketsInProcessing.c)
 *     IPsecVerifyFragment @ 0x1C00D1B8C (IPsecVerifyFragment.c)
 *     IPSecFireExternalDiagEvent @ 0x1C019CDBC (IPSecFireExternalDiagEvent.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C019D40C (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C019D630 (IpSecEspDecryptInbound.c)
 *     IpSecEspInitInbound @ 0x1C019D784 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C019D9E8 (IpSecAhInitInbound.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0238798 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C023A384 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C023E840 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C023EC28 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C023F0CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C023FC20 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240018 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x1C02439B4 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0243A70 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0243C74 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0243E00 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0244290 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C02443D0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0244494 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0244748 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C02448F0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C0244A80 (IpSecAhInitOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024699C (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C019CFB0 (IPsecCopy5TupleToEventHeader.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C019D060 (IPsecCopyInFixedValuesTo5Tuple.c)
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
    _InterlockedIncrement(&dword_1C0202BC4);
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
