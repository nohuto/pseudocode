/*
 * XREFs of IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C017E46C
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstSATS @ 0x1C017F5E0 (IPsecFwInboundVerifyPacketAgainstSATS.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C023AC54 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C0186A64 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPSecIsPacketContextOutbound @ 0x1C024B340 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IPSecFwParseTunneledInnerPkt5Tulple(NET_BUFFER_LIST *fragmentGroupNblChain, _OWORD *a2, _OWORD *a3)
{
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int64 v8; // rax
  __int64 v9; // rbx
  __int128 v11; // [rsp+20h] [rbp-60h]
  __int128 v12; // [rsp+30h] [rbp-50h]

  memset(a3, 0, 0x40uLL);
  if ( (unsigned int)IPSecIsPacketContextOutbound(a2) )
  {
    v11 = *(_OWORD *)((char *)a2 + 8);
    v6 = *(_OWORD *)((char *)a2 + 40);
    v12 = *(_OWORD *)((char *)a2 + 24);
    v7 = *(_OWORD *)((char *)a2 + 56);
  }
  else
  {
    v11 = a2[31];
    v6 = a2[33];
    v12 = a2[32];
    v7 = a2[34];
  }
  v8 = IPsecParseFwdPktForTransportLayerData(fragmentGroupNblChain);
  v9 = v8;
  if ( v8 )
  {
    WfpReportErrorIPSec(v8, "IPSecFwParseTunneledInnerPkt5Tulple");
  }
  else
  {
    *a3 = v11;
    a3[1] = v12;
    a3[2] = v6;
    a3[3] = v7;
  }
  return v9;
}
