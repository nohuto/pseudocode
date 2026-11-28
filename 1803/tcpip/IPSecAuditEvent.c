/*
 * XREFs of IPSecAuditEvent @ 0x1C0178208
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C004DDF0 (IpSecTlPacketsInProcessing.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C017159C (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecLookupSaInbound @ 0x1C0216934 (IPSecLookupSaInbound.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C0217854 (IPSecSignalReplayCheckFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0217F34 (IPsecHandleAuthFailureInbound.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C021D3B0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C021D940 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C021DA90 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C021F8D4 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

void __fastcall IPSecAuditEvent(_DWORD *a1, int a2, ULONG a3)
{
  KIRQL v5; // si
  unsigned __int8 CurrentIrql; // bp
  _SE_ADT_PARAMETER_ARRAY *v7; // rdi
  bool v8; // zf
  __int128 v9; // xmm0
  int v10; // [rsp+30h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C0h] BYREF
  _QWORD Data[16]; // [rsp+50h] [rbp-A8h] BYREF

  v10 = a2;
  memset(Data, 0, sizeof(Data));
  v5 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
    v5 = KfRaiseIrql(2u);
  v7 = *(_SE_ADT_PARAMETER_ARRAY **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext + 8);
  memset(v7, 0, sizeof(_SE_ADT_PARAMETER_ARRAY));
  RtlInitUnicodeString(&DestinationString, L"IPsec");
  v8 = *a1 == 4;
  v7->AuditId = a3;
  v7->Type = 16;
  v7->CategoryId = 1;
  if ( v8 )
  {
    HIDWORD(Data[0]) = _byteswap_ulong(a1[1]);
    LOWORD(Data[0]) = 2;
  }
  else
  {
    v9 = *(_OWORD *)(a1 + 1);
    LOWORD(Data[0]) = 23;
    *(_OWORD *)&Data[1] = v9;
  }
  SeSetAuditParameter(v7, SeAdtParmTypeSockAddrNoPort, 0, Data);
  SeSetAuditParameter(v7, SeAdtParmTypeHexUlong, 1u, &v10);
  v7->ParameterCount = 2;
  SeReportSecurityEventWithSubCategory(0, &DestinationString, 0LL, v7, 0x67u);
  if ( CurrentIrql < 2u )
    KeLowerIrql(v5);
}
