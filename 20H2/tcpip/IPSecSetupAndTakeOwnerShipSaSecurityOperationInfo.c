/*
 * XREFs of IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x1C023F628
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01825D8 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C023D95C (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C023F75C (IPSecSetupSaSecurityOperationCryptoInfo.c)
 */

__int64 __fastcall IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  *(_QWORD *)(a2 + 192) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a2 + 184) = *(_DWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 32) = 0LL;
  v2 = IPSecSetupSaSecurityOperationCryptoInfo(a2);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo");
  return v3;
}
