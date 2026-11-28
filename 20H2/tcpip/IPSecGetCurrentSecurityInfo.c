/*
 * XREFs of IPSecGetCurrentSecurityInfo @ 0x1C01821B8
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0239F78 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C023A094 (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C023A324 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C023A4E0 (IPSecGetSessionInformationFromSa.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C023C144 (IPsecHandleAuthFailureInbound.c)
 *     IPSecCheckReplayWindowSa @ 0x1C023DEB8 (IPSecCheckReplayWindowSa.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C023DF9C (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C023F75C (IPSecSetupSaSecurityOperationCryptoInfo.c)
 *     IpSecEspAuthInbound @ 0x1C0246E80 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0246F3C (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0247140 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C0247628 (IpSecEspLsoPacketProcessing.c)
 *     IpSecEspProcessOutbound @ 0x1C0247730 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C0247874 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0247938 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0247BF0 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0247DA0 (IpSecAhCompleteOutbound.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C02544F8 (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetCurrentSecurityInfo(__int64 a1, unsigned int a2)
{
  return *(_QWORD *)(a1 + 192) + 16LL * a2;
}
