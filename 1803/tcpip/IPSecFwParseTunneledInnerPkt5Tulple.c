/*
 * XREFs of IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C017013C
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstSATS @ 0x1C01711FC (IPsecFwInboundVerifyPacketAgainstSATS.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0216AF4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C0178374 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0226B10 (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IPSecFwParseTunneledInnerPkt5Tulple(NET_BUFFER_LIST *fragmentGroupNblChain, _OWORD *a2, _OWORD *a3)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm1
  __int64 v10; // rax
  __int64 v11; // rbx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _OWORD v16[6]; // [rsp+20h] [rbp-60h] BYREF

  memset(v16, 0, sizeof(v16));
  memset(a3, 0, 0x40uLL);
  if ( (unsigned int)IPSecIsPacketContextOutbound(a2) )
  {
    v6 = *(_OWORD *)((char *)a2 + 24);
    v16[0] = *(_OWORD *)((char *)a2 + 8);
    v7 = *(_OWORD *)((char *)a2 + 40);
    v16[1] = v6;
    v8 = *(_OWORD *)((char *)a2 + 56);
  }
  else
  {
    v9 = a2[32];
    v16[0] = a2[31];
    v7 = a2[33];
    v16[1] = v9;
    v8 = a2[34];
  }
  v16[3] = v8;
  v16[2] = v7;
  v10 = IPsecParseFwdPktForTransportLayerData(fragmentGroupNblChain);
  v11 = v10;
  if ( v10 )
  {
    WfpReportErrorIPSec(v10, "IPSecFwParseTunneledInnerPkt5Tulple");
  }
  else
  {
    v12 = v16[1];
    *a3 = v16[0];
    v13 = v16[2];
    a3[1] = v12;
    v14 = v16[3];
    a3[2] = v13;
    a3[3] = v14;
  }
  return v11;
}
