/*
 * XREFs of WfpInTransportShimV6Discard @ 0x1C002CC1C
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0029BA0 (UdpReceiveDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C002C974 (InetInspectReceiveDiscard.c)
 *     TcpMatchReceive @ 0x1C0057AF0 (TcpMatchReceive.c)
 *     InetInspectRespondDatagram @ 0x1C00F0F9C (InetInspectRespondDatagram.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C002C6A4 (ShimIndicateDiscard.c)
 *     WfpIsSuppressRst @ 0x1C002CF28 (WfpIsSuppressRst.c)
 *     WfpIsIpsecPacket @ 0x1C002CF80 (WfpIsIpsecPacket.c)
 *     RetrieveICMPInformation @ 0x1C00868DC (RetrieveICMPInformation.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C00881E8 (ShimIndicateDiscardNoClassify.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017FB9C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C01809B0 (WfpCacheIpsecStateOnDiscard.c)
 */

__int64 __fastcall WfpInTransportShimV6Discard(
        __int64 a1,
        __int64 a2,
        int a3,
        __int16 a4,
        __int16 a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  unsigned int v16; // esi
  int *v17; // rax
  int v18; // ecx
  __int64 v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  _DWORD **v24; // rax
  _DWORD *v25; // rdx
  int v26; // edi
  __int64 v27; // rdx
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  int v32; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 v33[2]; // [rsp+78h] [rbp-90h] BYREF
  int v34; // [rsp+7Ch] [rbp-8Ch]
  _QWORD *v35; // [rsp+80h] [rbp-88h]
  _DWORD v36[164]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v37[30]; // [rsp+318h] [rbp+210h] BYREF

  v33[1] = 0;
  v30 = 0LL;
  LODWORD(v29) = 0;
  v16 = 1;
  if ( !(unsigned int)KfdIsLayerEmpty(15LL) )
  {
    v32 = 0;
    if ( a3 == 58 )
      RetrieveICMPInformation(23, a11, a11, (unsigned int)&v30, 0LL);
    memset(v36, 0, sizeof(v36));
    v36[11] = a8;
    v36[10] = a7;
    v17 = *(int **)a9;
    v36[0] = 3076;
    v18 = *v17;
    v33[0] = 14;
    v36[20] = v18;
    v35 = v37;
    v34 = 15;
    memset(v37, 0, sizeof(v37));
    LODWORD(v37[0]) = 1;
    LODWORD(v37[8]) = 2;
    LOWORD(v37[9]) = __ROR2__(a4, 8);
    LOWORD(v37[11]) = __ROR2__(a5, 8);
    LOBYTE(v37[7]) = *(_BYTE *)(a1 + 24);
    v19 = *(_QWORD *)(a1 + 8) + 16LL;
    LODWORD(v37[10]) = 2;
    v37[13] = v19;
    v20 = *(__int64 **)(a1 + 16);
    LOBYTE(v37[1]) = a3;
    LODWORD(v37[6]) = 1;
    LODWORD(v37[12]) = 4;
    v21 = *v20;
    LODWORD(v37[2]) = 11;
    LODWORD(v37[4]) = 11;
    v37[3] = v21;
    v22 = *(_QWORD *)(a9 + 48);
    LODWORD(v37[15]) = *(_DWORD *)(a9 + 8);
    LODWORD(v37[17]) = a10;
    v37[5] = a2;
    LODWORD(v37[14]) = 3;
    LODWORD(v37[16]) = 3;
    LODWORD(v20) = *(_DWORD *)(v22 + 20);
    LODWORD(v37[20]) = 3;
    LODWORD(v37[21]) = (_DWORD)v20;
    LODWORD(v20) = *(_DWORD *)(v22 + 24);
    LODWORD(v37[22]) = 3;
    LODWORD(v37[23]) = (_DWORD)v20;
    if ( a3 == 58 )
    {
      LOWORD(v37[9]) = BYTE4(v30);
      LOWORD(v37[11]) = BYTE5(v30);
    }
    v23 = a6 != 0;
    if ( (unsigned __int8)WfpIsIpsecPacket(a11) )
      v23 |= 2u;
    v24 = *(_DWORD ***)(a1 + 8);
    v31 = 0LL;
    LODWORD(v37[18]) = 3;
    LODWORD(v37[19]) = v23;
    v25 = *v24;
    LODWORD(v30) = 1;
    LODWORD(v37[29]) = *v25;
    HIDWORD(v30) = a12;
    LODWORD(v37[28]) = 3;
    v26 = ShimIndicateDiscard(0xEu, 0xFu, v33, (__int64)v36, a11, (unsigned int *)&v30, 0, &v32, &v31, &v29);
    if ( (unsigned __int8)WfpIsSuppressRst(a11) )
    {
      v26 = 4097;
      v27 = 0LL;
    }
    else
    {
      v27 = v31;
    }
    if ( v26 == 4097 )
    {
      v16 = 0;
      ShimIndicateDiscardNoClassify(15, (unsigned int)v33, (unsigned int)v36, a11, v29, v27, HIDWORD(v30));
    }
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v36, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v36) )
      WfpCacheIpsecStateOnDiscard(23, a1, a2, a3, a4, a5, 0LL, 0, v36);
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v16;
}
