/*
 * XREFs of IPSecProcessSendOnEndpointAndSas @ 0x1C02171F0
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C0218B84 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C017817C (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C02156FC (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEncryptionSa @ 0x1C021AE64 (IPSecIsEncryptionSa.c)
 */

__int64 __fastcall IPSecProcessSendOnEndpointAndSas(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        int *a6)
{
  __int64 v6; // rsi
  int v11; // edi
  int IsOutboundContextTransportNegotiateDiscover; // eax
  BOOL v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // r11d
  int v19; // eax
  int v20; // r10d
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx

  v6 = 0LL;
  if ( a4 )
    v11 = *(_DWORD *)(a4 + 168) & 1;
  else
    v11 = 0;
  *a6 = 0;
  if ( a1 )
  {
    IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3);
    v13 = IPSecCheckSendInClearForNDNAT(a1, IsOutboundContextTransportNegotiateDiscover, a4);
    v17 = v13;
    v18 = 0x40000000;
    if ( !v11 && !v13 )
    {
      if ( !a4 )
      {
        v20 = 1;
LABEL_27:
        *a5 = v17;
        if ( (v18 & *(_DWORD *)(a1 + 504)) != 0 )
        {
          if ( !*a6 )
            LODWORD(v17) = v20;
          *a5 = v17;
        }
        goto LABEL_31;
      }
      v19 = *(_DWORD *)(a1 + 504);
      if ( (v19 & 0x40000000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a4 + 168), 0x800u);
      }
      else if ( !*(_BYTE *)(a3 + 516) || (v19 & 0x2000) == 0 )
      {
        v20 = 1;
        _InterlockedOr((volatile signed __int32 *)(a4 + 168), 1u);
        v11 = 1;
LABEL_11:
        if ( a4 )
        {
          if ( v11 && (unsigned int)IPSecIsEncryptionSa(v15, v14, v16, v17) )
            _InterlockedOr((volatile signed __int32 *)(a4 + 168), 0x20u);
          else
            _InterlockedAnd((volatile signed __int32 *)(a4 + 168), 0xFFFFFFDF);
          v21 = *(unsigned int *)(a1 + 504);
          if ( ((unsigned int)v21 & v18) != 0 )
          {
            if ( (*(_DWORD *)(a4 + 36) & 0x80u) != 0 )
            {
              *a6 = v20;
              _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFFFF7F);
              v21 = *(unsigned int *)(a1 + 504);
            }
            if ( ((unsigned int)v21 & v18) != 0 )
            {
              v22 = *(_DWORD *)(a4 + 168);
              if ( (v22 & 4) != 0 && (v22 & 0x1000) == 0 )
              {
                v6 = WfpReportAppErrorAsNtStatus(v21, (int)"IPSecProcessSendOnEndpointAndSas", -1070202877);
                goto LABEL_36;
              }
            }
          }
        }
        goto LABEL_27;
      }
    }
    v20 = 1;
    goto LABEL_11;
  }
LABEL_31:
  if ( !a2 )
    return v6;
  if ( (*(_DWORD *)a3 & 8) == 0 )
    return v6;
  v23 = *(_QWORD *)(a3 + 600);
  if ( !v23 || (*(_DWORD *)(v23 + 288) & 2) != 0 )
    return v6;
  _InterlockedOr((volatile signed __int32 *)(v23 + 288), 2u);
LABEL_36:
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecProcessSendOnEndpointAndSas");
  return v6;
}
