/*
 * XREFs of IPSecGetCurrentSecurityInfo @ 0x1C019C3C0
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C023B620 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C023B73C (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C023B9CC (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C023BB88 (IPSecGetSessionInformationFromSa.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C023D7DC (IPsecHandleAuthFailureInbound.c)
 *     IPSecCheckReplayWindowSa @ 0x1C023F3B0 (IPSecCheckReplayWindowSa.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C023F490 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C0240C1C (IPSecSetupSaSecurityOperationCryptoInfo.c)
 *     IpSecEspAuthInbound @ 0x1C0247C4C (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0247D08 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0247F0C (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C02483F4 (IpSecEspLsoPacketProcessing.c)
 *     IpSecEspProcessOutbound @ 0x1C0248500 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C0248640 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0248704 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C02489B8 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0248B60 (IpSecAhCompleteOutbound.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C025461C (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetCurrentSecurityInfo(__int64 a1, unsigned int a2)
{
  return *(_QWORD *)(a1 + 192) + 16LL * a2;
}
