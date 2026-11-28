/*
 * XREFs of IPsecCopyInFixedValuesTo5Tuple @ 0x1C0176434
 * Callers:
 *     IPSecFireDiagEvent @ 0x1C0176184 (IPSecFireDiagEvent.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C021D3B0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C021DC3C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C021E970 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C021EAA0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C021EBC8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C021F3E8 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C021FC28 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C021FD78 (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 *     IpSecIsIcmpNeeded @ 0x1C02204DC (IpSecIsIcmpNeeded.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecCopyInFixedValuesTo5Tuple(unsigned __int16 *a1, __int64 a2)
{
  int v2; // eax
  __int64 result; // rax
  __int16 v5; // cx
  int v6; // ecx

  v2 = *a1;
  switch ( v2 )
  {
    case 8:
      *(_DWORD *)a2 = 4;
      *(_DWORD *)(a2 + 4) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
      goto LABEL_20;
    case 10:
      *(_DWORD *)a2 = 6;
      *(_OWORD *)(a2 + 4) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL);
      *(_OWORD *)(a2 + 20) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
LABEL_20:
      result = *((_QWORD *)a1 + 1);
      *(_DWORD *)(a2 + 48) = *(_DWORD *)(result + 216);
      v5 = 0;
      *(_WORD *)(a2 + 52) = 0;
      *(_BYTE *)(a2 + 56) = 0;
      goto LABEL_21;
    case 12:
      *(_DWORD *)a2 = 4;
      *(_DWORD *)(a2 + 4) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 40LL);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
      goto LABEL_16;
    case 14:
      *(_DWORD *)a2 = 6;
      *(_OWORD *)(a2 + 4) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
      *(_OWORD *)(a2 + 20) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
LABEL_16:
      *(_QWORD *)(a2 + 40) = **(_QWORD **)(*((_QWORD *)a1 + 1) + 104LL);
      v6 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 200LL);
      goto LABEL_17;
    case 16:
      *(_DWORD *)a2 = 4;
      *(_DWORD *)(a2 + 4) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 56LL);
      goto LABEL_13;
    case 18:
      *(_DWORD *)a2 = 6;
      *(_OWORD *)(a2 + 4) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
      *(_OWORD *)(a2 + 20) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 56LL);
LABEL_13:
      *(_QWORD *)(a2 + 40) = **(_QWORD **)(*((_QWORD *)a1 + 1) + 104LL);
      v6 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 216LL);
LABEL_17:
      *(_DWORD *)(a2 + 48) = v6;
      *(_BYTE *)(a2 + 56) = *(_BYTE *)(*((_QWORD *)a1 + 1) + 8LL);
      *(_WORD *)(a2 + 52) = *(_WORD *)(*((_QWORD *)a1 + 1) + 72LL);
      result = *((_QWORD *)a1 + 1);
      v5 = *(_WORD *)(result + 88);
      goto LABEL_21;
    case 44:
      *(_DWORD *)a2 = 4;
      *(_DWORD *)(a2 + 4) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 104LL);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 40LL);
      break;
    default:
      *(_DWORD *)a2 = 6;
      *(_OWORD *)(a2 + 4) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 104LL);
      *(_OWORD *)(a2 + 20) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
      break;
  }
  *(_QWORD *)(a2 + 40) = **(_QWORD **)(*((_QWORD *)a1 + 1) + 168LL);
  *(_DWORD *)(a2 + 48) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 456LL);
  *(_BYTE *)(a2 + 56) = *(_BYTE *)(*((_QWORD *)a1 + 1) + 88LL);
  *(_WORD *)(a2 + 52) = *(_WORD *)(*((_QWORD *)a1 + 1) + 72LL);
  result = *((_QWORD *)a1 + 1);
  v5 = *(_WORD *)(result + 120);
LABEL_21:
  *(_WORD *)(a2 + 54) = v5;
  return result;
}
