/*
 * XREFs of WfpInTransportShimV6Discard @ 0x1C0002C7C
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0003260 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     InetInspectReceiveDiscard @ 0x1C00CFC44 (InetInspectReceiveDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C0130CD8 (InetInspectRespondDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C00065D0 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     RetrieveICMPInformation @ 0x1C0151C08 (RetrieveICMPInformation.c)
 *     IndicateVetoAudit @ 0x1C01578CC (IndicateVetoAudit.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0198858 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C01994D0 (WfpCacheIpsecStateOnDiscard.c)
 */

__int64 __fastcall WfpInTransportShimV6Discard(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int16 a4,
        __int16 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        int **a9,
        int a10,
        __int64 a11,
        int a12)
{
  __int64 v12; // rbx
  unsigned int v13; // r14d
  __int16 v14; // si
  int v16; // r12d
  unsigned __int8 v17; // bl
  unsigned __int8 v18; // si
  int *v19; // rax
  int v20; // ecx
  __int64 v21; // r15
  __int64 v22; // rax
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rax
  _OWORD *v29; // rax
  _OWORD *v30; // rcx
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  unsigned int v42; // eax
  __int64 v43; // rcx
  int v44; // ebx
  __int64 v45; // r15
  _QWORD *v46; // rcx
  _DWORD *v47; // rax
  __int64 v48; // rax
  __int64 v50; // rax
  int v51; // [rsp+28h] [rbp-E0h]
  int v52; // [rsp+30h] [rbp-D8h]
  _BYTE v54[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v55; // [rsp+64h] [rbp-A4h]
  __int128 v56; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+78h] [rbp-90h]
  _WORD v58[2]; // [rsp+80h] [rbp-88h] BYREF
  int v59; // [rsp+84h] [rbp-84h]
  _QWORD *v60; // [rsp+88h] [rbp-80h]
  __int64 v61; // [rsp+90h] [rbp-78h]
  _BYTE v62[152]; // [rsp+98h] [rbp-70h] BYREF
  int v63; // [rsp+130h] [rbp+28h] BYREF
  __int64 v64; // [rsp+138h] [rbp+30h]
  __int64 v65; // [rsp+140h] [rbp+38h]
  int v66; // [rsp+150h] [rbp+48h]
  _QWORD v67[74]; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v68[37]; // [rsp+3A8h] [rbp+2A0h] BYREF
  _QWORD v69[30]; // [rsp+5F8h] [rbp+4F0h] BYREF

  v12 = a1;
  v13 = 1;
  v57 = a1;
  v14 = a4;
  v61 = a2;
  v16 = 0;
  *(_QWORD *)&v56 = a9;
  if ( !(unsigned int)KfdIsLayerEmpty(15LL) )
  {
    memset(v69, 0, sizeof(v69));
    v17 = 0;
    v55 = 0;
    v18 = 0;
    if ( a3 == 58 )
    {
      RetrieveICMPInformation(23, a11, a11, (unsigned int)v54, 0LL);
      v18 = HIBYTE(v55);
      v17 = v55;
    }
    memset(v67, 0, sizeof(v67));
    v67[5] = __PAIR64__(a8, a7);
    v19 = *a9;
    LODWORD(v67[0]) = 3076;
    v20 = *v19;
    v58[0] = 14;
    LODWORD(v67[10]) = v20;
    v60 = v69;
    v59 = 15;
    memset(v69, 0, sizeof(v69));
    LOWORD(v69[9]) = __ROR2__(a4, 8);
    v21 = 4LL;
    LOWORD(v69[11]) = __ROR2__(a5, 8);
    LOBYTE(v69[7]) = *(_BYTE *)(v57 + 24);
    v22 = *(_QWORD *)(v57 + 8) + 16LL;
    LODWORD(v69[0]) = 1;
    v69[13] = v22;
    v23 = *(__int64 **)(v57 + 16);
    LOBYTE(v69[1]) = a3;
    LODWORD(v69[8]) = 2;
    LODWORD(v69[10]) = 2;
    LODWORD(v69[6]) = 1;
    LODWORD(v69[12]) = 4;
    v24 = *v23;
    LODWORD(v69[2]) = 11;
    LODWORD(v69[4]) = 11;
    v69[3] = v24;
    v69[5] = v61;
    LODWORD(v69[14]) = 3;
    LODWORD(v69[16]) = 3;
    v25 = *(_QWORD *)(v56 + 40);
    LODWORD(v69[15]) = *(_DWORD *)(v56 + 8);
    LODWORD(v69[17]) = a10;
    LODWORD(v23) = *(_DWORD *)(v25 + 20);
    LODWORD(v69[20]) = 3;
    LODWORD(v69[21]) = (_DWORD)v23;
    LODWORD(v23) = *(_DWORD *)(v25 + 24);
    LODWORD(v69[22]) = 3;
    LODWORD(v69[23]) = (_DWORD)v23;
    if ( a3 == 58 )
    {
      LOWORD(v69[9]) = v17;
      LOWORD(v69[11]) = v18;
      LODWORD(v69[8]) = 2;
      LODWORD(v69[10]) = 2;
    }
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, v54);
    LODWORD(v69[18]) = 3;
    v26 = (a6 != 0) | 2;
    LODWORD(v56) = 1;
    if ( (v54[0] & 1) == 0 )
      v26 = a6 != 0;
    LODWORD(v69[19]) = v26;
    *((_QWORD *)&v56 + 1) = 0LL;
    v27 = ***(_DWORD ***)(v57 + 8);
    LODWORD(v69[28]) = 3;
    LODWORD(v69[29]) = v27;
    DWORD1(v56) = a12;
    memset(v68, 0, sizeof(v68));
    if ( a11 )
      v28 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v28 = v67[63];
    IndicateDropAudit(14, (unsigned int)v58, (unsigned int)v67, (unsigned int)&v56, v28);
    if ( (unsigned int)KfdIsLayerEmpty(15LL) )
    {
      v45 = *((_QWORD *)&v56 + 1);
      v44 = 4097;
    }
    else
    {
      HIDWORD(v67[0]) &= ~1u;
      v29 = v68;
      v63 = 4097;
      v30 = v67;
      v64 = 0LL;
      v65 = 0LL;
      do
      {
        v31 = v30[1];
        *v29 = *v30;
        v32 = v30[2];
        v29[1] = v31;
        v33 = v30[3];
        v29[2] = v32;
        v34 = v30[4];
        v29[3] = v33;
        v35 = v30[5];
        v29[4] = v34;
        v36 = v30[6];
        v29[5] = v35;
        v37 = v30[7];
        v30 += 8;
        v29[6] = v36;
        v29 += 8;
        *(v29 - 1) = v37;
        --v21;
      }
      while ( v21 );
      v38 = v30[1];
      *v29 = *v30;
      v39 = v30[2];
      v29[1] = v38;
      v40 = v30[3];
      v29[2] = v39;
      v41 = v30[4];
      v29[3] = v40;
      v29[4] = v41;
      LODWORD(v68[0]) = LODWORD(v67[0]) | 1;
      v58[0] = 15;
      v68[1] = v56;
      v42 = KfdClassify(15LL, v58, v68, a11, 0LL, &v63);
      if ( v42 )
      {
        v50 = WfpReportSysErrorAsNtStatus(v43, "KfdClassify", v42);
        v44 = v63;
        if ( v50 )
          v44 = 4097;
      }
      else
      {
        v44 = v63;
      }
      v45 = v65;
      v16 = v66;
    }
    v46 = (_QWORD *)WfpNblInfoGet(a11);
    if ( !v46 || v46 == MmBadPointer )
      v47 = 0LL;
    else
      v47 = (_DWORD *)v46[3];
    if ( v47 && (*v47 & 0x800000) != 0 )
    {
      v44 = 4097;
      v45 = 0LL;
    }
    if ( v44 == 4097 )
    {
      v13 = 0;
      v48 = 0LL;
      if ( a11 )
        v48 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)&v56 = 2LL;
      *((_QWORD *)&v56 + 1) = v45;
      IndicateDropAudit(15, (unsigned int)v58, (unsigned int)v67, (unsigned int)&v56, v48);
      if ( (v16 & 0x10000000) != 0 )
        IndicateVetoAudit(15LL, v58, v67, &v56);
    }
    v12 = v57;
    v14 = a4;
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v62, 0, sizeof(v62));
    if ( !IPsecPopulateAleDiscardState(a11, v62) )
    {
      LOWORD(v52) = a5;
      LOWORD(v51) = v14;
      WfpCacheIpsecStateOnDiscard(23LL, v12, v61, a3, v51, v52, 0LL, 0, v62);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v13;
}
