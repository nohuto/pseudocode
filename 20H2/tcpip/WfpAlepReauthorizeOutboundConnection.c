/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C00067A0
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0006208 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0007788 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0007868 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAlepReAuthTelemetry @ 0x1C0007898 (WfpAlepReAuthTelemetry.c)
 *     WfpAleClassify @ 0x1C0008CBC (WfpAleClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0008F68 (WfpShimGetStorageForClassifyValues.c)
 *     AleGetTickCount @ 0x1C0008FFC (AleGetTickCount.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0020090 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00964B4 (WfpAleQueryEndpointHandle.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0130008 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132C14 (WfpAleMarshalFqbnValue.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0136FF8 (INETADDR_ISLOOPBACK.c)
 *     WfpAlepAuthOutboundFlowRestoreDestinationInformation @ 0x1C013800C (WfpAlepAuthOutboundFlowRestoreDestinationInformation.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C0138098 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013DCA0 (WfpAleQueryPeerTokenInformation.c)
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
  __int64 v49; // rbx
  __int64 v50; // rax
  void *v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rax
  __int128 v57; // xmm6
  __int64 v58; // xmm0_8
  __int64 v59; // rax
  __int128 v60; // xmm7
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // xmm0_8
  __int64 v67; // r9
  void *v68; // rcx
  int v69; // ecx
  __int64 v70; // rax
  __int64 v71; // rax
  int v72; // ecx
  __int64 v73; // rax
  int v74; // r8d
  int v75; // edx
  int v76; // r8d
  int v77; // r12d
  int v78; // ecx
  int v79; // edx
  int v80; // ecx
  unsigned int v81; // eax
  int v82; // ecx
  __int64 v83; // rcx
  int v84; // r8d
  __int64 v85; // r8
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 EndpointHandle; // rax
  __int64 v89; // rax
  int v90; // r9d
  __int64 v91; // rdx
  __int64 v92; // r8
  __int64 v93; // rcx
  __int64 v94; // rax
  void *v95; // r12
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rax
  __int128 v99; // xmm6
  char v100; // bl
  __int64 v101; // xmm0_8
  __int64 v102; // r8
  void *v103; // rcx
  __int64 v104; // rax
  int v105; // edx
  int v106; // r9d
  char v107; // al
  int v108; // r8d
  unsigned __int128 v109; // rax
  char v111; // [rsp+68h] [rbp-A0h]
  __int16 v112; // [rsp+69h] [rbp-9Fh] BYREF
  __int64 v113; // [rsp+6Ch] [rbp-9Ch]
  __int64 v114; // [rsp+78h] [rbp-90h]
  __int128 v115; // [rsp+80h] [rbp-88h] BYREF
  int v116; // [rsp+90h] [rbp-78h]
  int v117; // [rsp+94h] [rbp-74h]
  __int64 v118; // [rsp+98h] [rbp-70h]
  __int128 v119; // [rsp+A0h] [rbp-68h] BYREF
  void *v120; // [rsp+B0h] [rbp-58h] BYREF
  void *v121; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v122; // [rsp+C0h] [rbp-48h] BYREF
  void *v123; // [rsp+D0h] [rbp-38h]
  __int64 v124; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v125; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v126; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v127; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v128; // [rsp+108h] [rbp+0h]
  __int64 v129; // [rsp+118h] [rbp+10h]
  __int128 v130; // [rsp+120h] [rbp+18h]
  __int64 v131; // [rsp+130h] [rbp+28h]
  __int128 v132; // [rsp+138h] [rbp+30h] BYREF
  __int128 v133; // [rsp+148h] [rbp+40h] BYREF
  __int128 v134; // [rsp+158h] [rbp+50h] BYREF
  __int128 v135; // [rsp+168h] [rbp+60h] BYREF
  __int128 v136; // [rsp+178h] [rbp+70h] BYREF
  __int64 v137; // [rsp+188h] [rbp+80h]
  char v138; // [rsp+1F8h] [rbp+F0h]
  __int64 v141; // [rsp+278h] [rbp+170h]

  v121 = 0LL;
  v120 = 0LL;
  v112 = 0;
  v29 = 0LL;
  v137 = 0LL;
  v116 = 0;
  v132 = 0LL;
  v31 = 0;
  v124 = 0LL;
  v122 = 0LL;
  v125 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  v119 = 0LL;
  v118 = 0LL;
  v135 = 0LL;
  v117 = 0;
  v127 = 0LL;
  v126 = 0LL;
  v136 = 0LL;
  v133 = 0LL;
  v134 = 0LL;
  v115 = 0LL;
  v130 = 0LL;
  TickCount = AleGetTickCount(dword_1C0200848 != 0);
  v34 = *(_DWORD *)(a1 + 24) == 6;
  v131 = TickCount;
  if ( !v34 || (v35 = *(_DWORD *)(a1 + 32), (v35 & 0x10) != 0) )
  {
    v114 = a15;
    LOBYTE(v36) = *(_BYTE *)(a15 + 35);
  }
  else
  {
    v114 = a1;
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
      goto LABEL_164;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v39, 0x1000000LL, 0x2000LL);
    v42 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v118 = v42;
    v29 = v42;
    if ( v42 )
      OriginalRedirectRecordInList = *(_QWORD *)(v42 + 432);
    v37 = *(_DWORD *)(a1 + 36);
  }
  if ( (v37 & 0x12000) != 0x2000
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || (HIDWORD(v113) = 1, !OriginalRedirectRecordInList) )
  {
    HIDWORD(v113) = 0;
  }
  if ( (v37 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v29
    || (LODWORD(v113) = 1, !OriginalRedirectRecordInList) )
  {
    LODWORD(v113) = 0;
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v121, &v120, (char *)&v112 + 1, &v112);
  v138 = StorageForClassifyValues;
  v31 = StorageForClassifyValues;
  if ( !(_BYTE)StorageForClassifyValues )
  {
    v40 = 3221225626LL;
    goto LABEL_10;
  }
  LODWORD(StorageForClassifyValues) = HIDWORD(KeGetPcr()[1].LockArray);
  v44 = v121;
  v45 = (void *)*((_QWORD *)gPerProcessorContext + 9 * StorageForClassifyValues + 5);
  memset(v121, 0, 0x290uLL);
  v46 = (char *)v120;
  memset(v120, 0, 0x290uLL);
  *((_QWORD *)&v126 + 1) = &v126;
  *(_QWORD *)&v126 = &v126;
  *((_QWORD *)v46 + 78) = &v126;
  memset(v45, 0, 0x158uLL);
  v47 = *(_QWORD *)(a1 + 488);
  v48 = a17;
  *((_QWORD *)&v127 + 1) = v44;
  if ( !a17 )
    v48 = (__int64)v45;
  v141 = v48;
  LOWORD(v127) = a2;
  DWORD1(v127) = *a3;
  *((_QWORD *)&v132 + 1) = *(_QWORD *)(v47 + 16);
  LODWORD(v132) = *(unsigned __int16 *)(v47 + 10);
  v44[4 * a3[1]] = 12;
  *(_QWORD *)&v44[4 * a3[1] + 2] = &v132;
  if ( (_DWORD)v113 )
  {
    v49 = v118;
    *((_QWORD *)&v119 + 1) = *(_QWORD *)(v118 + 496) + 200LL;
    LODWORD(v119) = *(_DWORD *)(*(_QWORD *)(v118 + 496) + 64LL);
    v50 = *(_QWORD *)(v118 + 496);
    v51 = *(void **)(v50 + 256);
    v52 = *(_QWORD *)(v50 + 136);
    v123 = v51;
    if ( v52 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 32LL), &v122);
      if ( v41 )
        goto LABEL_163;
      v49 = v118;
    }
    v53 = *(_QWORD *)(v49 + 728);
    if ( v53 )
      *((_QWORD *)&v115 + 1) = v53 + 104;
    v54 = *(_QWORD *)(v49 + 728);
    if ( v54 )
    {
      v55 = -1LL;
      do
        ++v55;
      while ( *(_WORD *)(v54 + 2 * v55 + 104) );
      LODWORD(v115) = 2 * v55 + 2;
    }
    else
    {
      LODWORD(v115) = 0;
    }
    v56 = *(_QWORD *)(v49 + 496);
    v57 = *(_OWORD *)(v56 + 152);
    LOBYTE(v54) = *(_BYTE *)(v56 + 144);
    v58 = *(_QWORD *)(v56 + 168);
    v128 = v57;
    v111 = v54;
    v129 = v58;
    if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v54, -1LL, 0LL) )
    {
      v59 = *(_QWORD *)(v49 + 496);
LABEL_42:
      v60 = *(_OWORD *)(v59 + 184);
      v130 = v60;
      goto LABEL_53;
    }
  }
  else
  {
    v61 = *(_QWORD *)(a1 + 496);
    *((_QWORD *)&v119 + 1) = v61 + 200;
    LODWORD(v119) = *(_DWORD *)(v61 + 64);
    v62 = *(_QWORD *)(v61 + 136);
    v123 = *(void **)(v61 + 256);
    if ( v62 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v62 + 8) + 32LL), &v122);
      if ( v41 )
        goto LABEL_163;
    }
    v63 = *(_QWORD *)(a1 + 728);
    v64 = v63 + 104;
    if ( v63 )
    {
      *((_QWORD *)&v115 + 1) = v63 + 104;
      v63 = -1LL;
      do
        ++v63;
      while ( *(_WORD *)(v64 + 2 * v63) );
      LODWORD(v115) = 2 * v63 + 2;
    }
    else
    {
      LODWORD(v115) = 0;
    }
    v65 = *(_QWORD *)(a1 + 496);
    v57 = *(_OWORD *)(v65 + 152);
    LOBYTE(v63) = *(_BYTE *)(v65 + 144);
    v66 = *(_QWORD *)(v65 + 168);
    v128 = v57;
    v111 = v63;
    v129 = v66;
    if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v63, -1LL, 0LL) )
    {
      v59 = *(_QWORD *)(a1 + 496);
      goto LABEL_42;
    }
  }
  v60 = v130;
LABEL_53:
  v67 = v114;
  v68 = &gAleNullSid;
  if ( v123 )
    v68 = v123;
  v44[4 * a3[39]] = 12;
  *(_QWORD *)&v44[4 * a3[39] + 2] = &v115;
  v44[4 * a3[2]] = 16;
  *(_QWORD *)&v44[4 * a3[2] + 2] = &v119;
  v44[4 * a3[37]] = 13;
  *(_QWORD *)&v44[4 * a3[37] + 2] = v68;
  v44[4 * a3[38]] = 12;
  *(_QWORD *)&v44[4 * a3[38] + 2] = &v122;
  *(_OWORD *)&v44[4 * a3[3]] = *a7;
  v44[4 * a3[41]] = 20;
  *(_QWORD *)&v44[4 * a3[41] + 2] = v67 + 448;
  if ( v113 )
  {
    v117 = v38;
    v38 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 72, 20LL, 2LL);
    v41 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(a3, OriginalRedirectRecordInList, a4, a11, v44);
    if ( v41 )
      goto LABEL_163;
    v67 = v114;
  }
  else
  {
    *(_OWORD *)&v44[4 * a3[7]] = *a11;
    v44[4 * a3[8]] = 2;
    LOWORD(v44[4 * a3[8] + 2]) = __ROR2__(a12, 8);
    v44[4 * a3[43]] = 20;
    *(_QWORD *)&v44[4 * a3[43] + 2] = v67 + 456;
    v44[4 * a3[44]] = 20;
    *(_QWORD *)&v44[4 * a3[44] + 2] = v67 + 472;
  }
  v44[4 * a3[6]] = 1;
  LOBYTE(v44[4 * a3[6] + 2]) = a5;
  if ( *(_QWORD *)(v67 + 224) )
  {
    v44[4 * a3[33]] = 12;
    *(_QWORD *)&v44[4 * a3[33] + 2] = *(_QWORD *)(*(_QWORD *)(v67 + 224) + 64LL);
    v116 = *(unsigned __int8 *)(*(_QWORD *)(v67 + 224) + 2LL);
  }
  if ( *(_QWORD *)(v67 + 216) )
  {
    WfpAleQueryPeerTokenInformation(v67, &v125, &v124);
    if ( v124 )
    {
      *((_QWORD *)&v133 + 1) = v124 + 200;
      LODWORD(v133) = *(_DWORD *)(v124 + 64);
      v44[4 * a3[9]] = 16;
      *(_QWORD *)&v44[4 * a3[9] + 2] = &v133;
    }
    v67 = v114;
    if ( v125 )
    {
      *((_QWORD *)&v134 + 1) = v125 + 200;
      LODWORD(v134) = *(_DWORD *)(v125 + 64);
      v44[4 * a3[10]] = 16;
      *(_QWORD *)&v44[4 * a3[10] + 2] = &v134;
    }
  }
  v69 = 0;
  v44[4 * a3[16]] = 3;
  v70 = a15;
  if ( !a15 )
    v70 = a1;
  if ( v70 != -136 )
  {
    v71 = a15;
    if ( !a15 )
      v71 = a1;
    v72 = *(_DWORD *)(v71 + 168);
    v73 = a15;
    v69 = 2 * (v72 & 1);
    if ( !a15 )
      v73 = a1;
    if ( (*(_DWORD *)(v73 + 168) & 0x800) != 0 )
      v69 |= 0x10000u;
  }
  v74 = v69 | 1;
  if ( !v38 )
    v74 = v69;
  v75 = v74 | 4;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v75 = v74 | 0x14;
  v76 = *(_DWORD *)(v67 + 36);
  v77 = v113;
  v78 = v75 | 0x4000;
  if ( !v116 )
    v78 = v75;
  v79 = v78 | 0x100000;
  if ( (v76 & 0x2000) == 0 )
    v79 = v78;
  v80 = v79 | 0x200000;
  if ( (v76 & 0x10000) == 0 )
    v80 = v79;
  v44[4 * a3[16] + 2] = v80;
  if ( HIDWORD(v113) || v77 )
    v44[4 * a3[16] + 2] |= 0x2000000u;
  if ( a4 == 2 && a5 == 1 || a4 == 23 && a5 == 58 )
  {
    v44[4 * a3[5]] = 2;
    LOWORD(v44[4 * a3[5] + 2]) = *(unsigned __int8 *)(a13 + 4);
    v44[4 * a3[8]] = 2;
    LOWORD(v44[4 * a3[8] + 2]) = *(unsigned __int8 *)(a13 + 5);
    v44[4 * a3[34]] = 2;
    LOWORD(v44[4 * a3[34] + 2]) = *(unsigned __int8 *)(a15 + 570);
    v81 = *(unsigned __int8 *)(a13 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v81 > 0x12u )
        goto LABEL_99;
      v82 = 418049;
      if ( !_bittest(&v82, v81) )
        goto LABEL_99;
    }
    else if ( (unsigned __int8)(v81 + 0x80) > 1u )
    {
      goto LABEL_99;
    }
    *(_DWORD *)v46 |= 0x8000000u;
    *((_DWORD *)v46 + 50) = *(_DWORD *)a13;
  }
  else
  {
    v44[4 * a3[5]] = 2;
    LOWORD(v44[4 * a3[5] + 2]) = __ROR2__(a8, 8);
    v44[4 * a3[42]] = 20;
    *(_QWORD *)&v44[4 * a3[42] + 2] = v67 + 464;
    v44[4 * a3[34]] = 0;
  }
LABEL_99:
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
  if ( a23 && (v83 = 0LL, a23 == 1) )
  {
    v84 = a20;
  }
  else
  {
    v83 = a20;
    v84 = 0;
    if ( a23 )
      v83 = 0LL;
  }
  AlepFillEdgeInterfaceRelatedFields(
    v83,
    (_DWORD)a3,
    v84,
    a25,
    v83,
    a6,
    a24,
    a21,
    a21,
    *(_DWORD *)(v67 + 300),
    a22,
    (__int64)v44);
  if ( a20 )
  {
    v44[4 * a3[35]] = 4;
    *(_QWORD *)&v44[4 * a3[35] + 2] = a20 + 80;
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
  *((_QWORD *)v46 + 1) = &v136;
  *(_DWORD *)v46 |= 0x20u;
  *((_QWORD *)v46 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL);
  *(_DWORD *)v46 |= 0x800u;
  *((_DWORD *)v46 + 20) = **a10;
  *(_DWORD *)v46 |= 4u;
  *((_DWORD *)v46 + 10) = a18;
  *(_DWORD *)v46 |= 0x400u;
  *((_DWORD *)v46 + 11) = a19;
  v86 = *(_QWORD *)(a1 + 488);
  *((_QWORD *)&v135 + 1) = *(_QWORD *)(v86 + 16);
  LODWORD(v135) = *(unsigned __int16 *)(v86 + 10);
  *(_DWORD *)v46 |= 8u;
  *((_QWORD *)v46 + 6) = &v135;
  *(_DWORD *)v46 |= 0x10u;
  *((_QWORD *)v46 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 56LL);
  *(_DWORD *)v46 |= 2u;
  v87 = a27;
  *((_QWORD *)v46 + 4) = a14;
  *(_DWORD *)v46 |= 0x4000u;
  *((_QWORD *)v46 + 13) = v141;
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
    *(_QWORD *)&v136 = a15;
  }
  else
  {
    *(_QWORD *)&v136 = a1;
    if ( a26 )
    {
      v87 = *(_QWORD *)(a1 + 552);
      if ( v87 )
        EndpointHandle = WfpAleQueryEndpointHandle(v87, 0LL);
      else
        EndpointHandle = 0LL;
      *(_QWORD *)(a26 + 48) = EndpointHandle;
    }
  }
  BYTE8(v136) = 0;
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
  v46[592] = v111;
  v89 = v129;
  *(_OWORD *)(v46 + 600) = v57;
  *((_QWORD *)v46 + 77) = v89;
  if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v87, 0LL, v85) )
    *((_OWORD *)v46 + 40) = v60;
  LOBYTE(v90) = a16;
  v41 = WfpAleClassify((unsigned int)&v127, (_DWORD)v46, a25, v90, 0LL, (__int64)a28);
  if ( v41 )
    goto LABEL_163;
  if ( *a28 != 4097 && (HIDWORD(v113) || v77) )
  {
    v41 = 0LL;
    if ( v117 )
      v44[4 * a3[16] + 2] |= 1u;
    v44[4 * a3[16] + 2] &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue(&v122);
    v93 = *(_QWORD *)(a1 + 496);
    *((_QWORD *)&v119 + 1) = v93 + 200;
    LODWORD(v119) = *(_DWORD *)(v93 + 64);
    v94 = *(_QWORD *)(v93 + 136);
    v95 = *(void **)(v93 + 256);
    if ( v94 )
    {
      v41 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v94 + 8) + 32LL), &v122);
      if ( v41 )
        goto LABEL_163;
    }
    v96 = *(_QWORD *)(a1 + 728);
    v97 = v96 + 104;
    *((_QWORD *)&v115 + 1) = v96 + 104;
    if ( v96 )
    {
      v96 = -1LL;
      do
        ++v96;
      while ( *(_WORD *)(v97 + 2 * v96) != (_WORD)v41 );
      LODWORD(v115) = 2 * v96 + 2;
    }
    else
    {
      *((_QWORD *)&v115 + 1) = v41;
      LODWORD(v115) = v41;
    }
    v98 = *(_QWORD *)(a1 + 496);
    v99 = *(_OWORD *)(v98 + 152);
    v100 = *(_BYTE *)(v98 + 144);
    v101 = *(_QWORD *)(v98 + 168);
    v128 = v99;
    v129 = v101;
    if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(v96, v91, v92) )
    {
      v60 = *(_OWORD *)(*(_QWORD *)(a1 + 496) + 184LL);
      v130 = v60;
    }
    v44[4 * a3[2]] = 16;
    *(_QWORD *)&v44[4 * a3[2] + 2] = &v119;
    v103 = &gAleNullSid;
    if ( v95 )
      v103 = v95;
    v44[4 * a3[37]] = 13;
    *(_QWORD *)&v44[4 * a3[37] + 2] = v103;
    v44[4 * a3[39]] = 12;
    *(_QWORD *)&v44[4 * a3[39] + 2] = &v115;
    v44[4 * a3[38]] = 12;
    *(_QWORD *)&v44[4 * a3[38] + 2] = &v122;
    v104 = v129;
    v46[592] = v100;
    *(_OWORD *)(v46 + 600) = v99;
    *((_QWORD *)v46 + 77) = v104;
    if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled(&v122, 12LL, v102) )
      *((_OWORD *)v46 + 40) = v60;
    WfpAlepAuthOutboundFlowRestoreDestinationInformation((_DWORD)a3, v105, v114, (_DWORD)a11, a12, (__int64)v44);
    LOBYTE(v106) = a16;
    v41 = WfpAleClassify((unsigned int)&v127, (_DWORD)v46, a25, v106, 0LL, (__int64)a28);
    if ( v41 )
      goto LABEL_163;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    goto LABEL_163;
  v107 = *(_BYTE *)(a15 + 500);
  if ( v107 == 1 && *((_DWORD *)v46 + 84) == 3 )
  {
    v108 = *((_DWORD *)v46 + 86);
  }
  else
  {
    if ( (v107 & 2) == 0 || *((_DWORD *)v46 + 88) != 3 )
      goto LABEL_163;
    v108 = *((_DWORD *)v46 + 90);
  }
  v109 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
  *(_DWORD *)(a15 + 540) = v108;
  _InterlockedExchange64((volatile __int64 *)(a15 + 552), *((_QWORD *)&v109 + 1) >> 11);
LABEL_163:
  v31 = v138;
LABEL_164:
  WfpAlepReAuthTelemetry(v131, (unsigned int)*a28, a4, 0LL);
  WfpAleFreeMarshaledFqbnValue(&v122);
  if ( v118 )
    KfdAleReleaseFlowHandleForFlow();
  if ( v31 )
    WfpShimReturnStorageForClassifyValues(&v121, &v120, (char *)&v112 + 1, &v112);
  if ( v41 )
    WfpReportError(v41, "WfpAlepReauthorizeOutboundConnection");
  return v41;
}
