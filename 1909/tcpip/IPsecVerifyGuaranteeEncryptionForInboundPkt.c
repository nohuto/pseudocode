/*
 * XREFs of IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0199D60
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0025E10 (IpSecTlPacketsInProcessing.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0244D0C (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecAcquireLockSa @ 0x1C023EE2C (IPSecAcquireLockSa.c)
 *     IPSecIsEncryptionSa @ 0x1C0240660 (IPSecIsEncryptionSa.c)
 *     IPSecIsSaSeenFirstUnencryptedPkt @ 0x1C0240754 (IPSecIsSaSeenFirstUnencryptedPkt.c)
 *     IPSecReleaseLockSa @ 0x1C024097C (IPSecReleaseLockSa.c)
 */

__int64 __fastcall IPsecVerifyGuaranteeEncryptionForInboundPkt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  memset(v11, 0, 24);
  if ( a2 && (*(_DWORD *)(a2 + 168) & 0x1000000) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    if ( v6 )
    {
      if ( (unsigned int)IPSecIsEncryptionSa(v6, a2, a3) )
        return v3;
      IPSecAcquireLockSa(v7, v11);
      v9 = *(_DWORD *)(a2 + 168);
      if ( (v9 & 0x10) == 0 || (v9 & 0x80u) != 0 || (unsigned int)IPSecIsSaSeenFirstUnencryptedPkt(*(_QWORD *)(a1 + 8)) )
      {
        _InterlockedIncrement(&dword_1C0206ABC);
        v3 = WfpReportSysErrorAsNtStatus(v8, (int)"IPsecVerifyGuaranteeEncryptionForInboundPkt", -1070202877);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 168), 0x80u);
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 504LL) |= 0x20000000u;
      }
      IPSecReleaseLockSa(v8, v11);
    }
    else
    {
      _InterlockedIncrement(&dword_1C0206ABC);
      v3 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPsecVerifyGuaranteeEncryptionForInboundPkt", -1070202877);
    }
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPsecVerifyGuaranteeEncryptionForInboundPkt");
  }
  return v3;
}
