/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C0003F24
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0003CD4 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C000496C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleClassify @ 0x1C000627C (WfpAleClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C000638C (WfpShimGetStorageForClassifyValues.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C004BD90 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C004C3A0 (WfpAlePreClassify.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0128318 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     INETADDR_ISLOOPBACK @ 0x1C012EA80 (INETADDR_ISLOOPBACK.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0134BF4 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        _DWORD **a10,
        _DWORD *a11,
        __int16 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        char a16,
        __int64 a17,
        int a18,
        int a19,
        __int64 a20,
        int a21,
        int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        _DWORD *a28)
{
  __int64 v28; // r12
  bool v29; // zf
  char v32; // di
  __int64 v33; // r10
  __int64 OriginalRedirectRecordInList; // r13
  char v35; // al
  int v36; // edx
  int v37; // r9d
  int v38; // ecx
  int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // rbx
  _DWORD *v42; // rsi
  __int64 v43; // rbx
  _DWORD *v44; // rdi
  __int64 v45; // r8
  __int64 v46; // rax
  int v47; // r10d
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rax
  void *v51; // rdx
  __int64 v52; // rcx
  void *v53; // rcx
  __int64 v54; // rax
  char v55; // bl
  __int16 v56; // cx
  __int64 v57; // rcx
  __int64 v58; // r11
  int v59; // r10d
  __int64 v60; // rdx
  int v61; // ecx
  __int64 v62; // rax
  __int64 v63; // rax
  int v64; // edx
  int v65; // edx
  int v66; // ecx
  int v67; // r8d
  int v68; // r9d
  int v69; // edx
  int v70; // ecx
  __int16 v71; // cx
  _DWORD **v72; // rbx
  __int64 v73; // rcx
  int v74; // r8d
  int v75; // r9d
  __int64 v76; // rcx
  int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rbx
  _DWORD *v82; // r13
  int v83; // r9d
  char v84; // al
  __int64 v86; // rdx
  __int64 v87; // rax
  int v88; // eax
  __int64 v89; // rcx
  __int64 EndpointHandle; // rax
  __int64 v91; // r8
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rax
  _WORD *v96; // r8
  __int64 v97; // r9
  _DWORD *v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rcx
  int v101; // ecx
  void *v102; // rdx
  _DWORD *v103; // roff
  __int64 v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // rax
  __int64 v107; // rcx
  int v108; // r8d
  __int16 v109; // cx
  int v110; // r8d
  unsigned __int128 v111; // rax
  char v112; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v113[3]; // [rsp+69h] [rbp-9Fh] BYREF
  int v114; // [rsp+6Ch] [rbp-9Ch]
  int v115; // [rsp+70h] [rbp-98h]
  int v116; // [rsp+74h] [rbp-94h]
  __int64 v117; // [rsp+78h] [rbp-90h] BYREF
  __int64 v118; // [rsp+80h] [rbp-88h]
  int v119; // [rsp+88h] [rbp-80h]
  int v120; // [rsp+8Ch] [rbp-7Ch]
  __int64 v121; // [rsp+90h] [rbp-78h]
  __int64 v122; // [rsp+98h] [rbp-70h]
  void *v123; // [rsp+A0h] [rbp-68h] BYREF
  int v124; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v125; // [rsp+B0h] [rbp-58h]
  __int64 v126; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD *v127; // [rsp+C0h] [rbp-48h]
  __int64 v128; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v129; // [rsp+D0h] [rbp-38h] BYREF
  void *v130; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v131; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v132; // [rsp+E8h] [rbp-20h]
  __int64 v133; // [rsp+F0h] [rbp-18h]
  __int64 v134; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v135; // [rsp+100h] [rbp-8h] BYREF
  int v136; // [rsp+108h] [rbp+0h] BYREF
  __int64 v137; // [rsp+110h] [rbp+8h]
  int v138; // [rsp+118h] [rbp+10h] BYREF
  __int64 v139; // [rsp+120h] [rbp+18h]
  int v140; // [rsp+128h] [rbp+20h] BYREF
  __int64 v141; // [rsp+130h] [rbp+28h]
  int v142; // [rsp+138h] [rbp+30h] BYREF
  __int64 v143; // [rsp+140h] [rbp+38h]
  char StorageForClassifyValues; // [rsp+188h] [rbp+80h]

  v28 = a15;
  v128 = 0LL;
  v29 = *(_DWORD *)(a1 + 24) == 6;
  v129 = 0LL;
  v126 = 0LL;
  v32 = 0;
  v127 = 0LL;
  v33 = 0LL;
  v112 = 0;
  OriginalRedirectRecordInList = 0LL;
  v131 = 0LL;
  v132 = 0LL;
  v133 = 0LL;
  v119 = 0;
  v122 = 0LL;
  v120 = 0;
  if ( !v29 || (v88 = *(_DWORD *)(a1 + 32), (v88 & 0x10) != 0) )
  {
    v35 = *(_BYTE *)(a15 + 35) & 1;
    v121 = a15;
    LOBYTE(v116) = v35;
  }
  else
  {
    v121 = a1;
    v116 = HIBYTE(v88) & 1;
  }
  v36 = *(_DWORD *)(a1 + 36) & 0x2000;
  v37 = *(_DWORD *)(a1 + 36) & 0x10000;
  if ( !v37 || v36 && (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 )
  {
    v38 = *(_DWORD *)(a1 + 36);
    if ( v36 && !v37 )
      OriginalRedirectRecordInList = *(_QWORD *)(a1 + 432);
LABEL_5:
    if ( (v38 & 0x2000) == 0
      || (v39 = v38 & 0x10000, (v38 & 0x10000) != 0)
      || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
      || !OriginalRedirectRecordInList )
    {
      v115 = 0;
      v39 = v38 & 0x10000;
    }
    else
    {
      v115 = 1;
    }
    if ( !v39 || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 || !v33 || (v114 = 1, !OriginalRedirectRecordInList) )
      v114 = 0;
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v123, &v130, &v112, v113);
    v32 = StorageForClassifyValues;
    if ( !StorageForClassifyValues )
    {
      v91 = 3221225626LL;
      goto LABEL_111;
    }
    v41 = WfpAlePreClassify(a1, (_DWORD)v123, (_DWORD)a7, (unsigned int)&a8, (__int64)a11, (__int64)&a12, (__int64)&a22);
    if ( v41 )
      goto LABEL_80;
    v42 = v123;
    v43 = *((_QWORD *)gPerProcessorContext + 9 * HIDWORD(KeGetPcr()[1].LockArray) + 5);
    memset(v123, 0, 0x290uLL);
    v44 = v130;
    memset(v130, 0, 0x250uLL);
    memset((void *)v43, 0, 0x150uLL);
    v46 = a17;
    v47 = v114;
    v29 = a17 == 0;
    *(_DWORD *)(v43 + 8) = 0;
    *(_BYTE *)(v43 + 72) = 0;
    if ( v29 )
      v46 = v43;
    v48 = *(_QWORD *)(a1 + 488);
    a17 = v46;
    LOWORD(v126) = a2;
    HIDWORD(v126) = *a3;
    v127 = v42;
    v137 = *(_QWORD *)(v48 + 16);
    v136 = *(unsigned __int16 *)(v48 + 10);
    v42[4 * a3[1]] = 12;
    *(_QWORD *)&v42[4 * a3[1] + 2] = &v136;
    if ( v47 )
    {
      v45 = v122;
      v125 = *(_QWORD *)(v122 + 496) + 104LL;
      v124 = *(_DWORD *)(*(_QWORD *)(v122 + 496) + 48LL);
      v51 = *(void **)(*(_QWORD *)(v122 + 496) + 160LL);
      v93 = *(_QWORD *)(v122 + 728);
      if ( v93 )
        v118 = v93 + 104;
      else
        v118 = 0LL;
      v94 = *(_QWORD *)(v122 + 728);
      if ( !v94 )
        goto LABEL_16;
      v95 = -1LL;
      do
        ++v95;
      while ( *(_WORD *)(v94 + 2 * v95 + 104) );
    }
    else
    {
      v49 = *(_QWORD *)(a1 + 496);
      v125 = v49 + 104;
      v124 = *(_DWORD *)(v49 + 48);
      v50 = *(_QWORD *)(a1 + 728);
      v51 = *(void **)(v49 + 160);
      v52 = v50 + 104;
      v118 = v50 + 104;
      if ( !v50 )
      {
        v118 = 0LL;
LABEL_16:
        LODWORD(v117) = 0;
        goto LABEL_17;
      }
      v95 = -1LL;
      do
        ++v95;
      while ( *(_WORD *)(v52 + 2 * v95) );
    }
    LODWORD(v117) = 2 * v95 + 2;
LABEL_17:
    v53 = &gAleNullSid;
    if ( v51 )
      v53 = v51;
    v42[4 * a3[39]] = 12;
    *(_QWORD *)&v42[4 * a3[39] + 2] = &v117;
    v42[4 * a3[2]] = 16;
    *(_QWORD *)&v42[4 * a3[2] + 2] = &v124;
    v42[4 * a3[37]] = 13;
    *(_QWORD *)&v42[4 * a3[37] + 2] = v53;
    v54 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
    if ( v54 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v54 + 8) + 32LL), &v128, v45, -1LL);
      if ( v41 )
        goto LABEL_79;
      v47 = v114;
    }
    v42[4 * a3[38]] = 12;
    *(_QWORD *)&v42[4 * a3[38] + 2] = &v128;
    *(_OWORD *)&v42[4 * a3[3]] = *a7;
    v42[4 * a3[41]] = 20;
    *(_QWORD *)&v42[4 * a3[41] + 2] = a1 + 445;
    if ( v115 || v47 )
    {
      v120 = (unsigned __int8)v116;
      v55 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 56);
      v98 = a11;
      v42[4 * a3[7]] = *a11;
      if ( *v98 == 3 )
      {
        v99 = 8LL;
        if ( *v96 != 23 )
          v99 = v97;
        v42[4 * a3[7] + 2] = _byteswap_ulong(*(_DWORD *)((char *)v96 + v99));
      }
      else if ( *v98 == 11 )
      {
        v100 = 8LL;
        if ( *v96 != 23 )
          v100 = v97;
        *(_QWORD *)&v42[4 * a3[7] + 2] = (char *)v96 + v100;
      }
      v42[4 * a3[43]] = 20;
      *(_QWORD *)&v42[4 * a3[43] + 2] = OriginalRedirectRecordInList + 348;
      if ( a4 == 2 && a5 == 1 || a4 == 23 && a5 == 58 )
      {
LABEL_24:
        v58 = v121;
        v59 = a5;
        v42[4 * a3[6]] = 1;
        LOBYTE(v42[4 * a3[6] + 2]) = a5;
        if ( *(_QWORD *)(v58 + 224) )
        {
          v42[4 * a3[33]] = 12;
          *(_QWORD *)&v42[4 * a3[33] + 2] = *(_QWORD *)(*(_QWORD *)(v58 + 224) + 64LL);
          v119 = *(unsigned __int8 *)(*(_QWORD *)(v58 + 224) + 2LL);
        }
        if ( *(_QWORD *)(v58 + 216) )
        {
          WfpAleQueryPeerTokenInformation(v58, &v135, &v134);
          if ( v134 )
          {
            v139 = v134 + 104;
            v138 = *(_DWORD *)(v134 + 48);
            v42[4 * a3[9]] = 16;
            *(_QWORD *)&v42[4 * a3[9] + 2] = &v138;
          }
          v59 = a5;
          v58 = v121;
          if ( v135 )
          {
            v141 = v135 + 104;
            v140 = *(_DWORD *)(v135 + 48);
            v42[4 * a3[10]] = 16;
            *(_QWORD *)&v42[4 * a3[10] + 2] = &v140;
          }
        }
        v60 = v28 + 136;
        v61 = 0;
        v42[4 * a3[16]] = 3;
        v62 = v28 + 136;
        if ( !v28 )
          v62 = a1 + 136;
        if ( v62 )
        {
          v63 = v28 + 136;
          if ( !v28 )
            v63 = a1 + 136;
          v61 = 2 * (*(_DWORD *)(v63 + 32) & 1);
          if ( !v28 )
            v60 = a1 + 136;
          if ( (*(_DWORD *)(v60 + 32) & 0x800) != 0 )
            v61 |= 0x10000u;
        }
        v64 = v61 | 1;
        if ( !v55 )
          v64 = v61;
        v65 = v64 | 4;
        v66 = v65 | 0x10;
        if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
          v66 = v65;
        v67 = v66 | 0x4000;
        v68 = *(_DWORD *)(v58 + 36);
        if ( !v119 )
          v67 = v66;
        v69 = v67 | 0x100000;
        if ( (v68 & 0x2000) == 0 )
          v69 = v67;
        v70 = v69 | 0x200000;
        if ( (v68 & 0x10000) == 0 )
          v70 = v69;
        v42[4 * a3[16] + 2] = v70;
        if ( v115 || v114 )
          v42[4 * a3[16] + 2] |= 0x2000000u;
        if ( (a4 != 2 || v59 != 1) && (v59 != 58 || a4 != 23) )
        {
          v71 = __ROR2__(a8, 8);
          v42[4 * a3[5]] = 2;
          LOWORD(v42[4 * a3[5] + 2]) = v71;
          v42[4 * a3[42]] = 20;
          *(_QWORD *)&v42[4 * a3[42] + 2] = a1 + 453;
          v42[4 * a3[34]] = 0;
          goto LABEL_51;
        }
        v86 = a13;
        v42[4 * a3[5]] = 2;
        LOWORD(v42[4 * a3[5] + 2]) = *(unsigned __int8 *)(v86 + 4);
        v42[4 * a3[8]] = 2;
        LOWORD(v42[4 * a3[8] + 2]) = *(unsigned __int8 *)(v86 + 5);
        v42[4 * a3[34]] = 2;
        v87 = 16LL * a3[34];
        *(_WORD *)((char *)v42 + v87 + 8) = *(unsigned __int8 *)(v28 + 570);
        LOBYTE(v87) = *(_BYTE *)(v86 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v87 > 0x12u )
            goto LABEL_51;
          v101 = 418049;
          if ( !_bittest(&v101, v87) )
            goto LABEL_51;
        }
        else if ( (unsigned __int8)(v87 + 0x80) > 1u )
        {
          goto LABEL_51;
        }
        *v44 |= 0x8000000u;
        v44[50] = *(_DWORD *)v86;
LABEL_51:
        v72 = a10;
        v42[4 * a3[4]] = 1;
        LOBYTE(v42[4 * a3[4] + 2]) = a9;
        v42[4 * a3[12]] = 4;
        *(_QWORD *)&v42[4 * a3[12] + 2] = v72 + 2;
        v42[4 * a3[13]] = 3;
        v42[4 * a3[13] + 2] = v72[5][5];
        v42[4 * a3[14]] = 3;
        v42[4 * a3[14] + 2] = v72[5][6];
        v42[4 * a3[19]] = 3;
        v42[4 * a3[19] + 2] = *((_DWORD *)v72 + 2);
        if ( a23 && (v73 = 0LL, a23 == 1) )
        {
          v74 = a20;
        }
        else
        {
          v73 = a20;
          v74 = 0;
          if ( a23 )
            v73 = 0LL;
        }
        AlepFillEdgeInterfaceRelatedFields(
          v73,
          (_DWORD)a3,
          v74,
          a25,
          v73,
          a6,
          a24,
          a21,
          a21,
          *(_DWORD *)(v58 + 300),
          a22,
          (__int64)v42);
        v76 = a20;
        if ( a20 )
        {
          v42[4 * a3[35]] = 4;
          *(_QWORD *)&v42[4 * a3[35] + 2] = v76 + 72;
        }
        else
        {
          v42[4 * a3[35]] = 0;
        }
        v42[4 * a3[40]] = 3;
        v42[4 * a3[40] + 2] = **v72;
        if ( *(_DWORD *)(a1 + 688) == 1 )
          v44[1] |= 0x80000u;
        *v44 |= 0x80u;
        *((_QWORD *)v44 + 1) = &v131;
        *v44 |= 0x20u;
        *((_QWORD *)v44 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL);
        *v44 |= 0x800u;
        v77 = a18;
        v44[20] = **v72;
        *v44 |= 4u;
        v44[10] = v77;
        *v44 |= 0x400u;
        v44[11] = a19;
        v78 = *(_QWORD *)(a1 + 488);
        v143 = *(_QWORD *)(v78 + 16);
        v142 = *(unsigned __int16 *)(v78 + 10);
        *v44 |= 8u;
        *((_QWORD *)v44 + 6) = &v142;
        *v44 |= 0x10u;
        v79 = a14;
        *((_QWORD *)v44 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
        *v44 |= 2u;
        v80 = a27;
        *((_QWORD *)v44 + 4) = v79;
        *v44 |= 0x4000u;
        *((_QWORD *)v44 + 13) = a17;
        *v44 |= 0x40000u;
        v44[35] = a23;
        if ( v80 )
        {
          *v44 |= 0x20000000u;
          *((_QWORD *)v44 + 26) = v80 + 56;
          if ( *(_DWORD *)(v80 + 312) )
          {
            *v44 |= 0x10000000u;
            v44[51] = *(_DWORD *)(v80 + 312);
          }
          *v44 |= 0x40000000u;
          *((_QWORD *)v44 + 27) = v80;
        }
        v81 = a26;
        if ( v28 )
        {
          v131 = v28;
        }
        else
        {
          v131 = a1;
          if ( a26 )
          {
            v89 = *(_QWORD *)(a1 + 552);
            if ( v89 )
              EndpointHandle = WfpAleQueryEndpointHandle(v89, 0LL);
            else
              EndpointHandle = 0LL;
            *(_QWORD *)(v81 + 48) = EndpointHandle;
          }
        }
        LOBYTE(v132) = 0;
        if ( v81 )
        {
          *v44 |= 0x8000u;
          *((_QWORD *)v44 + 14) = *(_QWORD *)v81;
          if ( *(_QWORD *)(v81 + 48) )
          {
            *v44 |= 0x4000000u;
            *((_QWORD *)v44 + 24) = *(_QWORD *)(v81 + 48);
          }
          if ( *(_DWORD *)(v81 + 8) )
          {
            *v44 |= 0x20000u;
            v44[30] = *(_DWORD *)(v81 + 8);
          }
          if ( *(_QWORD *)(v81 + 16) )
          {
            *v44 |= 0x10000u;
            *((_QWORD *)v44 + 16) = *(_QWORD *)(v81 + 16);
            v44[34] = *(_DWORD *)(v81 + 24);
          }
          if ( *(_QWORD *)(v81 + 32) )
          {
            *v44 |= 0x800000u;
            *((_QWORD *)v44 + 18) = *(_QWORD *)(v81 + 32);
            v44[38] = *(_DWORD *)(v81 + 40);
          }
        }
        if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
          *((_QWORD *)v44 + 63) = *(_QWORD *)(a1 + 320);
        v82 = a28;
        LOBYTE(v75) = a16;
        v41 = WfpAleClassify((unsigned int)&v126, (_DWORD)v44, a25, v75, 0LL, (__int64)a28);
        if ( v41 )
          goto LABEL_79;
        if ( *v82 != 4097 && (v115 || v114) )
        {
          if ( v120 )
            v42[4 * a3[16] + 2] |= 1u;
          v102 = &gAleNullSid;
          v103 = &v42[4 * a3[16] + 2];
          *v103 &= ~0x2000000u;
          v104 = *(_QWORD *)(a1 + 496);
          v125 = v104 + 104;
          v124 = *(_DWORD *)(v104 + 48);
          v42[4 * a3[2]] = 16;
          *(_QWORD *)&v42[4 * a3[2] + 2] = &v124;
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
            v102 = *(void **)(*(_QWORD *)(a1 + 496) + 160LL);
          v42[4 * a3[37]] = 13;
          *(_QWORD *)&v42[4 * a3[37] + 2] = v102;
          v105 = *(_QWORD *)(a1 + 728);
          v106 = v105 + 104;
          v118 = v105 + 104;
          if ( v105 )
          {
            v107 = -1LL;
            do
              ++v107;
            while ( *(_WORD *)(v106 + 2 * v107) );
            LODWORD(v117) = 2 * v107 + 2;
          }
          else
          {
            v118 = 0LL;
            LODWORD(v117) = 0;
          }
          LOBYTE(v83) = a16;
          v108 = a25;
          v42[4 * a3[39]] = 12;
          *(_QWORD *)&v42[4 * a3[39] + 2] = &v117;
          v42[4 * a3[38]] = 12;
          *(_QWORD *)&v42[4 * a3[38] + 2] = &v128;
          v109 = __ROR2__(a12, 8);
          *(_OWORD *)&v42[4 * a3[7]] = *(_OWORD *)a11;
          v42[4 * a3[8]] = 2;
          LOWORD(v42[4 * a3[8] + 2]) = v109;
          v42[4 * a3[43]] = 20;
          *(_QWORD *)&v42[4 * a3[43] + 2] = a1 + 461;
          v42[4 * a3[44]] = 20;
          *(_QWORD *)&v42[4 * a3[44] + 2] = a1 + 469;
          v41 = WfpAleClassify((unsigned int)&v126, (_DWORD)v44, v108, v83, 0LL, (__int64)v82);
          if ( v41 )
            goto LABEL_79;
        }
        if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
          goto LABEL_79;
        v84 = *(_BYTE *)(v28 + 500);
        if ( v84 == 1 && v44[84] == 3 )
        {
          v110 = v44[86];
        }
        else
        {
          if ( (v84 & 2) == 0 || v44[88] != 3 )
            goto LABEL_79;
          v110 = v44[90];
        }
        v111 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
        *(_DWORD *)(v28 + 540) = v110;
        _InterlockedExchange64((volatile __int64 *)(v28 + 552), *((_QWORD *)&v111 + 1) >> 11);
LABEL_79:
        v32 = StorageForClassifyValues;
        goto LABEL_80;
      }
      v42[4 * a3[8]] = 2;
      LOWORD(v42[4 * a3[8] + 2]) = __ROR2__(v96[1], 8);
      v57 = OriginalRedirectRecordInList + 356;
      v42[4 * a3[44]] = 20;
    }
    else
    {
      v55 = v116;
      v56 = __ROR2__(a12, 8);
      *(_OWORD *)&v42[4 * a3[7]] = *(_OWORD *)a11;
      v42[4 * a3[8]] = 2;
      LOWORD(v42[4 * a3[8] + 2]) = v56;
      v42[4 * a3[43]] = 20;
      *(_QWORD *)&v42[4 * a3[43] + 2] = a1 + 461;
      v57 = a1 + 469;
      v42[4 * a3[44]] = 20;
    }
    *(_QWORD *)&v42[4 * a3[44] + 2] = v57;
    goto LABEL_24;
  }
  v40 = *(_QWORD *)(a1 + 432);
  if ( v40 )
  {
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList();
    v92 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 368));
    v122 = v92;
    v33 = v92;
    if ( v92 )
      OriginalRedirectRecordInList = *(_QWORD *)(v92 + 432);
    v38 = *(_DWORD *)(a1 + 36);
    goto LABEL_5;
  }
  v91 = 3221225506LL;
  *a28 = 4097;
LABEL_111:
  v41 = WfpReportSysErrorAsNtStatus(v40, "WfpAlepReauthorizeOutboundConnection", v91);
LABEL_80:
  if ( v129 )
    WfpPoolFree(&v129);
  if ( v122 )
    KfdAleReleaseFlowHandleForFlow();
  if ( v32 )
    WfpShimReturnStorageForClassifyValues(&v123, &v130, &v112, v113);
  if ( v41 )
    WfpReportError(v41, "WfpAlepReauthorizeOutboundConnection");
  return v41;
}
