/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C021FD78
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C021F9B0 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0176434 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPsecCompareSpecificTuples @ 0x1C0225344 (IPsecCompareSpecificTuples.c)
 *     IsTrafficMatchV6 @ 0x1C022E350 (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacketV6(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  _BYTE v9[64]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  memset(v9, 0, sizeof(v9));
  v5 = 0LL;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v9);
  if ( !(unsigned int)IsTrafficMatchV6(v3 + 1008, v9, 0LL)
    || !(unsigned int)IPsecCompareSpecificTuples(v3 + 1060, &v9[52], 0LL) )
  {
    v7 = WfpReportAppErrorAsNtStatus(v6, (int)"IPSecValidateNLInfoOnInboundTransportModePacketV6", -1070202877);
    v5 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPSecValidateNLInfoOnInboundTransportModePacketV6");
  }
  return v5;
}
