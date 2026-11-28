/*
 * XREFs of WfpInTransportShimV6Discard @ 0x1C000668C
 * Callers:
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C0094270 (InetInspectReceiveDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C00E9DFC (InetInspectRespondDatagram.c)
 * Callees:
 *     WfpIsSuppressRst @ 0x1C00069A4 (WfpIsSuppressRst.c)
 *     ShimIndicateDiscard @ 0x1C00069F8 (ShimIndicateDiscard.c)
 *     WfpIsIpsecPacket @ 0x1C0006C14 (WfpIsIpsecPacket.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     RetrieveICMPInformation @ 0x1C011C104 (RetrieveICMPInformation.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C011E304 (ShimIndicateDiscardNoClassify.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017175C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0172520 (WfpCacheIpsecStateOnDiscard.c)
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
  unsigned __int8 v12; // si
  __int64 v16; // rdi
  unsigned int v17; // r14d
  unsigned __int8 v18; // di
  int v19; // ecx
  __int64 v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // edi
  _DWORD **v25; // rax
  _DWORD *v26; // rdx
  int v27; // edi
  __int64 v28; // rax
  int v30; // [rsp+28h] [rbp-E0h]
  int v31; // [rsp+30h] [rbp-D8h]
  int v32; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-98h] BYREF
  __int64 v36; // [rsp+78h] [rbp-90h] BYREF
  __int64 v37; // [rsp+80h] [rbp-88h]
  _WORD v38[2]; // [rsp+88h] [rbp-80h] BYREF
  int v39; // [rsp+8Ch] [rbp-7Ch]
  _QWORD *v40; // [rsp+90h] [rbp-78h]
  _BYTE v41[160]; // [rsp+98h] [rbp-70h] BYREF
  _DWORD v42[148]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v43[30]; // [rsp+388h] [rbp+280h] BYREF

  v12 = 0;
  v37 = a2;
  v34 = a9;
  v32 = 0;
  v16 = a2;
  v17 = 1;
  if ( !(unsigned int)KfdIsLayerEmpty(15LL) )
  {
    memset(v43, 0, sizeof(v43));
    LODWORD(v36) = 0;
    v18 = 0;
    WORD2(v33) = 0;
    if ( a3 == 58 )
    {
      RetrieveICMPInformation(23, a11, a11, (unsigned int)&v33, 0LL);
      v12 = BYTE5(v33);
      v18 = BYTE4(v33);
    }
    memset(v42, 0, sizeof(v42));
    v42[11] = a8;
    v42[10] = a7;
    v42[0] = 3076;
    v19 = **(_DWORD **)v34;
    v38[0] = 14;
    v42[20] = v19;
    v40 = v43;
    v39 = 15;
    memset(v43, 0, sizeof(v43));
    LODWORD(v43[0]) = 1;
    LOBYTE(v43[1]) = a3;
    LOWORD(v43[9]) = __ROR2__(a4, 8);
    LOWORD(v43[11]) = __ROR2__(a5, 8);
    LOBYTE(v43[7]) = *(_BYTE *)(a1 + 24);
    v20 = *(_QWORD *)(a1 + 8) + 16LL;
    LODWORD(v43[8]) = 2;
    v43[13] = v20;
    v21 = *(__int64 **)(a1 + 16);
    LODWORD(v43[10]) = 2;
    LODWORD(v43[6]) = 1;
    LODWORD(v43[12]) = 4;
    v22 = *v21;
    LODWORD(v43[2]) = 11;
    LODWORD(v43[4]) = 11;
    v43[3] = v22;
    v43[5] = v37;
    LODWORD(v43[14]) = 3;
    LODWORD(v43[16]) = 3;
    v23 = *(_QWORD *)(v34 + 40);
    LODWORD(v43[15]) = *(_DWORD *)(v34 + 8);
    LODWORD(v43[17]) = a10;
    LODWORD(v21) = *(_DWORD *)(v23 + 20);
    LODWORD(v43[20]) = 3;
    LODWORD(v43[21]) = (_DWORD)v21;
    LODWORD(v21) = *(_DWORD *)(v23 + 24);
    LODWORD(v43[22]) = 3;
    LODWORD(v43[23]) = (_DWORD)v21;
    if ( a3 == 58 )
    {
      LOWORD(v43[9]) = v18;
      LOWORD(v43[11]) = v12;
      LODWORD(v43[8]) = 2;
      LODWORD(v43[10]) = 2;
    }
    v24 = a6 != 0;
    if ( (unsigned __int8)WfpIsIpsecPacket(a11) )
      v24 |= 2u;
    v25 = *(_DWORD ***)(a1 + 8);
    LODWORD(v43[19]) = v24;
    LODWORD(v43[18]) = 3;
    LODWORD(v34) = 1;
    v26 = *v25;
    v35 = 0LL;
    LODWORD(v43[29]) = *v26;
    HIDWORD(v34) = a12;
    LODWORD(v43[28]) = 3;
    v27 = ShimIndicateDiscard(
            14,
            15,
            (unsigned int)v38,
            (unsigned int)v42,
            a11,
            (__int64)&v34,
            0,
            (__int64)&v36,
            (__int64)&v35,
            (__int64)&v32);
    if ( (unsigned __int8)WfpIsSuppressRst(a11) )
    {
      v27 = 4097;
      v28 = 0LL;
    }
    else
    {
      v28 = v35;
    }
    if ( v27 == 4097 )
    {
      v17 = 0;
      ShimIndicateDiscardNoClassify(15, (unsigned int)v38, (unsigned int)v42, a11, v32, v28);
    }
    v16 = v37;
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v41, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v41) )
    {
      LOWORD(v31) = a5;
      LOWORD(v30) = a4;
      WfpCacheIpsecStateOnDiscard(23LL, a1, v16, a3, v30, v31, 0LL, 0, v41);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v17;
}
