/*
 * XREFs of IPSecAuditEvent @ 0x1C019FF34
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0025E10 (IpSecTlPacketsInProcessing.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C01997DC (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecLookupSaInbound @ 0x1C023C12C (IPSecLookupSaInbound.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C023D094 (IPSecSignalReplayCheckFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C023D7DC (IPsecHandleAuthFailureInbound.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02429D0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C0242F70 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C02430C0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C0244F48 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall IPSecAuditEvent(_DWORD *a1, int a2, ULONG a3)
{
  KIRQL v5; // si
  unsigned __int8 CurrentIrql; // r14
  _SE_ADT_PARAMETER_ARRAY *v7; // rbx
  bool v8; // zf
  __int128 v9; // xmm0
  int v10; // [rsp+30h] [rbp-79h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-71h] BYREF
  _DWORD Data[32]; // [rsp+50h] [rbp-59h] BYREF

  v10 = a2;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset((char *)Data + 2, 0, 0x7EuLL);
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
    Data[1] = _byteswap_ulong(a1[1]);
    LOWORD(Data[0]) = 2;
  }
  else
  {
    v9 = *(_OWORD *)(a1 + 1);
    LOWORD(Data[0]) = 23;
    *(_OWORD *)&Data[2] = v9;
  }
  SeSetAuditParameter(v7, SeAdtParmTypeSockAddrNoPort, 0, Data);
  SeSetAuditParameter(v7, SeAdtParmTypeHexUlong, 1u, &v10);
  v7->ParameterCount = 2;
  SeReportSecurityEventWithSubCategory(0, &DestinationString, 0LL, v7, 0x67u);
  if ( CurrentIrql < 2u )
    KeLowerIrql(v5);
}
