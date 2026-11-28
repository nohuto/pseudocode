/*
 * XREFs of WfpInTransportShimV4Discard @ 0x1C0014A7C
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0012360 (UdpReceiveDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C0015EB8 (InetInspectReceiveDiscard.c)
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     InetInspectRespondDatagram @ 0x1C0132F78 (InetInspectRespondDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C0014EFC (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     RetrieveICMPInformation @ 0x1C0153258 (RetrieveICMPInformation.c)
 *     IndicateVetoAudit @ 0x1C0158D08 (IndicateVetoAudit.c)
 *     IPsecPopulateAleDiscardState @ 0x1C01998E8 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C019A580 (WfpCacheIpsecStateOnDiscard.c)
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
  __int64 v12; // rsi
  __int16 v13; // r15
  unsigned int v15; // r14d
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
  int v44; // eax
  __int64 v46; // rax
  int v47; // [rsp+28h] [rbp-E0h]
  int v48; // [rsp+30h] [rbp-D8h]
  __int16 v49; // [rsp+58h] [rbp-B0h]
  __int128 v50; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v52; // [rsp+78h] [rbp-90h]
  __int64 v53; // [rsp+80h] [rbp-88h]
  unsigned int *v54; // [rsp+88h] [rbp-80h]
  _DWORD v55[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v56; // [rsp+98h] [rbp-70h]
  _DWORD v57[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-60h]
  __int64 v59; // [rsp+B0h] [rbp-58h]
  __int128 v60; // [rsp+B8h] [rbp-50h]
  _QWORD v61[80]; // [rsp+C8h] [rbp-40h] BYREF
  _DWORD v62[4]; // [rsp+348h] [rbp+240h] BYREF
  __int128 v63; // [rsp+358h] [rbp+250h]
  _QWORD v64[30]; // [rsp+5C8h] [rbp+4C0h] BYREF

  v12 = a1;
  *(_QWORD *)&v50 = 0LL;
  v13 = a4;
  v53 = a1;
  v49 = a4;
  v54 = a2;
  v15 = 1;
  v51 = 0LL;
  v16 = 0;
  v52 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    memset(v64, 0, sizeof(v64));
    if ( a3 == 1 )
      RetrieveICMPInformation(2, a11, a11, (unsigned int)&v50, 0LL);
    memset(v61, 0, sizeof(v61));
    v61[5] = __PAIR64__(a8, a7);
    v17 = *(int **)a9;
    LODWORD(v61[0]) = 3076;
    v18 = *v17;
    LOWORD(v51) = 12;
    v52 = v64;
    LOWORD(v64[9]) = __ROR2__(v13, 8);
    LOWORD(v64[11]) = __ROR2__(a5, 8);
    LOBYTE(v64[7]) = *(_BYTE *)(v12 + 24);
    v19 = *(_QWORD *)(v12 + 8) + 16LL;
    LODWORD(v61[10]) = v18;
    v64[13] = v19;
    v20 = *(_DWORD ***)(v12 + 16);
    LODWORD(v64[8]) = 2;
    LODWORD(v64[10]) = 2;
    LODWORD(v64[12]) = 4;
    HIDWORD(v51) = 15;
    LODWORD(v64[0]) = 1;
    LOBYTE(v64[1]) = a3;
    LODWORD(v64[6]) = 1;
    LODWORD(v20) = **v20;
    v21 = *(_QWORD *)(a9 + 40);
    LODWORD(v64[2]) = 3;
    LODWORD(v64[4]) = 3;
    LODWORD(v64[14]) = 3;
    LODWORD(v64[16]) = 3;
    LODWORD(v64[3]) = _byteswap_ulong((unsigned int)v20);
    LODWORD(v64[5]) = _byteswap_ulong(*v54);
    LODWORD(v64[15]) = *(_DWORD *)(a9 + 8);
    LODWORD(v64[17]) = a10;
    LODWORD(v20) = *(_DWORD *)(v21 + 20);
    LODWORD(v64[20]) = 3;
    LODWORD(v64[21]) = (_DWORD)v20;
    LODWORD(v20) = *(_DWORD *)(v21 + 24);
    LODWORD(v64[22]) = 3;
    LODWORD(v64[23]) = (_DWORD)v20;
    if ( a3 == 1 )
    {
      LOWORD(v64[9]) = BYTE4(v50);
      LOWORD(v64[11]) = BYTE5(v50);
    }
    LODWORD(v50) = 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, &v50);
    v22 = v50;
    LODWORD(v64[18]) = 3;
    v23 = (a6 != 0) | 2;
    LODWORD(v50) = 1;
    v24 = (v22 & 1) == 0;
    *((_QWORD *)&v50 + 1) = 0LL;
    v25 = *(_DWORD ***)(v12 + 8);
    if ( v24 )
      v23 = a6 != 0;
    v57[1] = 0;
    LODWORD(v64[19]) = v23;
    v60 = 0LL;
    LODWORD(v64[29]) = **v25;
    DWORD1(v50) = a12;
    LODWORD(v64[28]) = 3;
    if ( a11 )
      v26 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v26 = v61[63];
    IndicateDropAudit(12, (unsigned int)&v51, (unsigned int)v61, (unsigned int)&v50, v26);
    if ( (unsigned int)KfdIsLayerEmpty(13LL) )
    {
      v40 = *((_QWORD *)&v50 + 1);
      v39 = 4097;
    }
    else
    {
      HIDWORD(v61[0]) &= ~1u;
      v27 = v62;
      v57[0] = 4097;
      v28 = v61;
      v58 = 0LL;
      v29 = 5LL;
      v59 = 0LL;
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
      LOWORD(v51) = 13;
      v62[0] = LODWORD(v61[0]) | 1;
      v63 = v50;
      v37 = KfdClassify(13LL, &v51, v62, a11, 0LL, v57);
      if ( v37 )
      {
        v46 = WfpReportSysErrorAsNtStatus(v38, "KfdClassify", v37);
        v39 = v57[0];
        if ( v46 )
          v39 = 4097;
      }
      else
      {
        v39 = v57[0];
      }
      v40 = v59;
      v16 = DWORD2(v60);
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
      v15 = 0;
      v43 = 0LL;
      if ( a11 )
        v43 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      v44 = 0;
      v55[0] = 2;
      v56 = v40;
      if ( DWORD1(v50) == 4 )
        v44 = 4;
      v55[1] = v44;
      IndicateDropAudit(13, (unsigned int)&v51, (unsigned int)v61, (unsigned int)v55, v43);
      if ( (v16 & 0x10000000) != 0 )
        IndicateVetoAudit(13LL, &v51, v61, v55);
    }
    v12 = v53;
    v13 = v49;
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    memset(v61, 0, 0x98uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v61) )
    {
      LOWORD(v48) = a5;
      LOWORD(v47) = v13;
      WfpCacheIpsecStateOnDiscard(2LL, v12, v54, a3, v47, v48, 0LL, 0, v61);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v15;
}
