/*
 * XREFs of WfpInTransportShimV4Discard @ 0x1C004C4EC
 * Callers:
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C0094270 (InetInspectReceiveDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C00E9DFC (InetInspectRespondDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C004C9B0 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     RetrieveICMPInformation @ 0x1C011C104 (RetrieveICMPInformation.c)
 *     IndicateVetoAudit @ 0x1C012423C (IndicateVetoAudit.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017175C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0172520 (WfpCacheIpsecStateOnDiscard.c)
 */

__int64 __fastcall WfpInTransportShimV4Discard(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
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
  __int16 v12; // bx
  __int64 v13; // r15
  unsigned int v14; // r14d
  unsigned int *v16; // rsi
  int v17; // r12d
  unsigned __int8 v18; // bl
  unsigned __int8 v19; // si
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // r15
  _DWORD **v23; // rax
  __int64 v24; // rcx
  int v25; // ecx
  int v26; // eax
  __int64 v27; // rax
  _OWORD *v28; // rax
  _OWORD *v29; // rcx
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  unsigned int v41; // eax
  __int64 v42; // rcx
  int v43; // ebx
  __int64 v44; // r15
  _QWORD *v45; // rcx
  _DWORD *v46; // rax
  __int64 v47; // rax
  __int64 v49; // rax
  int v50; // [rsp+28h] [rbp-E0h]
  int v51; // [rsp+30h] [rbp-D8h]
  _BYTE v53[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v54; // [rsp+64h] [rbp-A4h]
  __int128 v55; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v56; // [rsp+78h] [rbp-90h]
  unsigned int *v57; // [rsp+80h] [rbp-88h]
  _WORD v58[2]; // [rsp+88h] [rbp-80h] BYREF
  int v59; // [rsp+8Ch] [rbp-7Ch]
  _QWORD *v60; // [rsp+90h] [rbp-78h]
  _BYTE v61[152]; // [rsp+98h] [rbp-70h] BYREF
  int v62; // [rsp+130h] [rbp+28h] BYREF
  __int64 v63; // [rsp+138h] [rbp+30h]
  __int64 v64; // [rsp+140h] [rbp+38h]
  int v65; // [rsp+150h] [rbp+48h]
  _QWORD v66[74]; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v67[37]; // [rsp+3A8h] [rbp+2A0h] BYREF
  _QWORD v68[30]; // [rsp+5F8h] [rbp+4F0h] BYREF

  v12 = a4;
  v13 = a1;
  v56 = a1;
  v14 = 1;
  v16 = a2;
  v57 = a2;
  *(_QWORD *)&v55 = a9;
  v17 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    memset(v68, 0, sizeof(v68));
    v18 = 0;
    v54 = 0;
    v19 = 0;
    if ( a3 == 1 )
    {
      RetrieveICMPInformation(2, a11, a11, (unsigned int)v53, 0LL);
      v19 = HIBYTE(v54);
      v18 = v54;
    }
    memset(v66, 0, sizeof(v66));
    v66[5] = __PAIR64__(a8, a7);
    LODWORD(v66[0]) = 3076;
    v20 = **(_DWORD **)v55;
    v58[0] = 12;
    LODWORD(v66[10]) = v20;
    v60 = v68;
    v59 = 15;
    memset(v68, 0, sizeof(v68));
    LOWORD(v68[9]) = __ROR2__(a4, 8);
    LOWORD(v68[11]) = __ROR2__(a5, 8);
    LOBYTE(v68[7]) = *(_BYTE *)(v13 + 24);
    v21 = *(_QWORD *)(v13 + 8);
    v22 = 4LL;
    LODWORD(v68[0]) = 1;
    v68[13] = v21 + 16;
    LOBYTE(v68[1]) = a3;
    LODWORD(v68[8]) = 2;
    LODWORD(v68[10]) = 2;
    v23 = *(_DWORD ***)(v56 + 16);
    LODWORD(v68[6]) = 1;
    LODWORD(v68[12]) = 4;
    LODWORD(v23) = **v23;
    LODWORD(v68[2]) = 3;
    LODWORD(v68[4]) = 3;
    LODWORD(v68[14]) = 3;
    LODWORD(v68[16]) = 3;
    LODWORD(v68[3]) = _byteswap_ulong((unsigned int)v23);
    LODWORD(v68[5]) = _byteswap_ulong(*v57);
    v24 = *(_QWORD *)(v55 + 40);
    LODWORD(v68[15]) = *(_DWORD *)(v55 + 8);
    LODWORD(v68[17]) = a10;
    LODWORD(v23) = *(_DWORD *)(v24 + 20);
    LODWORD(v68[20]) = 3;
    LODWORD(v68[21]) = (_DWORD)v23;
    LODWORD(v23) = *(_DWORD *)(v24 + 24);
    LODWORD(v68[22]) = 3;
    LODWORD(v68[23]) = (_DWORD)v23;
    if ( a3 == 1 )
    {
      LOWORD(v68[9]) = v18;
      LOWORD(v68[11]) = v19;
      LODWORD(v68[8]) = 2;
      LODWORD(v68[10]) = 2;
    }
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, v53);
    LODWORD(v68[18]) = 3;
    v25 = (a6 != 0) | 2;
    LODWORD(v55) = 1;
    if ( (v53[0] & 1) == 0 )
      v25 = a6 != 0;
    LODWORD(v68[19]) = v25;
    *((_QWORD *)&v55 + 1) = 0LL;
    v26 = ***(_DWORD ***)(v56 + 8);
    LODWORD(v68[28]) = 3;
    LODWORD(v68[29]) = v26;
    DWORD1(v55) = a12;
    memset(v67, 0, sizeof(v67));
    if ( a11 )
      v27 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v27 = v66[63];
    IndicateDropAudit(12, (unsigned int)v58, (unsigned int)v66, (unsigned int)&v55, v27);
    if ( (unsigned int)KfdIsLayerEmpty(13LL) )
    {
      v44 = *((_QWORD *)&v55 + 1);
      v43 = 4097;
    }
    else
    {
      HIDWORD(v66[0]) &= ~1u;
      v28 = v67;
      v62 = 4097;
      v29 = v66;
      v63 = 0LL;
      v64 = 0LL;
      do
      {
        v30 = v29[1];
        *v28 = *v29;
        v31 = v29[2];
        v28[1] = v30;
        v32 = v29[3];
        v28[2] = v31;
        v33 = v29[4];
        v28[3] = v32;
        v34 = v29[5];
        v28[4] = v33;
        v35 = v29[6];
        v28[5] = v34;
        v36 = v29[7];
        v29 += 8;
        v28[6] = v35;
        v28 += 8;
        *(v28 - 1) = v36;
        --v22;
      }
      while ( v22 );
      v37 = v29[1];
      *v28 = *v29;
      v38 = v29[2];
      v28[1] = v37;
      v39 = v29[3];
      v28[2] = v38;
      v40 = v29[4];
      v28[3] = v39;
      v28[4] = v40;
      LODWORD(v67[0]) = LODWORD(v66[0]) | 1;
      v58[0] = 13;
      v67[1] = v55;
      v41 = KfdClassify(13LL, v58, v67, a11, 0LL, &v62);
      if ( v41 )
      {
        v49 = WfpReportSysErrorAsNtStatus(v42, "KfdClassify", v41);
        v43 = v62;
        if ( v49 )
          v43 = 4097;
      }
      else
      {
        v43 = v62;
      }
      v44 = v64;
      v17 = v65;
    }
    v45 = (_QWORD *)WfpNblInfoGet(a11);
    if ( !v45 || v45 == MmBadPointer )
      v46 = 0LL;
    else
      v46 = (_DWORD *)v45[3];
    if ( v46 && (*v46 & 0x800000) != 0 )
    {
      v43 = 4097;
      v44 = 0LL;
    }
    if ( v43 == 4097 )
    {
      v14 = 0;
      v47 = 0LL;
      if ( a11 )
        v47 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)&v55 = 2LL;
      *((_QWORD *)&v55 + 1) = v44;
      IndicateDropAudit(13, (unsigned int)v58, (unsigned int)v66, (unsigned int)&v55, v47);
      if ( (v17 & 0x10000000) != 0 )
        IndicateVetoAudit(13LL, v58, v66, &v55);
    }
    v13 = v56;
    v12 = a4;
    v16 = v57;
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v61, 0, sizeof(v61));
    if ( !IPsecPopulateAleDiscardState(a11, v61) )
    {
      LOWORD(v51) = a5;
      LOWORD(v50) = v12;
      WfpCacheIpsecStateOnDiscard(2LL, v13, v16, a3, v50, v51, 0LL, 0, v61);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v14;
}
