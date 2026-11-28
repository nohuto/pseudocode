/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C00439F0
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0043458 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0015B70 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0044928 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0044A08 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAlepReAuthTelemetry @ 0x1C0044A38 (WfpAlepReAuthTelemetry.c)
 *     WfpAleClassify @ 0x1C0045A68 (WfpAleClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0045D14 (WfpShimGetStorageForClassifyValues.c)
 *     AleGetTickCount @ 0x1C0045DA8 (AleGetTickCount.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpAleQueryEndpointHandle @ 0x1C008F4C4 (WfpAleQueryEndpointHandle.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012F540 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132144 (WfpAleMarshalFqbnValue.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0136518 (INETADDR_ISLOOPBACK.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C013752C (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C01375B8 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013CFE8 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        _DWORD **a10,
        _OWORD *a11,
        __int16 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        char a16,
        __int64 a17,
        int a18,
        int a19,
        int **a20,
        int a21,
        unsigned int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        _DWORD *a28)
{
  __int64 v29; // rbx
  char v31; // di
  __int64 OriginalRedirectRecordInList; // r13
  __int64 TickCount; // rax
  bool v34; // zf
  unsigned int v35; // r12d
  unsigned int v36; // r12d
  int v37; // ecx
  unsigned __int8 v38; // r12
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 StorageForClassifyValues; // rax
  _DWORD *v44; // rsi
  void *v45; // rbx
  char *v46; // rdi
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // r9d
  __int64 v50; // r8
  __int64 v51; // rax
  void *v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int128 v63; // xmm6
  void *v64; // rcx
  __int64 v65; // r10
  __int64 v66; // rax
  int v67; // ecx
  __int64 v68; // rax
  __int64 v69; // rax
  int v70; // ecx
  __int64 v71; // rax
  int v72; // r8d
  int v73; // edx
  int v74; // r8d
  int v75; // r12d
  int v76; // ecx
  int v77; // edx
  int v78; // ecx
  unsigned int v79; // eax
  int v80; // ecx
  __int64 v81; // rcx
  int **v82; // r8
  int v83; // r9d
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 EndpointHandle; // rax
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rax
  void *v90; // r12
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rax
  char v94; // cl
  __int128 v95; // xmm1
  __int64 v96; // xmm0_8
  __int64 v97; // rax
  void *v98; // rdx
  int v99; // r8d
  __int64 v100; // rax
  int v101; // r9d
  char v102; // al
  int v103; // r8d
  __int64 v104; // rcx
  unsigned __int128 v105; // rax
  char v107; // [rsp+68h] [rbp-A0h]
  __int16 v108; // [rsp+69h] [rbp-9Fh] BYREF
  int v109; // [rsp+6Ch] [rbp-9Ch]
  __int64 v110; // [rsp+70h] [rbp-98h]
  __int64 v111; // [rsp+78h] [rbp-90h]
  __int128 v112; // [rsp+80h] [rbp-88h] BYREF
  int v113; // [rsp+90h] [rbp-78h]
  int v114; // [rsp+94h] [rbp-74h]
  __int64 v115; // [rsp+98h] [rbp-70h]
  __int128 v116; // [rsp+A0h] [rbp-68h] BYREF
  void *v117; // [rsp+B0h] [rbp-58h] BYREF
  void *v118; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v119; // [rsp+C0h] [rbp-48h] BYREF
  void *v120; // [rsp+D0h] [rbp-38h]
  __int64 v121; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v122; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v123; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v124; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v125; // [rsp+108h] [rbp+0h]
  __int64 v126; // [rsp+118h] [rbp+10h]
  __int64 v127; // [rsp+120h] [rbp+18h]
  __int128 v128; // [rsp+128h] [rbp+20h] BYREF
  __int128 v129; // [rsp+138h] [rbp+30h] BYREF
  __int128 v130; // [rsp+148h] [rbp+40h] BYREF
  __int128 v131; // [rsp+158h] [rbp+50h] BYREF
  __int128 v132; // [rsp+168h] [rbp+60h] BYREF
  __int64 v133; // [rsp+178h] [rbp+70h]
  char v134; // [rsp+1D8h] [rbp+D0h]
  __int64 v137; // [rsp+258h] [rbp+150h]

  v118 = 0LL;
  v117 = 0LL;
  v108 = 0;
  v29 = 0LL;
  v133 = 0LL;
  v113 = 0;
  v121 = 0LL;
  v128 = 0LL;
  v31 = 0;
  v122 = 0LL;
  v119 = 0LL;
  v115 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  v116 = 0LL;
  v114 = 0;
  v131 = 0LL;
  v124 = 0LL;
  v123 = 0LL;
  v132 = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  v112 = 0LL;
  TickCount = AleGetTickCount(dword_1C01FE7B8 != 0);
  v34 = *(_DWORD *)(a1 + 24) == 6;
  v127 = TickCount;
  if ( !v34 || (v35 = *(_DWORD *)(a1 + 32), (v35 & 0x10) != 0) )
  {
    v111 = a15;
    LOBYTE(v36) = *(_BYTE *)(a15 + 35);
  }
  else
  {
    v111 = a1;
    v36 = HIBYTE(v35);
  }
  v37 = *(_DWORD *)(a1 + 36);
  v38 = v36 & 1;
  if ( (v37 & 0x10000) == 0 || (v37 & 0x2000) != 0 && (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 )
  {
    if ( (v37 & 0x12000) == 0x2000 )
      OriginalRedirectRecordInList = *(_QWORD *)(a1 + 432);
  }
  else
  {
    v39 = *(_QWORD *)(a1 + 432);
    if ( !v39 )
    {
      v40 = 3221225506LL;
      *a28 = 4097;
LABEL_10:
      v41 = WfpReportSysErrorAsNtStatus(v39, "WfpAlepReauthorizeOutboundConnection", v40);
      goto LABEL_156;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v39, 0x1000000LL);
    v42 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v115 = v42;
    v29 = v42;
    if ( v42 )
      OriginalRedirectRecordInList = *(_QWORD *)(v42 + 432);
    v37 = *(_DWORD *)(a1 + 36);
  }
  if ( (v37 & 0x12000) != 0x2000
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || (LODWORD(v110) = 1, !OriginalRedirectRecordInList) )
  {
    LODWORD(v110) = 0;
  }
  if ( (v37 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v29
    || (v109 = 1, !OriginalRedirectRecordInList) )
  {
    v109 = 0;
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v118, &v117, (char *)&v108 + 1, &v108);
  v134 = StorageForClassifyValues;
  v31 = StorageForClassifyValues;
  if ( !(_BYTE)StorageForClassifyValues )
  {
    v40 = 3221225626LL;
    goto LABEL_10;
  }
  LODWORD(StorageForClassifyValues) = HIDWORD(KeGetPcr()[1].LockArray);
  v44 = v118;
  v45 = (void *)*((_QWORD *)gPerProcessorContext + 9 * StorageForClassifyValues + 5);
  memset(v118, 0, 0x290uLL);
  v46 = (char *)v117;
  memset(v117, 0, 0x280uLL);
  *((_QWORD *)&v123 + 1) = &v123;
  *(_QWORD *)&v123 = &v123;
  *((_QWORD *)v46 + 78) = &v123;
  memset(v45, 0, 0x158uLL);
  v47 = *(_QWORD *)(a1 + 488);
  v48 = a17;
  v49 = v109;
  *((_QWORD *)&v124 + 1) = v44;
  if ( !a17 )
    v48 = (__int64)v45;
  v137 = v48;
  LOWORD(v124) = a2;
  DWORD1(v124) = *a3;
  *((_QWORD *)&v128 + 1) = *(_QWORD *)(v47 + 16);
  LODWORD(v128) = *(unsigned __int16 *)(v47 + 10);
  v44[4 * a3[1]] = 12;
  *(_QWORD *)&v44[4 * a3[1] + 2] = &v128;
  if ( v49 )
  {
    v50 = v115;
    *((_QWORD *)&v116 + 1) = *(_QWORD *)(v115 + 496) + 136LL;
    LODWORD(v116) = *(_DWORD *)(*(_QWORD *)(v115 + 496) + 48LL);
    v51 = *(_QWORD *)(v115 + 496);
    v52 = *(void **)(v51 + 200);
    v53 = *(_QWORD *)(v51 + 96);
    v120 = v52;
    if ( v53 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v53 + 8) + 32LL), &v119);
      if ( v41 )
        goto LABEL_155;
      v50 = v115;
      v49 = v109;
    }
    v54 = *(_QWORD *)(v50 + 728);
    if ( v54 )
      *((_QWORD *)&v112 + 1) = v54 + 104;
    v55 = *(_QWORD *)(v50 + 728);
    if ( v55 )
    {
      v56 = -1LL;
      do
        ++v56;
      while ( *(_WORD *)(v55 + 2 * v56 + 104) );
      LODWORD(v112) = 2 * v56 + 2;
    }
    else
    {
      LODWORD(v112) = 0;
    }
    v57 = *(_QWORD *)(v50 + 496);
    v107 = *(_BYTE *)(v57 + 104);
  }
  else
  {
    v58 = *(_QWORD *)(a1 + 496);
    *((_QWORD *)&v116 + 1) = v58 + 136;
    LODWORD(v116) = *(_DWORD *)(v58 + 48);
    v59 = *(_QWORD *)(v58 + 96);
    v120 = *(void **)(v58 + 200);
    if ( v59 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v59 + 8) + 32LL), &v119);
      if ( v41 )
        goto LABEL_155;
      v49 = v109;
    }
    v60 = *(_QWORD *)(a1 + 728);
    v61 = v60 + 104;
    if ( v60 )
    {
      *((_QWORD *)&v112 + 1) = v60 + 104;
      v62 = -1LL;
      do
        ++v62;
      while ( *(_WORD *)(v61 + 2 * v62) );
      LODWORD(v112) = 2 * v62 + 2;
    }
    else
    {
      LODWORD(v112) = 0;
    }
    v57 = *(_QWORD *)(a1 + 496);
    v107 = *(_BYTE *)(v57 + 104);
  }
  v63 = *(_OWORD *)(v57 + 112);
  v64 = &gAleNullSid;
  v65 = v111;
  v126 = *(_QWORD *)(v57 + 128);
  if ( v120 )
    v64 = v120;
  v66 = 2LL * a3[39];
  v125 = v63;
  v44[2 * v66] = 12;
  *(_QWORD *)&v44[4 * a3[39] + 2] = &v112;
  v44[4 * a3[2]] = 16;
  *(_QWORD *)&v44[4 * a3[2] + 2] = &v116;
  v44[4 * a3[37]] = 13;
  *(_QWORD *)&v44[4 * a3[37] + 2] = v64;
  v44[4 * a3[38]] = 12;
  *(_QWORD *)&v44[4 * a3[38] + 2] = &v119;
  *(_OWORD *)&v44[4 * a3[3]] = *a7;
  v44[4 * a3[41]] = 20;
  *(_QWORD *)&v44[4 * a3[41] + 2] = v65 + 448;
  if ( (_DWORD)v110 || v49 )
  {
    v114 = v38;
    v38 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 72, 20LL);
    v41 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, OriginalRedirectRecordInList, a4, a11, v44);
    if ( v41 )
      goto LABEL_155;
    v65 = v111;
  }
  else
  {
    *(_OWORD *)&v44[4 * a3[7]] = *a11;
    v44[4 * a3[8]] = 2;
    LOWORD(v44[4 * a3[8] + 2]) = __ROR2__(a12, 8);
    v44[4 * a3[43]] = 20;
    *(_QWORD *)&v44[4 * a3[43] + 2] = v65 + 456;
    v44[4 * a3[44]] = 20;
    *(_QWORD *)&v44[4 * a3[44] + 2] = v65 + 472;
  }
  v44[4 * a3[6]] = 1;
  LOBYTE(v44[4 * a3[6] + 2]) = a5;
  if ( *(_QWORD *)(v65 + 224) )
  {
    v44[4 * a3[33]] = 12;
    *(_QWORD *)&v44[4 * a3[33] + 2] = *(_QWORD *)(*(_QWORD *)(v65 + 224) + 64LL);
    v113 = *(unsigned __int8 *)(*(_QWORD *)(v65 + 224) + 2LL);
  }
  if ( *(_QWORD *)(v65 + 216) )
  {
    WfpAleQueryPeerTokenInformation(v65, &v122, &v121);
    if ( v121 )
    {
      *((_QWORD *)&v129 + 1) = v121 + 136;
      LODWORD(v129) = *(_DWORD *)(v121 + 48);
      v44[4 * a3[9]] = 16;
      *(_QWORD *)&v44[4 * a3[9] + 2] = &v129;
    }
    v65 = v111;
    if ( v122 )
    {
      *((_QWORD *)&v130 + 1) = v122 + 136;
      LODWORD(v130) = *(_DWORD *)(v122 + 48);
      v44[4 * a3[10]] = 16;
      *(_QWORD *)&v44[4 * a3[10] + 2] = &v130;
    }
  }
  v67 = 0;
  v44[4 * a3[16]] = 3;
  v68 = a15;
  if ( !a15 )
    v68 = a1;
  if ( v68 != -136 )
  {
    v69 = a15;
    if ( !a15 )
      v69 = a1;
    v70 = *(_DWORD *)(v69 + 168);
    v71 = a15;
    v67 = 2 * (v70 & 1);
    if ( !a15 )
      v71 = a1;
    if ( (*(_DWORD *)(v71 + 168) & 0x800) != 0 )
      v67 |= 0x10000u;
  }
  v72 = v67 | 1;
  if ( !v38 )
    v72 = v67;
  v73 = v72 | 4;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v73 = v72 | 0x14;
  v74 = *(_DWORD *)(v65 + 36);
  v75 = v109;
  v76 = v73 | 0x4000;
  if ( !v113 )
    v76 = v73;
  v77 = v76 | 0x100000;
  if ( (v74 & 0x2000) == 0 )
    v77 = v76;
  v78 = v77 | 0x200000;
  if ( (v74 & 0x10000) == 0 )
    v78 = v77;
  v44[4 * a3[16] + 2] = v78;
  if ( (_DWORD)v110 || v75 )
    v44[4 * a3[16] + 2] |= 0x2000000u;
  if ( a4 == 2 && a5 == 1 || a4 == 23 && a5 == 58 )
  {
    v44[4 * a3[5]] = 2;
    LOWORD(v44[4 * a3[5] + 2]) = *(unsigned __int8 *)(a13 + 4);
    v44[4 * a3[8]] = 2;
    LOWORD(v44[4 * a3[8] + 2]) = *(unsigned __int8 *)(a13 + 5);
    v44[4 * a3[34]] = 2;
    LOWORD(v44[4 * a3[34] + 2]) = *(unsigned __int8 *)(a15 + 570);
    v79 = *(unsigned __int8 *)(a13 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v79 > 0x12u )
        goto LABEL_97;
      v80 = 418049;
      if ( !_bittest(&v80, v79) )
        goto LABEL_97;
    }
    else if ( (unsigned __int8)(v79 + 0x80) > 1u )
    {
      goto LABEL_97;
    }
    *(_DWORD *)v46 |= 0x8000000u;
    *((_DWORD *)v46 + 50) = *(_DWORD *)a13;
  }
  else
  {
    v44[4 * a3[5]] = 2;
    LOWORD(v44[4 * a3[5] + 2]) = __ROR2__(a8, 8);
    v44[4 * a3[42]] = 20;
    *(_QWORD *)&v44[4 * a3[42] + 2] = v65 + 464;
    v44[4 * a3[34]] = 0;
  }
LABEL_97:
  v44[4 * a3[4]] = 1;
  LOBYTE(v44[4 * a3[4] + 2]) = a9;
  v44[4 * a3[12]] = 4;
  *(_QWORD *)&v44[4 * a3[12] + 2] = a10 + 2;
  v44[4 * a3[13]] = 3;
  v44[4 * a3[13] + 2] = a10[6][5];
  v44[4 * a3[14]] = 3;
  v44[4 * a3[14] + 2] = a10[6][6];
  v44[4 * a3[19]] = 3;
  v44[4 * a3[19] + 2] = *((_DWORD *)a10 + 2);
  if ( a23 && (v81 = 0LL, a23 == 1) )
  {
    v82 = a20;
  }
  else
  {
    v81 = (__int64)a20;
    v82 = 0LL;
    if ( a23 )
      v81 = 0LL;
  }
  AlepFillEdgeInterfaceRelatedFields(
    v81,
    a3,
    v82,
    a25,
    v81,
    a6,
    a24,
    a21,
    a21,
    *(_DWORD *)(v65 + 300),
    a22,
    (__int64)v44);
  if ( a20 )
  {
    v44[4 * a3[35]] = 4;
    *(_QWORD *)&v44[4 * a3[35] + 2] = a20 + 10;
  }
  else
  {
    v44[4 * a3[35]] = 0;
  }
  v44[4 * a3[40]] = 3;
  v44[4 * a3[40] + 2] = **a10;
  if ( *(_DWORD *)(a1 + 688) == 1 )
    *((_DWORD *)v46 + 1) |= 0x80000u;
  *(_DWORD *)v46 |= 0x80u;
  *((_QWORD *)v46 + 1) = &v132;
  *(_DWORD *)v46 |= 0x20u;
  *((_QWORD *)v46 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL);
  *(_DWORD *)v46 |= 0x800u;
  *((_DWORD *)v46 + 20) = **a10;
  *(_DWORD *)v46 |= 4u;
  *((_DWORD *)v46 + 10) = a18;
  *(_DWORD *)v46 |= 0x400u;
  *((_DWORD *)v46 + 11) = a19;
  v84 = *(_QWORD *)(a1 + 488);
  *((_QWORD *)&v131 + 1) = *(_QWORD *)(v84 + 16);
  LODWORD(v131) = *(unsigned __int16 *)(v84 + 10);
  *(_DWORD *)v46 |= 8u;
  *((_QWORD *)v46 + 6) = &v131;
  *(_DWORD *)v46 |= 0x10u;
  *((_QWORD *)v46 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
  *(_DWORD *)v46 |= 2u;
  *((_QWORD *)v46 + 4) = a14;
  *(_DWORD *)v46 |= 0x4000u;
  *((_QWORD *)v46 + 13) = v137;
  *(_DWORD *)v46 |= 0x40000u;
  *((_DWORD *)v46 + 35) = a23;
  if ( a27 )
  {
    *(_DWORD *)v46 |= 0x20000000u;
    *((_QWORD *)v46 + 26) = a27 + 72;
    if ( *(_DWORD *)(a27 + 328) )
    {
      *(_DWORD *)v46 |= 0x10000000u;
      *((_DWORD *)v46 + 51) = *(_DWORD *)(a27 + 328);
    }
    *(_DWORD *)v46 |= 0x40000000u;
    *((_QWORD *)v46 + 27) = a27;
  }
  if ( a15 )
  {
    *(_QWORD *)&v132 = a15;
  }
  else
  {
    *(_QWORD *)&v132 = a1;
    if ( a26 )
    {
      v85 = *(_QWORD *)(a1 + 552);
      if ( v85 )
        EndpointHandle = WfpAleQueryEndpointHandle(v85);
      else
        EndpointHandle = 0LL;
      *(_QWORD *)(a26 + 48) = EndpointHandle;
    }
  }
  BYTE8(v132) = 0;
  if ( a26 )
  {
    *(_DWORD *)v46 |= 0x8000u;
    *((_QWORD *)v46 + 14) = *(_QWORD *)a26;
    if ( *(_QWORD *)(a26 + 48) )
    {
      *(_DWORD *)v46 |= 0x4000000u;
      *((_QWORD *)v46 + 24) = *(_QWORD *)(a26 + 48);
    }
    if ( *(_DWORD *)(a26 + 8) )
    {
      *(_DWORD *)v46 |= 0x20000u;
      *((_DWORD *)v46 + 30) = *(_DWORD *)(a26 + 8);
    }
    if ( *(_QWORD *)(a26 + 16) )
    {
      *(_DWORD *)v46 |= 0x10000u;
      *((_QWORD *)v46 + 16) = *(_QWORD *)(a26 + 16);
      *((_DWORD *)v46 + 34) = *(_DWORD *)(a26 + 24);
    }
    if ( *(_QWORD *)(a26 + 32) )
    {
      *(_DWORD *)v46 |= 0x800000u;
      *((_QWORD *)v46 + 18) = *(_QWORD *)(a26 + 32);
      *((_DWORD *)v46 + 38) = *(_DWORD *)(a26 + 40);
    }
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    *((_QWORD *)v46 + 63) = *(_QWORD *)(a1 + 320);
  LOBYTE(v83) = a16;
  v46[592] = v107;
  v87 = v126;
  *(_OWORD *)(v46 + 600) = v63;
  *((_QWORD *)v46 + 77) = v87;
  v41 = WfpAleClassify((unsigned int)&v124, (_DWORD)v46, a25, v83, 0LL, (__int64)a28);
  if ( v41 )
    goto LABEL_155;
  if ( *a28 != 4097 && ((_DWORD)v110 || v75) )
  {
    v41 = 0LL;
    if ( v114 )
      v44[4 * a3[16] + 2] |= 1u;
    v44[4 * a3[16] + 2] &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue(&v119);
    v88 = *(_QWORD *)(a1 + 496);
    *((_QWORD *)&v116 + 1) = v88 + 136;
    LODWORD(v116) = *(_DWORD *)(v88 + 48);
    v89 = *(_QWORD *)(v88 + 96);
    v90 = *(void **)(v88 + 200);
    if ( v89 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v89 + 8) + 32LL), &v119);
      if ( v41 )
        goto LABEL_155;
    }
    v91 = *(_QWORD *)(a1 + 728);
    v92 = v91 + 104;
    *((_QWORD *)&v112 + 1) = v91 + 104;
    if ( v91 )
    {
      v104 = -1LL;
      do
        ++v104;
      while ( *(_WORD *)(v92 + 2 * v104) != (_WORD)v41 );
      LODWORD(v112) = 2 * v104 + 2;
    }
    else
    {
      *((_QWORD *)&v112 + 1) = v41;
      LODWORD(v112) = v41;
    }
    v93 = *(_QWORD *)(a1 + 496);
    v94 = *(_BYTE *)(v93 + 104);
    v95 = *(_OWORD *)(v93 + 112);
    v96 = *(_QWORD *)(v93 + 128);
    v97 = 2LL * a3[2];
    v126 = v96;
    v125 = v95;
    v44[2 * v97] = 16;
    *(_QWORD *)&v44[4 * a3[2] + 2] = &v116;
    v98 = &gAleNullSid;
    if ( v90 )
      v98 = v90;
    v44[4 * a3[37]] = 13;
    *(_QWORD *)&v44[4 * a3[37] + 2] = v98;
    v44[4 * a3[39]] = 12;
    *(_QWORD *)&v44[4 * a3[39] + 2] = &v112;
    v44[4 * a3[38]] = 12;
    v99 = v111;
    *(_QWORD *)&v44[4 * a3[38] + 2] = &v119;
    v100 = v126;
    v46[592] = v94;
    *(_OWORD *)(v46 + 600) = v95;
    *((_QWORD *)v46 + 77) = v100;
    WfpAlepAuthOutboundFlowRestoreDestinationInformation(
      (_DWORD)a3,
      (unsigned int)&v119,
      v99,
      (_DWORD)a11,
      a12,
      (__int64)v44);
    LOBYTE(v101) = a16;
    v41 = WfpAleClassify((unsigned int)&v124, (_DWORD)v46, a25, v101, 0LL, (__int64)a28);
    if ( v41 )
      goto LABEL_155;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    goto LABEL_155;
  v102 = *(_BYTE *)(a15 + 500);
  if ( v102 == 1 && *((_DWORD *)v46 + 84) == 3 )
  {
    v103 = *((_DWORD *)v46 + 86);
  }
  else
  {
    if ( (v102 & 2) == 0 || *((_DWORD *)v46 + 88) != 3 )
      goto LABEL_155;
    v103 = *((_DWORD *)v46 + 90);
  }
  v105 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
  *(_DWORD *)(a15 + 540) = v103;
  _InterlockedExchange64((volatile __int64 *)(a15 + 552), *((_QWORD *)&v105 + 1) >> 11);
LABEL_155:
  v31 = v134;
LABEL_156:
  WfpAlepReAuthTelemetry(v127, (unsigned int)*a28, a4, 0LL);
  WfpAleFreeMarshaledFqbnValue(&v119);
  if ( v115 )
    KfdAleReleaseFlowHandleForFlow(v115);
  if ( v31 )
    WfpShimReturnStorageForClassifyValues(&v118, &v117, (char *)&v108 + 1, &v108);
  if ( v41 )
    WfpReportError(v41, "WfpAlepReauthorizeOutboundConnection");
  return v41;
}
