/*
 * XREFs of WfpAlepAuthorizeAcceptOld @ 0x1C009EEFC
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0012860 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0015B70 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0044928 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0044A08 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleClassify @ 0x1C0045A68 (WfpAleClassify.c)
 *     WfpAlePreClassify @ 0x1C0045B58 (WfpAlePreClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0045D14 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 *     SetEndpointStateful @ 0x1C007C274 (SetEndpointStateful.c)
 *     WfpGetProfileIdFromInterface @ 0x1C007DAD4 (WfpGetProfileIdFromInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpAleQueryEndpointHandle @ 0x1C008F4C4 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     FwppGetPacketInfo @ 0x1C011FFD8 (FwppGetPacketInfo.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012EF0C (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132144 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C013236C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0132448 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013CFE8 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepAuthorizeAcceptOld(
        __int64 SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5,
        __int16 a6,
        char a7,
        _DWORD **a8,
        __int64 a9,
        _DWORD *a10,
        __int64 a11,
        int a12,
        int a13,
        int **a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        char a22,
        char a23,
        char a24,
        __int64 a25,
        __int64 a26)
{
  __int64 v26; // r14
  __int64 v29; // r15
  _QWORD *PacketInfo; // rax
  _QWORD *v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  char v35; // bl
  __int64 v36; // r14
  _OWORD *v37; // r12
  _DWORD *v38; // rbx
  KSPIN_LOCK v39; // rcx
  void *v40; // rdx
  KSPIN_LOCK v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  int v44; // ecx
  __int64 v45; // rax
  __int64 v46; // rax
  int v47; // ecx
  __int64 v48; // rax
  char v49; // r13
  int v50; // eax
  _DWORD **v51; // r12
  int v52; // ecx
  int v53; // eax
  int v54; // ecx
  __int64 v55; // rax
  __int16 v56; // cx
  __int64 v57; // rax
  __int16 v58; // cx
  __int64 v59; // r14
  int ProfileIdFromInterface; // eax
  __int64 v61; // rax
  int **v62; // rcx
  __int128 *v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rcx
  int v66; // eax
  char *v67; // rbx
  int v68; // eax
  KSPIN_LOCK v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rcx
  KSPIN_LOCK EndpointHandle; // rcx
  int v73; // eax
  __int64 v74; // rax
  __int64 v75; // rax
  char v76; // r9
  __int64 v77; // rax
  __int64 v79; // [rsp+20h] [rbp-E0h]
  char StorageForClassifyValues; // [rsp+60h] [rbp-A0h]
  KIRQL v81; // [rsp+61h] [rbp-9Fh] BYREF
  _BYTE v82[2]; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned __int16 v83; // [rsp+64h] [rbp-9Ch]
  __int16 v84; // [rsp+66h] [rbp-9Ah]
  __int16 v85; // [rsp+68h] [rbp-98h]
  int **v86; // [rsp+70h] [rbp-90h]
  void *v87; // [rsp+78h] [rbp-88h] BYREF
  void *v88; // [rsp+80h] [rbp-80h] BYREF
  __int128 v89; // [rsp+88h] [rbp-78h] BYREF
  __int64 v90; // [rsp+98h] [rbp-68h] BYREF
  __int64 v91; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v92; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v93; // [rsp+B0h] [rbp-50h]
  __int64 v94; // [rsp+B8h] [rbp-48h]
  __int128 v95; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v96; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v97; // [rsp+E0h] [rbp-20h]
  __int64 v98; // [rsp+E8h] [rbp-18h]
  __int128 v99; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v100; // [rsp+100h] [rbp+0h] BYREF
  __int128 v101; // [rsp+110h] [rbp+10h] BYREF
  __int128 v102; // [rsp+120h] [rbp+20h] BYREF
  __int128 v103; // [rsp+130h] [rbp+30h] BYREF
  __int128 v104; // [rsp+140h] [rbp+40h] BYREF
  __int64 v105; // [rsp+150h] [rbp+50h]
  __int128 v106; // [rsp+158h] [rbp+58h]
  __int128 v107; // [rsp+168h] [rbp+68h]
  __int128 v108; // [rsp+178h] [rbp+78h]
  KSPIN_LOCK v109; // [rsp+188h] [rbp+88h]
  _BYTE Source2[80]; // [rsp+190h] [rbp+90h] BYREF

  v26 = a19;
  v94 = a9;
  v86 = a14;
  v29 = 0LL;
  v98 = a26;
  v88 = 0LL;
  v87 = 0LL;
  v92 = 0LL;
  v105 = 0LL;
  v82[0] = 0;
  v81 = 0;
  v109 = 0LL;
  v93 = a4;
  v83 = a2;
  v97 = a19;
  v104 = 0LL;
  v99 = 0LL;
  v103 = 0LL;
  v100 = 0LL;
  v89 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  v96 = 0LL;
  v95 = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  PacketInfo = (_QWORD *)FwppGetPacketInfo(a19);
  v31 = PacketInfo;
  if ( v26 && PacketInfo && PacketInfo != MmBadPointer )
  {
    memset(Source2, 0, sizeof(Source2));
    v32 = v31[39];
    if ( v32 )
    {
      v31[39] = 0LL;
      v29 = v32;
      _InterlockedDecrement(&gAleASyncCount);
    }
    if ( RtlCompareMemory(v31 + 22, Source2, 0x50uLL) != 80 )
    {
      v33 = SpinLock;
      if ( v29 )
        v33 = v29;
      WfpAleTransferAleIpsecContext(v31 + 22, v33 + 136);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((_SLIST_ENTRY **)&v88, &v87, v82, &v81);
  v35 = StorageForClassifyValues;
  if ( !StorageForClassifyValues )
  {
    v36 = WfpReportSysErrorAsNtStatus(v34, (int)"WfpAlepAuthorizeAcceptOld", -1073741670);
    goto LABEL_76;
  }
  v37 = a10;
  v36 = WfpAlePreClassify((PKSPIN_LOCK)SpinLock, *(_WORD *)(SpinLock + 40), a5, &a6, a10, (__int16 *)&a11);
  if ( !v36 )
  {
    v38 = v88;
    memset(v88, 0, 0x270uLL);
    v39 = *(_QWORD *)(SpinLock + 488);
    v40 = &gAleNullSid;
    LOWORD(v96) = v83;
    DWORD1(v96) = *a3;
    *((_QWORD *)&v96 + 1) = v38;
    *((_QWORD *)&v99 + 1) = *(_QWORD *)(v39 + 16);
    LODWORD(v99) = *(unsigned __int16 *)(v39 + 10);
    v38[4 * a3[1]] = 12;
    *(_QWORD *)&v38[4 * a3[1] + 2] = &v99;
    v41 = *(_QWORD *)(SpinLock + 496);
    *((_QWORD *)&v100 + 1) = v41 + 136;
    LODWORD(v100) = *(_DWORD *)(v41 + 48);
    v38[4 * a3[2]] = 16;
    *(_QWORD *)&v38[4 * a3[2] + 2] = &v100;
    if ( *(_QWORD *)(*(_QWORD *)(SpinLock + 496) + 200LL) )
      v40 = *(void **)(*(_QWORD *)(SpinLock + 496) + 200LL);
    v38[4 * a3[37]] = 13;
    *(_QWORD *)&v38[4 * a3[37] + 2] = v40;
    v42 = *(_QWORD *)(*(_QWORD *)(SpinLock + 496) + 96LL);
    if ( v42 )
    {
      v36 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 32LL), &v103);
      if ( v36 )
        goto LABEL_75;
    }
    v38[4 * a3[38]] = 12;
    *(_QWORD *)&v38[4 * a3[38] + 2] = &v103;
    *(_OWORD *)&v38[4 * a3[3]] = *(_OWORD *)a5;
    *(_OWORD *)&v38[4 * a3[7]] = *v37;
    v38[4 * a3[41]] = 20;
    *(_QWORD *)&v38[4 * a3[41] + 2] = SpinLock + 448;
    v38[4 * a3[43]] = 20;
    *(_QWORD *)&v38[4 * a3[43] + 2] = SpinLock + 456;
    v43 = v29;
    if ( !v29 )
      v43 = SpinLock;
    BYTE8(v104) = 0;
    *(_QWORD *)&v104 = v43;
    v38[4 * a3[6]] = 1;
    LOBYTE(v38[4 * a3[6] + 2]) = *(_BYTE *)(SpinLock + 24);
    v44 = 0;
    v38[4 * a3[16]] = 3;
    v45 = v29;
    if ( !v29 )
      v45 = SpinLock;
    if ( v45 != -136 )
    {
      v46 = v29;
      if ( !v29 )
        v46 = SpinLock;
      v47 = *(_DWORD *)(v46 + 168);
      v48 = v29;
      v44 = 2 * (v47 & 1);
      if ( !v29 )
        v48 = SpinLock;
      if ( (*(_DWORD *)(v48 + 168) & 0x800) != 0 )
        v44 |= 0x10000u;
    }
    v49 = a16;
    v50 = v44 | 1;
    v51 = a8;
    if ( !a16 )
      v50 = v44;
    v52 = v50 | 0x400000;
    if ( !a22 )
      v52 = v50;
    v53 = v52 | 0x800000;
    if ( !a23 )
      v53 = v52;
    v54 = v53 | 0x1000000;
    if ( !a24 )
      v54 = v53;
    v38[4 * a3[16] + 2] = v54;
    v55 = 2LL * a3[5];
    v56 = __ROR2__(a6, 8);
    v85 = v56;
    v38[2 * v55] = 2;
    LOWORD(v38[4 * a3[5] + 2]) = v56;
    v57 = 2LL * a3[8];
    v58 = __ROR2__(a11, 8);
    v84 = v58;
    v38[2 * v57] = 2;
    LOWORD(v38[4 * a3[8] + 2]) = v58;
    v38[4 * a3[42]] = 20;
    *(_QWORD *)&v38[4 * a3[42] + 2] = SpinLock + 464;
    v38[4 * a3[44]] = 20;
    *(_QWORD *)&v38[4 * a3[44] + 2] = SpinLock + 472;
    v38[4 * a3[4]] = 1;
    LOBYTE(v38[4 * a3[4] + 2]) = a7;
    v38[4 * a3[12]] = 4;
    *(_QWORD *)&v38[4 * a3[12] + 2] = v51 + 2;
    v38[4 * a3[13]] = 3;
    v38[4 * a3[13] + 2] = v51[6][5];
    v38[4 * a3[14]] = 3;
    v59 = v97;
    v79 = v97;
    v38[4 * a3[14] + 2] = v51[6][6];
    v38[4 * a3[19]] = 3;
    v38[4 * a3[19] + 2] = *((_DWORD *)v51 + 2);
    ProfileIdFromInterface = WfpGetProfileIdFromInterface((__int64)v86, 3LL, 0, 0LL, v79);
    AlepFillEdgeInterfaceRelatedFields(
      0LL,
      a3,
      v86,
      v59,
      0LL,
      0LL,
      0LL,
      a15,
      0,
      ProfileIdFromInterface,
      0,
      (__int64)v38);
    v61 = 2LL * a3[34];
    v90 = 0LL;
    v62 = v86 + 10;
    v91 = 0LL;
    v38[2 * v61] = 0;
    v38[4 * a3[35]] = 4;
    *(_QWORD *)&v38[4 * a3[35] + 2] = v62;
    if ( *(_QWORD *)(SpinLock + 216) )
    {
      WfpAleQueryPeerTokenInformation(SpinLock, &v91, &v90);
      if ( v90 )
      {
        *((_QWORD *)&v89 + 1) = v90 + 136;
        LODWORD(v89) = *(_DWORD *)(v90 + 48);
        v38[4 * a3[9]] = 16;
        *(_QWORD *)&v38[4 * a3[9] + 2] = &v89;
      }
      if ( !v91 )
        goto LABEL_45;
      *((_QWORD *)&v101 + 1) = v91 + 136;
      v63 = &v101;
      LODWORD(v101) = *(_DWORD *)(v91 + 48);
      v38[4 * a3[10]] = 16;
      v64 = a3[10];
    }
    else
    {
      if ( !v49 || !a25 )
        goto LABEL_45;
      v65 = *(_QWORD *)(a25 + 496);
      *((_QWORD *)&v89 + 1) = v65 + 136;
      v66 = *(_DWORD *)(v65 + 48);
      v63 = &v89;
      LODWORD(v89) = v66;
      v38[4 * a3[9]] = 16;
      v64 = a3[9];
    }
    *(_QWORD *)&v38[4 * v64 + 2] = v63;
LABEL_45:
    if ( (*(_DWORD *)(SpinLock + 32) & 0x2000) != 0 )
    {
      v38[4 * a3[17]] = 3;
      v38[4 * a3[17] + 2] = *(_DWORD *)(SpinLock + 516);
    }
    v38[4 * a3[18]] = 3;
    v38[4 * a3[18] + 2] = *(_DWORD *)(SpinLock + 264);
    v38[4 * a3[40]] = 3;
    v38[4 * a3[40] + 2] = **v51;
    v67 = (char *)v87;
    memset(v87, 0, 0x280uLL);
    *((_QWORD *)&v95 + 1) = &v95;
    *(_QWORD *)&v95 = &v95;
    *((_QWORD *)v67 + 78) = &v95;
    if ( *(_DWORD *)(SpinLock + 688) == 1 )
      *((_DWORD *)v67 + 1) |= 0x80000u;
    *(_DWORD *)v67 |= 0x80u;
    *((_QWORD *)v67 + 1) = &v104;
    *(_DWORD *)v67 |= 0x20u;
    v68 = a12;
    *((_QWORD *)v67 + 8) = *(_QWORD *)(*(_QWORD *)(SpinLock + 488) + 32LL);
    *(_DWORD *)v67 |= 4u;
    *((_DWORD *)v67 + 10) = v68;
    *(_DWORD *)v67 |= 0x400u;
    *((_DWORD *)v67 + 11) = a13;
    *(_DWORD *)v67 |= 0x800u;
    *((_DWORD *)v67 + 20) = **v51;
    v69 = *(_QWORD *)(SpinLock + 488);
    *((_QWORD *)&v102 + 1) = *(_QWORD *)(v69 + 16);
    LODWORD(v102) = *(unsigned __int16 *)(v69 + 10);
    *(_DWORD *)v67 |= 8u;
    *((_QWORD *)v67 + 6) = &v102;
    *(_DWORD *)v67 |= 0x10u;
    v70 = a18;
    *((_QWORD *)v67 + 7) = *(_QWORD *)(*(_QWORD *)(SpinLock + 496) + 40LL);
    *(_DWORD *)v67 |= 0x4000u;
    *((_QWORD *)v67 + 13) = v70;
    v71 = v83;
    *(_WORD *)(SpinLock + 400) = v83;
    KfdGetLayerCacheEpoch(v71, SpinLock + 376);
    EndpointHandle = *(_QWORD *)(SpinLock + 552);
    if ( EndpointHandle )
    {
      EndpointHandle = WfpAleQueryEndpointHandle(EndpointHandle);
      v109 = EndpointHandle;
    }
    else
    {
      v109 = 0LL;
    }
    *(_DWORD *)v67 |= 0x8000u;
    *((_QWORD *)v67 + 14) = a20;
    if ( EndpointHandle )
    {
      *(_DWORD *)v67 |= 0x4000000u;
      *((_QWORD *)v67 + 24) = EndpointHandle;
    }
    v73 = DWORD2(v106);
    if ( DWORD2(v106) )
    {
      *(_DWORD *)v67 |= 0x20000u;
      *((_DWORD *)v67 + 30) = v73;
    }
    v74 = v107;
    if ( (_QWORD)v107 )
    {
      *(_DWORD *)v67 |= 0x10000u;
      *((_QWORD *)v67 + 16) = v74;
      *((_DWORD *)v67 + 34) = DWORD2(v107);
    }
    v75 = v108;
    if ( (_QWORD)v108 )
    {
      *(_DWORD *)v67 |= 0x800000u;
      *((_QWORD *)v67 + 18) = v75;
      *((_DWORD *)v67 + 38) = DWORD2(v108);
    }
    *((_QWORD *)v67 + 34) = a21;
    if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, 0LL, &v92) )
    {
      *(_DWORD *)v67 |= 2u;
      *((_QWORD *)v67 + 4) = v92;
      KfdAleReleaseFlowHandleForFlow(SpinLock);
    }
    v76 = a17;
    v67[592] = *(_BYTE *)(*(_QWORD *)(SpinLock + 496) + 104LL);
    *(_OWORD *)(v67 + 600) = *(_OWORD *)(*(_QWORD *)(SpinLock + 496) + 112LL);
    v77 = v98;
    *((_QWORD *)v67 + 77) = *(_QWORD *)(*(_QWORD *)(SpinLock + 496) + 128LL);
    v36 = WfpAleClassify((unsigned __int16 *)&v96, (__int64)v67, v59, v76, 0LL, v77);
    if ( !v36 )
    {
      if ( (*(_DWORD *)(SpinLock + 168) & 0x2000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(SpinLock + 168), 0xFFFFEFFF);
      if ( *(_WORD *)(SpinLock + 40) == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16,
            (unsigned int)&WPP_89b3505a1df438e24c5e6a428fd24bb1_Traceguids,
            *(_QWORD *)(*(_QWORD *)(SpinLock + 488) + 16LL),
            **(_QWORD **)(v93 + 16),
            v85,
            v94,
            v84,
            *(_DWORD *)(SpinLock + 24));
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17,
          (unsigned int)&WPP_89b3505a1df438e24c5e6a428fd24bb1_Traceguids,
          *(_QWORD *)(*(_QWORD *)(SpinLock + 488) + 16LL),
          **(_QWORD **)(v93 + 16),
          v85,
          v94,
          v84,
          *(_DWORD *)(SpinLock + 24));
      }
      SetEndpointStateful(SpinLock, 1);
    }
LABEL_75:
    v35 = StorageForClassifyValues;
  }
LABEL_76:
  WfpAleFreeMarshaledFqbnValue((__int64)&v103);
  if ( v29 )
    WfpAleDecrementWaitRef(v29 + 104);
  if ( v35 )
    WfpShimReturnStorageForClassifyValues((_SLIST_ENTRY **)&v88, (_SLIST_ENTRY **)&v87, v82, &v81);
  if ( v36 )
    WfpReportError(v36, (int)"WfpAlepAuthorizeAcceptOld");
  return v36;
}
