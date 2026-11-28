/*
 * XREFs of IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C017F350
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0079600 (IpSecTlPacketsInProcessing.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0241B04 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     IPSecAcquireLockSa @ 0x1C023B938 (IPSecAcquireLockSa.c)
 *     IPSecIsEncryptionSa @ 0x1C023D170 (IPSecIsEncryptionSa.c)
 *     IPSecIsSaSeenFirstUnencryptedPkt @ 0x1C023D278 (IPSecIsSaSeenFirstUnencryptedPkt.c)
 *     IPSecReleaseLockSa @ 0x1C023D4B4 (IPSecReleaseLockSa.c)
 */

__int64 __fastcall IPsecVerifyGuaranteeEncryptionForInboundPkt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]

  v3 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  if ( a2 && (*(_DWORD *)(a2 + 168) & 0x1000000) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    if ( v6 )
    {
      if ( (unsigned int)IPSecIsEncryptionSa(v6, a2, a3) )
        return v3;
      IPSecAcquireLockSa(v7, &v11);
      v9 = *(_DWORD *)(a2 + 168);
      if ( (v9 & 0x10) == 0 || (v9 & 0x80u) != 0 || (unsigned int)IPSecIsSaSeenFirstUnencryptedPkt(*(_QWORD *)(a1 + 8)) )
      {
        _InterlockedIncrement(&dword_1C0202BBC);
        v3 = WfpReportSysErrorAsNtStatus(v8, (int)"IPsecVerifyGuaranteeEncryptionForInboundPkt", -1070202877);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 168), 0x80u);
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 504LL) |= 0x20000000u;
      }
      IPSecReleaseLockSa(v8, &v11);
    }
    else
    {
      _InterlockedIncrement(&dword_1C0202BBC);
      v3 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPsecVerifyGuaranteeEncryptionForInboundPkt", -1070202877);
    }
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPsecVerifyGuaranteeEncryptionForInboundPkt");
  }
  return v3;
}
