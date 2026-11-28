/*
 * XREFs of IPsecParseFwdPkt @ 0x1C0248804
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C023F608 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0240560 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C019EF3C (IPsecParseFwdPktForTransportLayerData.c)
 */

__int64 __fastcall IPsecParseFwdPkt(NET_BUFFER_LIST *fragmentGroupNblChain, __int64 a2, unsigned int a3, _OWORD *a4)
{
  unsigned int v7; // edi
  _DWORD *v9; // rdx
  _OWORD *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  _OWORD v20[6]; // [rsp+20h] [rbp-60h] BYREF

  v7 = 0;
  memset(v20, 0, sizeof(v20));
  v9 = *(_DWORD **)(a2 + 8);
  if ( *(_WORD *)a2 == 8 )
  {
    LODWORD(v20[0]) = 4;
    if ( a3 )
    {
      DWORD1(v20[0]) = v9[6];
      v11 = v9[2];
    }
    else
    {
      DWORD1(v20[0]) = v9[2];
      v11 = v9[6];
    }
    DWORD2(v20[0]) = v11;
  }
  else
  {
    LODWORD(v20[0]) = 6;
    if ( a3 )
    {
      *(_OWORD *)((char *)v20 + 4) = *(_OWORD *)*((_QWORD *)v9 + 3);
      v10 = (_OWORD *)*((_QWORD *)v9 + 1);
    }
    else
    {
      *(_OWORD *)((char *)v20 + 4) = *(_OWORD *)*((_QWORD *)v9 + 1);
      v10 = (_OWORD *)*((_QWORD *)v9 + 3);
    }
    *(_OWORD *)((char *)&v20[1] + 4) = *v10;
  }
  if ( v9[36] == 3 )
    v7 = v9[38];
  v12 = IPsecParseFwdPktForTransportLayerData(fragmentGroupNblChain, (v7 >> 6) & 1, a3, (int *)v20);
  v13 = v12;
  if ( v12 )
  {
    WfpReportErrorIPSec(v12, "IPsecParseFwdPkt");
  }
  else
  {
    v14 = v20[1];
    *a4 = v20[0];
    v15 = v20[2];
    a4[1] = v14;
    v16 = v20[3];
    a4[2] = v15;
    v17 = v20[4];
    a4[3] = v16;
    DWORD2(v20[5]) = 1;
    v18 = v20[5];
    a4[4] = v17;
    a4[5] = v18;
  }
  return v13;
}
