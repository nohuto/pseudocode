/*
 * XREFs of WfpInTransportShimV4Discard @ 0x1C001D6A8
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C001DC50 (UdpReceiveDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C00207C8 (InetInspectReceiveDiscard.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     InetInspectRespondDatagram @ 0x1C00F078C (InetInspectRespondDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C001CBA0 (IndicateDropAudit.c)
 *     RetrieveICMPInformation @ 0x1C007E41C (RetrieveICMPInformation.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     IndicateVetoAudit @ 0x1C012B15C (IndicateVetoAudit.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017ED5C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C017FB70 (WfpCacheIpsecStateOnDiscard.c)
 */

__int64 __fastcall WfpInTransportShimV4Discard(
        __int64 a1,
        __int64 a2,
        int a3,
        __int16 a4,
        __int16 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  __int64 v12; // rsi
  unsigned int v13; // r14d
  __int16 v14; // r15
  int v16; // r12d
  int *v17; // rax
  int v18; // ecx
  __int64 v19; // rax
  _DWORD **v20; // rax
  __int64 v21; // rcx
  char v22; // al
  int v23; // ecx
  bool v24; // zf
  _DWORD **v25; // rax
  __int64 v26; // rax
  _OWORD *v27; // rax
  _OWORD *v28; // rcx
  __int64 v29; // rdx
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  unsigned int v37; // eax
  __int64 v38; // rcx
  int v39; // ebx
  __int64 v40; // r15
  _QWORD *v41; // rcx
  _DWORD *v42; // rax
  __int64 v43; // rdx
  unsigned int v44; // eax
  __int64 v46; // rax
  __int16 v47; // [rsp+58h] [rbp-B0h]
  __int128 v48; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v49; // [rsp+70h] [rbp-98h] BYREF
  __int64 v50; // [rsp+80h] [rbp-88h]
  int v51[2]; // [rsp+88h] [rbp-80h]
  unsigned int v52[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v53; // [rsp+98h] [rbp-70h]
  _DWORD v54[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-60h]
  __int64 v56; // [rsp+B0h] [rbp-58h]
  __int128 v57; // [rsp+B8h] [rbp-50h]
  _QWORD v58[80]; // [rsp+C8h] [rbp-40h] BYREF
  _DWORD v59[4]; // [rsp+348h] [rbp+240h] BYREF
  __int128 v60; // [rsp+358h] [rbp+250h]
  _QWORD v61[30]; // [rsp+5C8h] [rbp+4C0h] BYREF

  v12 = a1;
  *(_QWORD *)&v48 = 0LL;
  v13 = 1;
  v50 = a1;
  v14 = a4;
  v47 = a4;
  *(_QWORD *)v51 = a2;
  v16 = 0;
  v49 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    if ( a3 == 1 )
      RetrieveICMPInformation(2, a11, a11, (unsigned int)&v48, 0LL);
    memset(v58, 0, sizeof(v58));
    v58[5] = __PAIR64__(a8, a7);
    v17 = *(int **)a9;
    LODWORD(v58[0]) = 3076;
    v18 = *v17;
    LOWORD(v49) = 12;
    LODWORD(v58[10]) = v18;
    *((_QWORD *)&v49 + 1) = v61;
    DWORD1(v49) = 15;
    memset(v61, 0, sizeof(v61));
    LODWORD(v61[0]) = 1;
    LOBYTE(v61[1]) = a3;
    LODWORD(v61[8]) = 2;
    LOWORD(v61[9]) = __ROR2__(v14, 8);
    LOWORD(v61[11]) = __ROR2__(a5, 8);
    LOBYTE(v61[7]) = *(_BYTE *)(v12 + 24);
    v19 = *(_QWORD *)(v12 + 8) + 16LL;
    LODWORD(v61[10]) = 2;
    v61[13] = v19;
    v20 = *(_DWORD ***)(v12 + 16);
    LODWORD(v61[12]) = 4;
    LODWORD(v61[6]) = 1;
    LODWORD(v20) = **v20;
    v21 = *(_QWORD *)(a9 + 48);
    LODWORD(v61[2]) = 3;
    LODWORD(v61[4]) = 3;
    LODWORD(v61[14]) = 3;
    LODWORD(v61[16]) = 3;
    LODWORD(v61[3]) = _byteswap_ulong((unsigned int)v20);
    LODWORD(v61[5]) = _byteswap_ulong(**(_DWORD **)v51);
    LODWORD(v61[15]) = *(_DWORD *)(a9 + 8);
    LODWORD(v61[17]) = a10;
    LODWORD(v20) = *(_DWORD *)(v21 + 20);
    LODWORD(v61[20]) = 3;
    LODWORD(v61[21]) = (_DWORD)v20;
    LODWORD(v20) = *(_DWORD *)(v21 + 24);
    LODWORD(v61[22]) = 3;
    LODWORD(v61[23]) = (_DWORD)v20;
    if ( a3 == 1 )
    {
      LOWORD(v61[9]) = BYTE4(v48);
      LOWORD(v61[11]) = BYTE5(v48);
    }
    LODWORD(v48) = 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, &v48);
    v22 = v48;
    LODWORD(v61[18]) = 3;
    v23 = (a6 != 0) | 2;
    LODWORD(v48) = 1;
    v24 = (v22 & 1) == 0;
    *((_QWORD *)&v48 + 1) = 0LL;
    v25 = *(_DWORD ***)(v12 + 8);
    if ( v24 )
      v23 = a6 != 0;
    v54[1] = 0;
    LODWORD(v61[19]) = v23;
    v57 = 0LL;
    LODWORD(v61[29]) = **v25;
    DWORD1(v48) = a12;
    LODWORD(v61[28]) = 3;
    if ( a11 )
      v26 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v26 = v58[63];
    IndicateDropAudit(0xCu, (__int64)&v49, (__int64)v58, (unsigned int *)&v48, v26);
    if ( (unsigned int)KfdIsLayerEmpty(13LL) )
    {
      v40 = *((_QWORD *)&v48 + 1);
      v39 = 4097;
    }
    else
    {
      HIDWORD(v58[0]) &= ~1u;
      v27 = v59;
      v54[0] = 4097;
      v28 = v58;
      v55 = 0LL;
      v29 = 5LL;
      v56 = 0LL;
      do
      {
        v30 = v28[1];
        *v27 = *v28;
        v31 = v28[2];
        v27[1] = v30;
        v32 = v28[3];
        v27[2] = v31;
        v33 = v28[4];
        v27[3] = v32;
        v34 = v28[5];
        v27[4] = v33;
        v35 = v28[6];
        v27[5] = v34;
        v36 = v28[7];
        v28 += 8;
        v27[6] = v35;
        v27 += 8;
        *(v27 - 1) = v36;
        --v29;
      }
      while ( v29 );
      LOWORD(v49) = 13;
      v59[0] = LODWORD(v58[0]) | 1;
      v60 = v48;
      v37 = KfdClassify(13LL, &v49, v59, a11, 0LL, v54);
      if ( v37 )
      {
        v46 = WfpReportSysErrorAsNtStatus(v38, "KfdClassify", v37);
        v39 = v54[0];
        if ( v46 )
          v39 = 4097;
      }
      else
      {
        v39 = v54[0];
      }
      v40 = v56;
      v16 = DWORD2(v57);
    }
    v41 = (_QWORD *)WfpNblInfoGet(a11);
    if ( !v41 || v41 == MmBadPointer )
      v42 = 0LL;
    else
      v42 = (_DWORD *)v41[3];
    if ( v42 && (*v42 & 0x800000) != 0 )
    {
      v39 = 4097;
      v40 = 0LL;
    }
    if ( v39 == 4097 )
    {
      v13 = 0;
      v43 = 0LL;
      if ( a11 )
        v43 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      v44 = 0;
      v52[0] = 2;
      v53 = v40;
      if ( DWORD1(v48) == 4 )
        v44 = 4;
      v52[1] = v44;
      IndicateDropAudit(0xDu, (__int64)&v49, (__int64)v58, v52, v43);
      if ( (v16 & 0x10000000) != 0 )
        IndicateVetoAudit(13LL, &v49, v58, v52);
    }
    LODWORD(v12) = v50;
    v14 = v47;
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v58, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v58) )
      WfpCacheIpsecStateOnDiscard(2, v12, v51[0], a3, v14, a5, 0LL, 0, v58);
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v13;
}
