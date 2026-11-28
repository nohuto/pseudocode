/*
 * XREFs of IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0171D38
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C004DDF0 (IpSecTlPacketsInProcessing.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C021F6B4 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecAcquireLockSa @ 0x1C02196E4 (IPSecAcquireLockSa.c)
 *     IPSecIsEncryptionSa @ 0x1C021AE64 (IPSecIsEncryptionSa.c)
 *     IPSecIsSaSeenFirstUnencryptedPkt @ 0x1C021AF44 (IPSecIsSaSeenFirstUnencryptedPkt.c)
 *     IPSecReleaseLockSa @ 0x1C021B148 (IPSecReleaseLockSa.c)
 */

__int64 __fastcall IPsecVerifyGuaranteeEncryptionForInboundPkt(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  if ( a2 && (*(_DWORD *)(a2 + 168) & 0x1000000) != 0 )
  {
    if ( *(_QWORD *)(a1 + 8) )
    {
      if ( (unsigned int)IPSecIsEncryptionSa() )
        return v2;
      IPSecAcquireLockSa(v5, v9);
      v7 = *(_DWORD *)(a2 + 168);
      if ( (v7 & 0x10) == 0 || (v7 & 0x80u) != 0 || (unsigned int)IPSecIsSaSeenFirstUnencryptedPkt(*(_QWORD *)(a1 + 8)) )
      {
        _InterlockedIncrement(&dword_1C01E5CBC);
        v2 = WfpReportSysErrorAsNtStatus(v6, (int)"IPsecVerifyGuaranteeEncryptionForInboundPkt", -1070202877);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 168), 0x80u);
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 504LL) |= 0x20000000u;
      }
      IPSecReleaseLockSa(v6, v9);
    }
    else
    {
      _InterlockedIncrement(&dword_1C01E5CBC);
      v2 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPsecVerifyGuaranteeEncryptionForInboundPkt", -1070202877);
    }
    if ( v2 )
      WfpReportErrorIPSec(v2, "IPsecVerifyGuaranteeEncryptionForInboundPkt");
  }
  return v2;
}
