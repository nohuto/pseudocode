/*
 * XREFs of WfpInTransportShimV6Discard @ 0x1C0011C80
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0012360 (UdpReceiveDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C0015EB8 (InetInspectReceiveDiscard.c)
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     InetInspectRespondDatagram @ 0x1C0132F78 (InetInspectRespondDatagram.c)
 * Callees:
 *     ShimIndicateDiscardNoClassify @ 0x1C0011BEC (ShimIndicateDiscardNoClassify.c)
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     ShimIndicateDiscard @ 0x1C0012030 (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     RetrieveICMPInformation @ 0x1C0153258 (RetrieveICMPInformation.c)
 *     IPsecPopulateAleDiscardState @ 0x1C01998E8 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C019A580 (WfpCacheIpsecStateOnDiscard.c)
 */

__int64 __fastcall WfpInTransportShimV6Discard(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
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
  char v23; // al
  int v24; // edx
  bool v25; // zf
  _DWORD **v26; // rax
  int v27; // ebx
  _DWORD *SecurityContext; // rax
  __int64 v29; // rdx
  int v31; // [rsp+28h] [rbp-E0h]
  int v32; // [rsp+30h] [rbp-D8h]
  __int64 v33; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A8h] BYREF
  int v35; // [rsp+68h] [rbp-A0h] BYREF
  int v36; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v37; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v38; // [rsp+78h] [rbp-90h]
  _DWORD v39[160]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v40[30]; // [rsp+308h] [rbp+200h] BYREF

  v33 = 0LL;
  v35 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v16 = 1;
  if ( !(unsigned int)KfdIsLayerEmpty(15LL) )
  {
    memset(v40, 0, sizeof(v40));
    v36 = 0;
    if ( a3 == 58 )
      RetrieveICMPInformation(23, a11, a11, (unsigned int)&v33, 0LL);
    memset(v39, 0, sizeof(v39));
    v39[11] = a8;
    v39[10] = a7;
    v17 = *(int **)a9;
    v39[0] = 3076;
    v18 = *v17;
    LOWORD(v37) = 14;
    v38 = v40;
    LOWORD(v40[9]) = __ROR2__(a4, 8);
    LOWORD(v40[11]) = __ROR2__(a5, 8);
    LOBYTE(v40[7]) = *(_BYTE *)(a1 + 24);
    v19 = *(_QWORD *)(a1 + 8) + 16LL;
    v39[20] = v18;
    v40[13] = v19;
    v20 = *(__int64 **)(a1 + 16);
    LODWORD(v40[8]) = 2;
    LODWORD(v40[10]) = 2;
    HIDWORD(v37) = 15;
    LODWORD(v40[0]) = 1;
    LOBYTE(v40[1]) = a3;
    LODWORD(v40[6]) = 1;
    LODWORD(v40[12]) = 4;
    v21 = *v20;
    LODWORD(v40[2]) = 11;
    LODWORD(v40[4]) = 11;
    LODWORD(v20) = *(_DWORD *)(a9 + 8);
    v40[3] = v21;
    v22 = *(_QWORD *)(a9 + 40);
    LODWORD(v40[15]) = (_DWORD)v20;
    LODWORD(v40[17]) = a10;
    v40[5] = a2;
    LODWORD(v40[14]) = 3;
    LODWORD(v40[16]) = 3;
    LODWORD(v20) = *(_DWORD *)(v22 + 20);
    LODWORD(v40[20]) = 3;
    LODWORD(v40[21]) = (_DWORD)v20;
    LODWORD(v20) = *(_DWORD *)(v22 + 24);
    LODWORD(v40[22]) = 3;
    LODWORD(v40[23]) = (_DWORD)v20;
    if ( a3 == 58 )
    {
      LOWORD(v40[9]) = BYTE4(v33);
      LOWORD(v40[11]) = BYTE5(v33);
    }
    LODWORD(v33) = 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, &v33);
    v23 = v33;
    LODWORD(v33) = 1;
    LODWORD(v40[18]) = 3;
    v24 = (a6 != 0) | 2;
    v25 = (v23 & 1) == 0;
    v26 = *(_DWORD ***)(a1 + 8);
    if ( v25 )
      v24 = a6 != 0;
    v34 = 0LL;
    LODWORD(v40[19]) = v24;
    LODWORD(v40[29]) = **v26;
    HIDWORD(v33) = a12;
    LODWORD(v40[28]) = 3;
    v27 = ShimIndicateDiscard(
            14,
            15,
            (unsigned int)&v37,
            (unsigned int)v39,
            a11,
            (__int64)&v33,
            0,
            (__int64)&v36,
            (__int64)&v34,
            (__int64)&v35);
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(a11);
    if ( SecurityContext && (*SecurityContext & 0x800000) != 0 )
    {
      v27 = 4097;
      v29 = 0LL;
    }
    else
    {
      v29 = v34;
    }
    if ( v27 == 4097 )
    {
      v16 = 0;
      ShimIndicateDiscardNoClassify(0xFu, (__int64)&v37, (__int64)v39, a11, v35, v29, SHIDWORD(v33));
    }
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v39, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v39) )
    {
      LOWORD(v32) = a5;
      LOWORD(v31) = a4;
      WfpCacheIpsecStateOnDiscard(23LL, a1, a2, a3, v31, v32, 0LL, 0, v39);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v16;
}
