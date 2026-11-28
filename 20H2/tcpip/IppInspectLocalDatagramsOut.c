/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C0041970
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0040E50 (IppSendDatagramsCommon.c)
 * Callees:
 *     AleInspectTcpDatagram @ 0x1C0008540 (AleInspectTcpDatagram.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0020730 (InitializeEndpointContextFromParentContext.c)
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C003EF80 (WfpProcessOutTransportStackIndication.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0086224 (WfpGetProfileIdFromInterface.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00A440C (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0120AD0 (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C01219B8 (ProcessAleForTcpFastPath.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C01250D0 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0125BE4 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0127494 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C012871C (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0128CE0 (WfpTlShimInspectStreamPacket.c)
 *     WfpAcquireSpinLock @ 0x1C0129BEC (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C012BE5C (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C012BF10 (MarshalOutTransportLayerAuditV2.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013E99C (AleEdgeIFsUpdateOriginalProfileId.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0142430 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0142454 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C01424D0 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C0142558 (QimClearEQoSProfileFromQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C01425A4 (QimInitializePolicyMatchingRequest.c)
 *     QimUDPFindExactMatch @ 0x1C0142A98 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0142B8C (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149E74 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C014A0D4 (EQoSReferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014B780 (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, unsigned int a3, __int64 a4, __int16 *a5, int a6)
{
  unsigned __int16 *v6; // r15
  int v9; // r13d
  unsigned int v10; // r10d
  __int64 DpcTimeCount; // rcx
  unsigned int v12; // edi
  __int64 v13; // r12
  __int64 v14; // rsi
  unsigned __int16 v15; // r15
  int v16; // eax
  __int64 v17; // r13
  __int64 v18; // r12
  int *v19; // rsi
  int v20; // eax
  int *v21; // rax
  int v22; // r12d
  __int64 *v23; // rsi
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  bool v27; // zf
  __int64 v28; // rcx
  unsigned int ProfileIdFromInterface; // r15d
  __int64 v30; // rcx
  int v31; // edi
  __int64 v32; // r8
  bool v33; // cl
  unsigned __int16 v34; // si
  int v35; // r13d
  unsigned __int16 v36; // di
  _QWORD *v37; // rdi
  __int64 v38; // rax
  bool v39; // r12
  __int64 v40; // rsi
  unsigned __int8 v41; // al
  int v42; // r15d
  int v43; // eax
  int v44; // r15d
  __int64 v45; // rcx
  __int16 *v46; // r15
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v50; // rsi
  int v51; // eax
  int *v52; // rbx
  int v53; // eax
  ULONG v54; // eax
  __int64 v55; // rcx
  __int64 v56; // rdx
  int v58; // eax
  __int64 v59; // rsi
  __int64 v60; // r15
  __int64 v61; // rdi
  int v62; // r12d
  unsigned __int16 v63; // cx
  int v64; // eax
  unsigned int v65; // eax
  int v66; // ecx
  __int64 v67; // rdx
  __int64 v68; // rax
  __int64 v69; // r15
  __int64 *v70; // rcx
  __int64 v71; // r15
  int v72; // eax
  __int64 v73; // rax
  int v74; // eax
  __int64 v75; // rcx
  int v76; // r9d
  int v77; // eax
  _QWORD *v78; // rax
  unsigned __int8 v79; // cl
  int v80; // ecx
  int v81; // ecx
  int v82; // ecx
  int v83; // ecx
  _DWORD *v84; // rcx
  unsigned __int16 v85; // ax
  __int64 v86; // rdx
  unsigned __int16 v87; // r13
  int v88; // [rsp+30h] [rbp-110h]
  char v89; // [rsp+48h] [rbp-F8h]
  KIRQL v90[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v91; // [rsp+C4h] [rbp-7Ch]
  unsigned int v92; // [rsp+C8h] [rbp-78h]
  int v93; // [rsp+CCh] [rbp-74h]
  char v94; // [rsp+D0h] [rbp-70h]
  __int16 v95; // [rsp+D2h] [rbp-6Eh]
  __int16 v96; // [rsp+D4h] [rbp-6Ch]
  __int16 *v97; // [rsp+D8h] [rbp-68h]
  unsigned int v98; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v99; // [rsp+E8h] [rbp-58h]
  int v100; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v101; // [rsp+F8h] [rbp-48h]
  __int64 v102; // [rsp+100h] [rbp-40h] BYREF
  unsigned __int16 v103; // [rsp+110h] [rbp-30h] BYREF
  int v104; // [rsp+112h] [rbp-2Eh]
  __int16 v105; // [rsp+116h] [rbp-2Ah]
  __int64 v106; // [rsp+118h] [rbp-28h]
  __int64 v107; // [rsp+120h] [rbp-20h]
  __int64 v108; // [rsp+128h] [rbp-18h]
  __int64 v109; // [rsp+130h] [rbp-10h]
  __int16 v110; // [rsp+138h] [rbp-8h]
  __int16 v111; // [rsp+13Ah] [rbp-6h]
  __int16 v112; // [rsp+13Ch] [rbp-4h]
  __int16 v113; // [rsp+13Eh] [rbp-2h]
  unsigned int v114; // [rsp+140h] [rbp+0h]
  __int64 v115; // [rsp+144h] [rbp+4h]
  __int64 v116; // [rsp+14Ch] [rbp+Ch]
  __int64 v117; // [rsp+154h] [rbp+14h]
  int v118; // [rsp+15Ch] [rbp+1Ch]
  __int64 v119; // [rsp+160h] [rbp+20h] BYREF
  __int64 v120; // [rsp+168h] [rbp+28h] BYREF
  __int64 v121; // [rsp+170h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v122; // [rsp+178h] [rbp+38h] BYREF
  __int128 v123; // [rsp+190h] [rbp+50h] BYREF
  __int128 v124; // [rsp+1A0h] [rbp+60h]
  __int16 v125; // [rsp+1B0h] [rbp+70h] BYREF
  __int64 v126; // [rsp+1B2h] [rbp+72h]
  __int64 v127; // [rsp+1BAh] [rbp+7Ah]
  __int16 v128; // [rsp+1C2h] [rbp+82h]
  unsigned __int16 v129; // [rsp+1C4h] [rbp+84h]
  __int16 v130; // [rsp+1C6h] [rbp+86h]
  unsigned __int16 v131; // [rsp+1C8h] [rbp+88h]
  __int16 v132; // [rsp+1CAh] [rbp+8Ah]
  int v133; // [rsp+1CCh] [rbp+8Ch]
  __int64 v134; // [rsp+1D0h] [rbp+90h]
  __int64 v135; // [rsp+1D8h] [rbp+98h]
  __int64 v136; // [rsp+1E0h] [rbp+A0h]
  __int64 v137; // [rsp+1E8h] [rbp+A8h]
  __int64 v138; // [rsp+1F0h] [rbp+B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+200h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v140; // [rsp+218h] [rbp+D8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+230h] [rbp+F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v142; // [rsp+248h] [rbp+108h] BYREF
  __int128 v143; // [rsp+260h] [rbp+120h] BYREF
  __int128 v144; // [rsp+270h] [rbp+130h]
  __int64 v145; // [rsp+280h] [rbp+140h]

  v6 = (unsigned __int16 *)a5;
  v91 = a1;
  v92 = a3;
  v97 = a5;
  v9 = a1;
  v10 = a3;
  DpcTimeCount = (unsigned __int16)*a5;
  v12 = 0;
  v13 = *(_QWORD *)a2;
  v14 = *(_QWORD *)(a2 + 48);
  v95 = a5[1];
  v101 = *(_QWORD *)(a2 + 8);
  v94 = 0;
  v96 = DpcTimeCount;
  v99 = v13;
  if ( a4 )
  {
    if ( (v9 & 0xFFFFFFFB) == 0 )
    {
      v15 = 2;
      goto LABEL_4;
    }
    if ( v9 == 41 )
    {
      v15 = 23;
LABEL_4:
      if ( a3 == 6 )
      {
        v121 = 0LL;
        v120 = 0LL;
        v16 = *(_DWORD *)(a4 + 656);
        v17 = 0LL;
        v126 = 0LL;
        v18 = 0LL;
        v127 = 0LL;
        v128 = 0;
        v132 = 0;
        v138 = 0LL;
        v119 = 0LL;
        memset(&v122, 0, sizeof(v122));
        v123 = 0LL;
        v124 = 0LL;
        if ( (v16 & 0x80u) == 0 || *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
          goto LABEL_7;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 640), &v122);
        while ( *(_DWORD *)(a4 + 648) )
          ;
        if ( *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
        {
          KeReleaseInStackQueuedSpinLock(&v122);
LABEL_187:
          v10 = v92;
          goto LABEL_7;
        }
        QimCaptureSecurityInfoFromAleEndpoint(a4, &v121, &v120, &v119);
        QimInitializePolicyMatchingRequest(&v125, v99, v119);
        v130 = v96;
        v131 = v95;
        v136 = v120;
        v125 = 127;
        v134 = v67;
        v137 = v121;
        v129 = v15;
        v135 = v101;
        v133 = 6;
        EQoSPolicyFindExactMatch(&v125, &v123);
        v68 = *(_QWORD *)(a4 + 664);
        if ( v68 )
        {
          v17 = *(_QWORD *)(v68 + 8);
          v18 = *(_QWORD *)(v68 + 16);
        }
        v69 = *((_QWORD *)&v123 + 1);
        if ( !*((_QWORD *)&v123 + 1) )
        {
          if ( v68 )
            QimClearEQoSProfileFromQimContext(a4 + 640);
          goto LABEL_158;
        }
        if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 640, *((_QWORD *)&v123 + 1), v124) )
        {
LABEL_158:
          *(_DWORD *)(a4 + 660) = DWORD2(v124);
          KeReleaseInStackQueuedSpinLock(&v122);
          if ( !v17 )
            goto LABEL_187;
          EQoSDereferenceQoSProfile(v17);
          if ( !v18 )
            goto LABEL_187;
          DpcTimeCount = v18;
          goto LABEL_186;
        }
        *(_DWORD *)(a4 + 660) = DWORD2(v124);
        KeReleaseInStackQueuedSpinLock(&v122);
        EQoSDereferenceQoSProfile(v69);
        DpcTimeCount = v124;
LABEL_186:
        EQoSDereferenceQoSFlow(DpcTimeCount);
        goto LABEL_187;
      }
      if ( a3 != 17 )
        goto LABEL_8;
      v90[0] = 0;
      if ( (*(_DWORD *)(a4 + 656) & 0x80u) == 0 )
      {
LABEL_7:
        v9 = v91;
LABEL_8:
        v6 = (unsigned __int16 *)v97;
        goto LABEL_9;
      }
      if ( *(_DWORD *)(a4 + 660) != EQoSPolicyEpoch )
      {
        QimUpdateUDPEndpointOnPolicyChange(a4, v15, v13, 23);
        v10 = v92;
      }
      if ( !*(_QWORD *)(a4 + 664) && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
      {
        DpcTimeCount = *(_QWORD *)(v14 + 168);
        *(_QWORD *)(v14 + 168) = 0LL;
        if ( DpcTimeCount )
          goto LABEL_186;
        goto LABEL_7;
      }
      RtlAcquireReadLock((volatile signed __int32 *)(a4 + 640), v90);
      v70 = *(__int64 **)(a4 + 664);
      if ( !v70 && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
      {
        v71 = 0LL;
        goto LABEL_184;
      }
      v72 = *(_DWORD *)(a4 + 656);
      if ( (v72 & 0x10) != 0 )
      {
        v71 = *v70;
      }
      else
      {
        if ( (v72 & 8) == 0 )
        {
          if ( (v72 & 0x20) != 0 )
          {
            if ( v70 )
            {
              v73 = *v70;
              v99 = v73;
              if ( v73 )
              {
                v74 = EQoSReferenceQoSFlow(v73);
                v75 = v99;
                if ( v74 < 0 )
                  v75 = 0LL;
                v99 = v75;
              }
            }
            else
            {
              v99 = 0LL;
            }
            v76 = v101;
            _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
            v71 = QimUDPFindExactMatch(a4, v15, v13, v76);
            if ( v99 )
            {
              if ( v71 )
                EQoSDereferenceQoSFlow(v99);
              else
                v71 = v99;
            }
LABEL_185:
            KeLowerIrql(v90[0]);
            DpcTimeCount = *(_QWORD *)(v14 + 168);
            *(_QWORD *)(v14 + 168) = v71;
            if ( !DpcTimeCount )
              goto LABEL_187;
            goto LABEL_186;
          }
          v71 = 0LL;
LABEL_184:
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
          goto LABEL_185;
        }
        v71 = v70[2];
      }
      if ( (int)EQoSReferenceQoSFlow(v71) < 0 )
        v71 = 0LL;
      goto LABEL_184;
    }
  }
LABEL_9:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_14;
  v19 = *(int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v20 = *v19;
  if ( *v19 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v21 = v19 + 20;
  }
  else if ( v20 )
  {
    if ( v20 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v21 = v19 + 16;
    }
    else
    {
      if ( v20 != 3 )
        goto LABEL_13;
      ++v19[26];
      v21 = v19 + 2;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
  }
  else
  {
    *v19 = 3;
    v21 = v19 + 2;
    *(_OWORD *)(v19 + 14) = 0LL;
    *(_OWORD *)(v19 + 18) = 0LL;
    *(_OWORD *)(v19 + 22) = 0LL;
    *(_OWORD *)(v19 + 2) = 0LL;
    *(_OWORD *)(v19 + 6) = 0LL;
    *(_OWORD *)(v19 + 10) = 0LL;
    v19[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v21 + 2) = DpcTimeCount;
LABEL_13:
  v10 = v92;
  v94 = 1;
LABEL_14:
  if ( !*(_BYTE *)(a2 + 84) )
    goto LABEL_112;
  LODWORD(v102) = 0;
  v22 = 2;
  v23 = 0LL;
  if ( v9 )
    LOWORD(v22) = 23;
  LODWORD(v101) = v22;
  if ( !a4
    || ((v24 = *(_DWORD *)(a4 + 32) & 0x100000, v9)
      ? (!v24
       ? (v25 = 46LL)
       : (v25 = 50LL))
      : v24
      ? (v25 = 48LL)
      : (v25 = 44LL),
        (unsigned __int8)KfdIsLayerEmpty(v25)) )
  {
    v44 = a6;
    goto LABEL_58;
  }
  v96 = v6[1];
  v95 = *v6;
  v26 = (unsigned __int16)v95;
  LOBYTE(v26) = 0;
  v27 = (*(_DWORD *)(a4 + 32) & 0x40000800) == 0;
  LODWORD(v99) = 0;
  v93 = v26;
  if ( !v27 )
    goto LABEL_219;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL) + 20LL) == 131
    && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, (unsigned __int16)v22, 6LL, a2) == 259 )
  {
    v12 = 3;
    goto LABEL_76;
  }
  if ( (*(_DWORD *)(a4 + 32) & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(a4);
  v28 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(*(_QWORD *)(v28 + 48) + 20LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v28, 0, *(_QWORD *)a2, *(_QWORD *)(a2 + 24), 0LL);
  else
    ProfileIdFromInterface = *(_DWORD *)(v28 + 56);
  v30 = *(unsigned __int16 *)(a4 + 400);
  v31 = 0;
  v98 = 0;
  LODWORD(v102) = ProfileIdFromInterface;
  KfdGetLayerCacheEpoch(v30, &v98);
  v33 = *(_DWORD *)(a4 + 376) != v98;
  if ( (*(_DWORD *)(a4 + 36) & 0x80000) != 0 )
  {
    v31 = 512;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFF7FFFF);
  }
  v34 = 85;
  v35 = v31 | 1;
  if ( !v33 )
    v35 = v31;
  v36 = 82;
  if ( *(_WORD *)(a4 + 40) != 2 )
  {
    v36 = 86;
    v34 = 89;
  }
  if ( v36 <= v34 )
  {
    while ( 1 )
    {
      v100 = 0;
      KfdGetLayerPreclassifyEpoch(v36, &v100);
      if ( v100 != *(_DWORD *)(a4 + 4LL * ((v36 - 82) % 4) + 384) )
        break;
      if ( ++v36 > v34 )
        goto LABEL_37;
    }
    v35 |= 0x8000u;
  }
LABEL_37:
  v37 = (_QWORD *)(a4 + 272);
  LOBYTE(v32) = (*(_BYTE *)(a4 + 296) & 1) != 0 && ProfileIdFromInterface != *(_DWORD *)(a4 + 300);
  if ( (*(_DWORD *)(a4 + 36) & 0x8000) != 0
    && ProfileIdFromInterface
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a4 + 272, ProfileIdFromInterface, v32) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFF7FFF);
  }
  if ( (_BYTE)v32 )
    v35 |= 8u;
  if ( (*(_DWORD *)(a4 + 32) & 0x100000) == 0 && (*(_DWORD *)(a4 + 36) & 0x800) != 0 )
  {
    v35 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFFF7FF);
  }
  v38 = *(_QWORD *)(a2 + 32);
  v39 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v40 = *(_QWORD *)(v38 + 16);
  if ( (*(_BYTE *)(a4 + 296) & 1) != 0 )
  {
    if ( *(_DWORD *)(a4 + 304) == v98 && *v37 == v40 && (v41 = *(_BYTE *)(a4 + 289)) != 0 )
    {
      v42 = v41;
      v43 = *(_DWORD *)(a4 + 304);
      v93 = v42;
      if ( v43 == v98 )
        goto LABEL_50;
    }
    else
    {
      LOBYTE(v42) = v93;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a4, &LockHandle);
    while ( *(_DWORD *)(a4 + 8) )
      ;
    if ( *(_DWORD *)(a4 + 304) != v98 )
      goto LABEL_134;
    if ( *v37 == v40 )
    {
      v27 = *(_BYTE *)(a4 + 289) == 0;
      v93 = *(unsigned __int8 *)(a4 + 289);
      v77 = (unsigned __int8)v42;
      v42 = v93;
      v39 = !v27;
      if ( !(_BYTE)v93 )
        v42 = v77;
      v93 = v42;
    }
    else
    {
      v78 = *(_QWORD **)(a4 + 280);
      if ( !v78 )
      {
LABEL_134:
        LOBYTE(v42) = v93;
        goto LABEL_135;
      }
      while ( *(v78 - 1) != v40 )
      {
        v78 = (_QWORD *)*v78;
        if ( !v78 )
          goto LABEL_134;
      }
      v79 = *(_BYTE *)(a4 + 289);
      v39 = v79 != 0;
      if ( !v79 )
        v79 = v42;
      LOBYTE(v42) = v79;
      v93 = v79;
    }
LABEL_135:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v39 )
      goto LABEL_50;
  }
  LOBYTE(v42) = v93;
  v35 |= 4u;
LABEL_50:
  if ( (*(_DWORD *)(a4 + 36) & 0x800000) != 0 )
  {
    v35 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFF7FFFFF);
  }
  if ( v35 )
  {
    v65 = v98;
  }
  else
  {
    if ( (_BYTE)v42 == 1 )
    {
      LOWORD(v22) = v101;
      v44 = a6;
LABEL_55:
      v12 = 0;
      goto LABEL_56;
    }
    v65 = v99;
  }
  LOWORD(v22) = v101;
  v89 = v42;
  v44 = a6;
  v66 = AleInspectTcpDatagram((PKSPIN_LOCK)a4, v101, v95, v96, 0LL, a2, a6, v65, v35, v89);
  if ( v66 == 1 )
    goto LABEL_55;
  if ( !v66 )
    goto LABEL_217;
  v80 = v66 - 2;
  if ( !v80 )
  {
    v12 = 3;
    goto LABEL_56;
  }
  if ( v80 == 1 )
    v12 = 2;
  else
LABEL_217:
    v12 = 1;
LABEL_56:
  if ( v12 )
    goto LABEL_76;
  v9 = v91;
  v23 = &v102;
LABEL_58:
  if ( v9 )
    v45 = 71LL;
  else
    v45 = 70LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v45) )
  {
    v46 = v97;
    goto LABEL_62;
  }
  v88 = v44;
  v12 = 0;
  v46 = v97;
  v81 = WfpTlShimInspectStreamPacket(
          a4,
          (unsigned __int16)v22,
          (unsigned __int16)*v97,
          (unsigned __int16)v97[1],
          0,
          a2,
          v88);
  if ( !v81 )
  {
LABEL_219:
    v12 = 1;
    goto LABEL_76;
  }
  v82 = v81 - 1;
  if ( v82 )
  {
    v83 = v82 - 1;
    if ( v83 )
    {
      if ( v83 == 1 )
        v12 = 2;
      else
        v12 = 1;
      goto LABEL_76;
    }
    goto LABEL_254;
  }
LABEL_62:
  if ( v9 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_227;
  }
  else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
  {
    goto LABEL_227;
  }
  if ( *(_BYTE *)(a2 + 44) )
  {
    if ( v9 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
        goto LABEL_227;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
    {
      goto LABEL_227;
    }
  }
  if ( !gWfpIPSecDispatchTable || (int)gWfpIPSecDispatchTable() <= 0 )
  {
    if ( *(_BYTE *)(a2 + 44)
      && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a4, (unsigned __int16)v22, *(_QWORD *)(a2 + 48)) )
    {
      v12 = 1;
    }
    goto LABEL_68;
  }
LABEL_227:
  if ( !a4 )
  {
    v10 = v92;
LABEL_112:
    v59 = *(_QWORD *)a2;
    v60 = *(_QWORD *)(a2 + 8);
    v61 = *(_QWORD *)(a2 + 32);
    v62 = *(_DWORD *)(a2 + 40);
    if ( !a4 || *(_DWORD *)(*(_QWORD *)(v61 + 48) + 20LL) != 131 )
    {
LABEL_114:
      if ( v10 == 6 && (!a4 || (*(_DWORD *)(a4 + 32) & 0x10) == 0) )
      {
        if ( v9 && v9 != 4 )
        {
          if ( v9 == 41 )
          {
            v87 = 23;
            if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty(DpcTimeCount, 0LL, 2LL) )
            {
              v10 = v92;
              goto LABEL_116;
            }
LABEL_264:
            v64 = ProcessAleForTcpFastPath(
                    a4,
                    v91,
                    v87,
                    v59,
                    v60,
                    *v97,
                    v97[1],
                    1,
                    1,
                    0,
                    a6,
                    v61,
                    v62,
                    *(_QWORD *)(a2 + 24),
                    *(_QWORD *)(a2 + 48),
                    0LL,
                    0,
                    *(_BYTE *)(a2 + 44),
                    0LL);
LABEL_118:
            switch ( v64 )
            {
              case 1:
                v12 = 0;
                break;
              case 0:
                v12 = 1;
                *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
                goto LABEL_76;
              case 2:
                v12 = 3;
                break;
              case 3:
                v12 = 2;
                break;
              default:
                v12 = 1;
                break;
            }
            *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
            goto LABEL_76;
          }
LABEL_128:
          if ( !v9 || v9 == 4 )
            v63 = 2;
          else
            v63 = 0;
          goto LABEL_117;
        }
        v87 = 2;
        if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty(DpcTimeCount, 0LL, 2LL, 23LL) )
          goto LABEL_264;
        v9 = v91;
        v10 = v92;
      }
      if ( v9 == 41 )
      {
LABEL_116:
        v63 = 23;
LABEL_117:
        v64 = WfpProcessOutTransportStackIndication(
                v10,
                v63,
                *v97,
                v97[1],
                a2,
                v59,
                v60,
                *(_BYTE *)(a2 + 16),
                (volatile signed __int32 *)v61,
                v62,
                *(_BYTE *)(a2 + 44),
                *(_QWORD *)(a2 + 24),
                *(NET_BUFFER_LIST **)(a2 + 48),
                (__int64)v97,
                a6,
                (KSPIN_LOCK *)a4,
                *(_QWORD *)(a2 + 56),
                *(_DWORD *)(a2 + 64),
                *(_QWORD *)(a2 + 72),
                *(_DWORD *)(a2 + 80),
                *(_QWORD *)(a2 + 88),
                *(_DWORD *)(a2 + 96),
                0);
        goto LABEL_118;
      }
      goto LABEL_128;
    }
    v86 = 2LL;
    if ( v9 )
      LOWORD(v86) = 23;
    if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v86, v10, a2) != 259 )
    {
      v10 = v92;
      goto LABEL_114;
    }
LABEL_254:
    v12 = 3;
    goto LABEL_76;
  }
  v12 = WfpTlShimInspectSendTcpDatagram(a4, a2, a6, (__int64)v23);
LABEL_68:
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
  if ( !v12 )
  {
    v49 = *(_QWORD *)(a2 + 32);
    if ( *(_DWORD *)(*(_QWORD *)(v49 + 48) + 20LL) == 131 && a4 )
      WfpAleCheckAndMarkTcpFlowEdgeTraversed(v49, a4);
    v12 = 1;
    v145 = 0LL;
    v104 = 0;
    v50 = a4;
    v105 = 0;
    v143 = 0LL;
    v108 = 0LL;
    v144 = 0LL;
    v113 = 0;
    if ( !a4 )
      v50 = 0LL;
    v115 = 0LL;
    LODWORD(v116) = 0;
    v117 = 0LL;
    v118 = 0;
    if ( (unsigned int)KfdIsLayerEmpty(79LL) )
    {
      v12 = 0;
    }
    else
    {
      v107 = v50;
      v104 = 0;
      v105 = 0;
      v108 = 0LL;
      v113 = 0;
      v115 = 0LL;
      v116 = 0LL;
      v117 = 0LL;
      v118 = 0;
      v106 = *(_QWORD *)(a2 + 48);
      v103 = 79;
      v114 = v92;
      v111 = *v46;
      v112 = v46[1];
      v109 = a2;
      if ( v9 )
        v110 = 23;
      else
        v110 = 2;
      if ( v50 )
      {
        if ( *(_DWORD *)(v50 + 24) != 6 || (*(_DWORD *)(v50 + 32) & 0x10) != 0 )
          v50 = *(_QWORD *)(v50 + 504);
        if ( v50 && *(_DWORD *)(v50 + 688) == 1 )
          HIDWORD(v116) = 2;
      }
      v58 = KfdClassify2(&v103, &v143);
      v47 = (unsigned int)v143;
      if ( !v58 )
      {
        if ( (_DWORD)v143 == 4097 )
        {
          v48 = 2 * (BYTE12(v144) & 1u);
          if ( 2 * (BYTE12(v144) & 1) )
          {
            v48 = (unsigned int)(v48 - 2);
            if ( (_DWORD)v48 )
            {
              if ( (_DWORD)v48 == 1 )
                v12 = 2;
            }
            else
            {
              v12 = 3;
            }
          }
        }
        else
        {
          v12 = 0;
        }
      }
      memset(&v140, 0, sizeof(v140));
      if ( v58 < 0 || (_DWORD)v143 == 4097 )
      {
        WfpAcquireSpinLock(&gWfpAudit, &v140);
        memset(&dword_1C0206008, 0, 0x330uLL);
        dword_1C0206008 = 1;
        qword_1C0206120 = v144 & 0xFFFFFFFFFFFFLL;
        qword_1C0206110 = v103;
        word_1C0206160 = 16;
        dword_1C0206128 = 5152;
        byte_1C02062C8 = 1;
        if ( v103 == 78 )
        {
          MarshalInTransportLayerAuditV2(&v103, &dword_1C0206008);
        }
        else if ( v103 == 79 )
        {
          MarshalOutTransportLayerAuditV2(&v103, &dword_1C0206008);
        }
        KfdAuditEvent(&dword_1C0206008);
        KfdDiagnoseEvent(&dword_1C0206008);
        if ( gWfpPerProContext )
        {
          v84 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v84 == 4 )
            *v84 = 0;
        }
        KeReleaseInStackQueuedSpinLock(&v140);
      }
    }
  }
  if ( a4 )
  {
    v51 = *(_DWORD *)(a4 + 36);
    if ( (v51 & 0x200000) != 0 && (v51 & 0x400000) == 0 )
    {
      v85 = FamilyToLayerIdOutboundTransport((unsigned __int16)v22, v47, v48);
      WfpTagAppIdToNblForRio(v85, a4, *(_QWORD *)(a2 + 48));
      _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x400000u);
      _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFDFFFFF);
    }
  }
LABEL_76:
  if ( v94 )
  {
    v52 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v53 = *v52;
    if ( *v52 == 1 )
    {
      memset(&v142, 0, sizeof(v142));
      KeQueryDpcWatchdogInformation(&v142);
      v54 = v142.DpcTimeCount;
      v55 = 26LL;
      v56 = 24LL;
    }
    else if ( v53 == 2 )
    {
      v55 = 22LL;
      v54 = MEMORY[0xFFFFF78000000008];
      v56 = 20LL;
    }
    else
    {
      if ( v53 != 3 )
        return v12;
      --v52[26];
      v54 = MEMORY[0xFFFFF78000000008];
      if ( !v52[26] )
        *v52 = 0;
      v55 = 8LL;
      v56 = 6LL;
    }
    v52[v55] += v54 - v52[v56];
  }
  return v12;
}
