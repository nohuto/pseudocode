/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C0073260
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 * Callees:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     AleInspectTcpDatagram @ 0x1C006FFD8 (AleInspectTcpDatagram.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     AleIsReauthNeeded @ 0x1C009DC3C (AleIsReauthNeeded.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BF3D0 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C35BC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00CC1A0 (EQoSPolicyFindExactMatch.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00D6F00 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00D99E8 (QimInitializePolicyMatchingRequest.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00DCDA4 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpAcquireSpinLock @ 0x1C00DE3BC (WfpAcquireSpinLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00E0FC4 (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     AleInspectTcpDatagramOld @ 0x1C00E3950 (AleInspectTcpDatagramOld.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0150B68 (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C0151168 (ProcessAleForTcpFastPath.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0153EE4 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C01556B0 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0157ADC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0157B90 (MarshalOutTransportLayerAuditV2.c)
 *     EQoSDereferenceQoSProfile @ 0x1C016B65C (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C016B680 (QimAttachEQoSProfileToQimContext.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C016B6FC (QimClearEQoSProfileFromQimContext.c)
 *     QimUDPFindExactMatch @ 0x1C016BBF0 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C016BCE4 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C0172A78 (EQoSReferenceQoSFlow.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpQueryForSingleProfile @ 0x1C01C0BE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C0C88 (WfpQueryRealNextHopInterface.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(
        int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 *a5,
        int a6)
{
  unsigned __int16 v7; // r14
  __int64 v8; // r13
  unsigned __int16 v9; // dx
  __int64 v10; // rsi
  unsigned int RealNextHopInterfaceInternal; // ebx
  int v13; // ecx
  __int64 v14; // r13
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rsi
  __int64 *v21; // rdi
  int *v22; // rdi
  int v23; // eax
  int *v24; // rax
  __int64 DpcTimeCount; // rcx
  int v26; // eax
  __int64 v27; // rdi
  int v28; // r9d
  int v29; // r8d
  int v30; // edx
  int v31; // r13d
  int v32; // esi
  int *v33; // rdi
  int v34; // eax
  __int64 v35; // rcx
  bool v36; // zf
  unsigned __int16 v37; // r13
  __int64 v38; // rsi
  __int64 v39; // rdx
  int v40; // r14d
  __int64 v41; // rdi
  __int64 v42; // rcx
  __int64 v43; // r8
  int v44; // r10d
  _WORD *v45; // rcx
  int RealNextHopInterface; // eax
  int v47; // eax
  char v48; // si
  unsigned int v49; // ebx
  int v50; // edi
  int v51; // ecx
  int v52; // eax
  int v53; // eax
  int v54; // ecx
  int v55; // ecx
  __int64 v56; // rcx
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  __int64 v60; // r14
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rcx
  int v64; // eax
  __int64 v65; // rdi
  int v66; // eax
  int v67; // eax
  int v68; // ecx
  int v69; // ecx
  int v70; // ecx
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r9
  _DWORD *v74; // rcx
  unsigned __int16 v75; // ax
  __int64 v76; // rsi
  __int64 v77; // r14
  __int64 v78; // rdi
  int v79; // r13d
  int v80; // ebx
  __int64 v81; // rdx
  unsigned __int16 v82; // bx
  int v83; // eax
  __int16 v84; // ax
  int *v85; // rdi
  int v86; // eax
  ULONG v87; // eax
  __int64 v88; // rcx
  unsigned int v90; // [rsp+48h] [rbp-100h]
  char v91; // [rsp+50h] [rbp-F8h]
  KIRQL v92; // [rsp+C8h] [rbp-80h] BYREF
  char v93; // [rsp+C9h] [rbp-7Fh]
  unsigned __int16 v94; // [rsp+CAh] [rbp-7Eh]
  char v95; // [rsp+CCh] [rbp-7Ch] BYREF
  _BYTE v96[11]; // [rsp+CDh] [rbp-7Bh] BYREF
  unsigned int v97; // [rsp+D8h] [rbp-70h]
  unsigned __int16 v98; // [rsp+DCh] [rbp-6Ch]
  int v99; // [rsp+E0h] [rbp-68h]
  unsigned __int16 *v100; // [rsp+E8h] [rbp-60h]
  unsigned int v101; // [rsp+F0h] [rbp-58h] BYREF
  int v102; // [rsp+F4h] [rbp-54h] BYREF
  __int64 v103; // [rsp+F8h] [rbp-50h]
  PVOID Context; // [rsp+100h] [rbp-48h] BYREF
  int v105; // [rsp+108h] [rbp-40h] BYREF
  __int64 v106; // [rsp+110h] [rbp-38h] BYREF
  __int64 v107; // [rsp+118h] [rbp-30h] BYREF
  __int64 v108; // [rsp+120h] [rbp-28h] BYREF
  __int64 v109; // [rsp+128h] [rbp-20h]
  __int64 v110; // [rsp+130h] [rbp-18h] BYREF
  __int64 v111; // [rsp+138h] [rbp-10h]
  __int64 v112; // [rsp+140h] [rbp-8h]
  __int64 v113; // [rsp+148h] [rbp+0h]
  _QWORD v114[2]; // [rsp+158h] [rbp+10h] BYREF
  __int64 v115; // [rsp+168h] [rbp+20h]
  __int64 v116; // [rsp+170h] [rbp+28h]
  __int64 v117; // [rsp+178h] [rbp+30h]
  __int64 v118; // [rsp+180h] [rbp+38h]
  __int64 v119; // [rsp+188h] [rbp+40h]
  __int64 v120; // [rsp+190h] [rbp+48h]
  __int64 v121; // [rsp+198h] [rbp+50h]
  __int64 v122; // [rsp+1A8h] [rbp+60h] BYREF
  _QWORD v123[10]; // [rsp+1B8h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+208h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v125; // [rsp+220h] [rbp+D8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+238h] [rbp+F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v127; // [rsp+250h] [rbp+108h] BYREF
  int v128[4]; // [rsp+268h] [rbp+120h] BYREF
  __int64 v129; // [rsp+278h] [rbp+130h]
  char v130; // [rsp+284h] [rbp+13Ch]

  v7 = a5[1];
  v8 = *(_QWORD *)(a2 + 48);
  v9 = *a5;
  v10 = *(_QWORD *)a2;
  v100 = a5;
  v109 = *(_QWORD *)(a2 + 8);
  v97 = a3;
  v99 = 23;
  RealNextHopInterfaceInternal = 0;
  *(_DWORD *)&v96[3] = a1;
  v93 = 0;
  v98 = v7;
  v94 = v9;
  v103 = v10;
  if ( !a4 )
    goto LABEL_36;
  if ( (a1 & 0xFFFFFFFB) != 0 )
  {
    if ( a1 != 41 )
      goto LABEL_36;
    v13 = 23;
  }
  else
  {
    v13 = 2;
  }
  *(_DWORD *)&v96[7] = v13;
  if ( a3 != 6 )
  {
    if ( a3 != 17 )
      goto LABEL_36;
    v20 = 0LL;
    if ( (*(_DWORD *)(a4 + 656) & 0x80u) == 0 )
      goto LABEL_36;
    if ( *(_DWORD *)(a4 + 660) != EQoSPolicyEpoch )
      QimUpdateUDPEndpointOnPolicyChange(a4, (unsigned __int16)v13, v103, 0);
    if ( !*(_QWORD *)(a4 + 664) && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
    {
      v18 = *(_QWORD *)(v8 + 168);
      *(_QWORD *)(v8 + 168) = 0LL;
      goto LABEL_34;
    }
    RtlAcquireReadLock((volatile signed __int32 *)(a4 + 640), &v92);
    v21 = *(__int64 **)(a4 + 664);
    if ( !v21 && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
      goto LABEL_32;
    v26 = *(_DWORD *)(a4 + 656);
    if ( (v26 & 0x10) != 0 )
    {
      v20 = *v21;
    }
    else
    {
      if ( (v26 & 8) == 0 )
      {
        if ( (v26 & 0x20) != 0 )
        {
          if ( v21 )
          {
            v27 = *v21;
            if ( v27 && (int)EQoSReferenceQoSFlow(v27) < 0 )
              v27 = 0LL;
          }
          else
          {
            v27 = 0LL;
          }
          v28 = v109;
          v29 = v103;
          v30 = *(_DWORD *)&v96[7];
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
          v20 = QimUDPFindExactMatch(a4, v30, v29, v28);
          if ( v20 )
          {
            if ( v27 )
              EQoSDereferenceQoSFlow(v27);
          }
          else if ( v27 )
          {
            v20 = v27;
          }
          goto LABEL_33;
        }
LABEL_32:
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
LABEL_33:
        KeLowerIrql(v92);
        v18 = *(_QWORD *)(v8 + 168);
        *(_QWORD *)(v8 + 168) = v20;
LABEL_34:
        if ( !v18 )
          goto LABEL_36;
        goto LABEL_35;
      }
      v20 = v21[2];
    }
    if ( (int)EQoSReferenceQoSFlow(v20) < 0 )
      v20 = 0LL;
    goto LABEL_32;
  }
  v108 = 0LL;
  v114[0] = 0LL;
  v114[1] = 0LL;
  v14 = 0LL;
  v115 = 0LL;
  v116 = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v113 = 0LL;
  v15 = *(_DWORD *)(a4 + 656);
  v107 = 0LL;
  v103 = 0LL;
  v106 = 0LL;
  if ( (v15 & 0x80u) != 0 && *(_DWORD *)(a4 + 660) != EQoSPolicyEpoch )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 640), &LockHandle);
    while ( *(_DWORD *)(a4 + 648) )
      ;
    if ( *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_36;
    }
    QimCaptureSecurityInfoFromAleEndpoint(a4, &v108, &v107, &v106);
    QimInitializePolicyMatchingRequest(v114, v10, v106);
    WORD2(v115) = *(_WORD *)&v96[7];
    HIWORD(v115) = v94;
    v119 = v107;
    LOWORD(v114[0]) = 127;
    v120 = v108;
    v117 = v10;
    v118 = v109;
    LOWORD(v116) = v7;
    HIDWORD(v116) = 6;
    EQoSPolicyFindExactMatch(v114, &v110);
    v16 = *(_QWORD *)(a4 + 664);
    if ( v16 )
    {
      v14 = *(_QWORD *)(v16 + 8);
      v103 = *(_QWORD *)(v16 + 16);
    }
    v17 = v111;
    if ( v111 )
    {
      v19 = v112;
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 640, v111, v112) )
      {
        *(_DWORD *)(a4 + 660) = v113;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v17);
        v18 = v19;
        goto LABEL_35;
      }
    }
    else if ( v16 )
    {
      QimClearEQoSProfileFromQimContext(a4 + 640);
    }
    *(_DWORD *)(a4 + 660) = v113;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v14 )
    {
      EQoSDereferenceQoSProfile(v14);
      if ( v103 )
      {
        v18 = v103;
LABEL_35:
        EQoSDereferenceQoSFlow(v18);
      }
    }
  }
LABEL_36:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_64;
  v22 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v23 = *v22;
  if ( *v22 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v24 = v22 + 20;
    goto LABEL_62;
  }
  switch ( v23 )
  {
    case 0:
      *v22 = 3;
      *((_QWORD *)v22 + 7) = 0LL;
      *((_QWORD *)v22 + 8) = 0LL;
      *((_QWORD *)v22 + 9) = 0LL;
      *((_QWORD *)v22 + 10) = 0LL;
      *((_QWORD *)v22 + 11) = 0LL;
      *((_QWORD *)v22 + 12) = 0LL;
      v24 = v22 + 2;
      *((_QWORD *)v22 + 1) = 0LL;
      *((_QWORD *)v22 + 2) = 0LL;
      *((_QWORD *)v22 + 3) = 0LL;
      *((_QWORD *)v22 + 4) = 0LL;
      *((_QWORD *)v22 + 5) = 0LL;
      *((_QWORD *)v22 + 6) = 0LL;
      v22[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_62;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v24 = v22 + 16;
      goto LABEL_62;
    case 3:
      ++v22[26];
      v24 = v22 + 2;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_62:
      *((_QWORD *)v24 + 2) = DpcTimeCount;
      break;
  }
  v93 = 1;
LABEL_64:
  if ( !*(_BYTE *)(a2 + 84) )
    goto LABEL_198;
  v31 = *(_DWORD *)&v96[3];
  v32 = 2;
  v33 = 0LL;
  if ( *(_DWORD *)&v96[3] )
    LOWORD(v32) = 23;
  *(_DWORD *)&v96[7] = v32;
  if ( a4 )
  {
    v34 = *(_DWORD *)(a4 + 32);
    if ( *(_DWORD *)&v96[3] )
    {
      v35 = 50LL;
      if ( (v34 & 0x100000) == 0 )
        v35 = 46LL;
    }
    else
    {
      v35 = (v34 & 0x100000) != 0 ? 48LL : 44LL;
    }
    if ( !(unsigned __int8)KfdIsLayerEmpty(v35) )
    {
      v36 = (*(_DWORD *)(a4 + 32) & 0x40000800) == 0;
      v101 = 0;
      v37 = v100[1];
      v94 = *v100;
      if ( !v36 )
        goto LABEL_135;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 40LL) + 20LL) == 131
        && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, (unsigned __int16)v32, 6LL, a2) == 259 )
      {
        goto LABEL_78;
      }
      if ( (*(_DWORD *)(a4 + 32) & 0x1000) == 0 )
        InitializeEndpointContextFromParentContext(a4);
      v38 = *(_QWORD *)(a2 + 32);
      v39 = *(_QWORD *)(v38 + 40);
      if ( *(_DWORD *)(v39 + 20) != 131 )
      {
        v40 = *(_DWORD *)(v38 + 48);
        goto LABEL_108;
      }
      v41 = *(_QWORD *)(a2 + 24);
      v40 = 0;
      v42 = *(_QWORD *)a2;
      Context = 0LL;
      if ( !v41 )
        goto LABEL_108;
      if ( v42 )
        v43 = *(unsigned int *)(*(_QWORD *)(v42 + 8) + 8LL);
      else
        v43 = 0LL;
      v44 = *(_DWORD *)(v39 + 24);
      v45 = **(_WORD ***)(v42 + 16);
      if ( (unsigned int)(v44 - 13) <= 1 )
      {
        if ( v44 != 11 )
          goto LABEL_92;
      }
      else if ( v44 != 11 )
      {
        goto LABEL_106;
      }
      if ( *v45 == in6addr_6to4prefix.u.Word[0] )
      {
LABEL_94:
        RealNextHopInterface = WfpQueryRealNextHopInterface(
                                 v44,
                                 (_DWORD)v45,
                                 v43,
                                 (unsigned int)&Context,
                                 (__int64)&v95);
        if ( RealNextHopInterface == -1073741275 )
        {
          RealNextHopInterfaceInternal = -1073741790;
          goto LABEL_100;
        }
        if ( !RealNextHopInterface )
        {
          if ( !v95 )
            goto LABEL_100;
          IppDereferenceInterface(Context);
        }
LABEL_99:
        v122 = 0LL;
        RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                         v41,
                                         0,
                                         (unsigned int)&Context,
                                         (unsigned int)&v122,
                                         KeGetCurrentIrql() < 2u);
LABEL_100:
        v45 = Context;
        if ( Context )
        {
          v40 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( RealNextHopInterfaceInternal == -1073741802 || RealNextHopInterfaceInternal == -1073741267 )
          IppResolveNeighbor(v41, 0LL, 1, 0);
        if ( v40 )
        {
LABEL_108:
          v105 = v40;
          AleIsReauthNeeded((PKSPIN_LOCK)a4, (__int64)&v101, (__int64)&v102, (__int64)v96);
          v47 = EvaluateCurrentState(&reg_FeatureDescriptors_a);
          v48 = v96[0];
          v49 = v101;
          if ( !v47 || v101 )
          {
            v50 = 0;
            if ( v101 )
              goto LABEL_114;
          }
          else
          {
            v50 = 1;
          }
          if ( v96[0] == 1 )
          {
            LOWORD(v32) = *(_WORD *)&v96[7];
            v51 = 1;
            RealNextHopInterfaceInternal = 0;
            goto LABEL_118;
          }
LABEL_114:
          v52 = EvaluateCurrentState(&reg_FeatureDescriptors_a);
          v91 = v48;
          LOWORD(v32) = *(_WORD *)&v96[7];
          v90 = v49;
          RealNextHopInterfaceInternal = 0;
          if ( v52 )
            v53 = AleInspectTcpDatagram(
                    a4,
                    *(unsigned __int16 *)&v96[7],
                    v94,
                    v37,
                    0LL,
                    a2,
                    a6,
                    v102,
                    v90,
                    v91,
                    v40,
                    v50);
          else
            v53 = AleInspectTcpDatagramOld(a4, *(unsigned __int16 *)&v96[7], v94, v37, 0LL, a2, a6, v102, v90, v91);
          v51 = v53;
LABEL_118:
          if ( v51 )
          {
            v54 = v51 - 1;
            if ( !v54 )
            {
LABEL_125:
              if ( RealNextHopInterfaceInternal )
                goto LABEL_228;
              v31 = *(_DWORD *)&v96[3];
              v33 = &v105;
              goto LABEL_127;
            }
            v55 = v54 - 1;
            if ( !v55 )
            {
              RealNextHopInterfaceInternal = 3;
              goto LABEL_125;
            }
            if ( v55 == 1 )
            {
              RealNextHopInterfaceInternal = 2;
              goto LABEL_125;
            }
          }
          RealNextHopInterfaceInternal = 1;
          goto LABEL_125;
        }
LABEL_106:
        if ( *(_DWORD *)(*(_QWORD *)(v38 + 40) + 24LL) == 14 )
          v40 = WfpQueryForSingleProfile(v45, v39, v43);
        goto LABEL_108;
      }
LABEL_92:
      if ( v44 != 13 || !(unsigned __int8)IN6_IS_ADDR_ISATAP(v45, v39, v43) )
        goto LABEL_99;
      goto LABEL_94;
    }
  }
LABEL_127:
  v56 = 70LL;
  if ( v31 )
    v56 = 71LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v56) )
  {
LABEL_137:
    if ( v31 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
        goto LABEL_139;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
    {
      goto LABEL_139;
    }
    if ( *(_BYTE *)(a2 + 44) )
    {
      if ( v31 )
      {
        if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
          goto LABEL_139;
      }
      else if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
      {
LABEL_139:
        if ( a4 )
        {
          RealNextHopInterfaceInternal = WfpTlShimInspectSendTcpDatagram((PKSPIN_LOCK)a4, a2, a6, (__int64)v33);
          goto LABEL_141;
        }
LABEL_198:
        v76 = *(_QWORD *)a2;
        v77 = *(_QWORD *)(a2 + 8);
        v78 = *(_QWORD *)(a2 + 32);
        v79 = *(_DWORD *)(a2 + 40);
        v80 = *(_DWORD *)&v96[3];
        if ( a4 && *(_DWORD *)(*(_QWORD *)(v78 + 40) + 20LL) == 131 )
        {
          v81 = 2LL;
          if ( *(_DWORD *)&v96[3] )
            LOWORD(v81) = 23;
          if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v81, v97, a2) == 259 )
          {
            RealNextHopInterfaceInternal = 3;
            goto LABEL_228;
          }
        }
        if ( v97 == 6 && (!a4 || (*(_DWORD *)(a4 + 32) & 0x10) == 0) )
        {
          if ( (v80 & 0xFFFFFFFB) != 0 )
          {
            if ( v80 == 41 )
            {
              v82 = 23;
              if ( (unsigned __int8)KfdIsV6OutTransportFastEmpty() )
                goto LABEL_212;
LABEL_218:
              v83 = WfpProcessOutTransportStackIndication(
                      v97,
                      v99,
                      *v100,
                      v100[1],
                      a2,
                      v76,
                      v77,
                      *(_BYTE *)(a2 + 16),
                      v78,
                      v79,
                      *(_BYTE *)(a2 + 44),
                      *(volatile signed __int32 **)(a2 + 24),
                      *(NET_BUFFER_LIST **)(a2 + 48),
                      (__int64)v100,
                      a6,
                      a4,
                      *(_QWORD *)(a2 + 56),
                      *(_DWORD *)(a2 + 64),
                      *(_QWORD *)(a2 + 72),
                      *(_DWORD *)(a2 + 80),
                      *(_QWORD *)(a2 + 88),
                      *(_DWORD *)(a2 + 96),
                      0);
LABEL_219:
              if ( v83 )
              {
                switch ( v83 )
                {
                  case 1:
                    RealNextHopInterfaceInternal = 0;
                    goto LABEL_227;
                  case 2:
                    RealNextHopInterfaceInternal = 3;
                    goto LABEL_227;
                  case 3:
                    RealNextHopInterfaceInternal = 2;
LABEL_227:
                    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
                    goto LABEL_228;
                }
              }
              RealNextHopInterfaceInternal = 1;
              goto LABEL_227;
            }
          }
          else
          {
            v82 = 2;
            if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty() )
            {
LABEL_212:
              v83 = ProcessAleForTcpFastPath(
                      a4,
                      *(_DWORD *)&v96[3],
                      v82,
                      v76,
                      v77,
                      *v100,
                      v100[1],
                      1,
                      1,
                      0,
                      a6,
                      v78,
                      v79,
                      *(_QWORD *)(a2 + 24),
                      *(_QWORD *)(a2 + 48),
                      0LL,
                      0,
                      *(_BYTE *)(a2 + 44),
                      0LL);
              goto LABEL_219;
            }
          }
        }
        if ( (*(_DWORD *)&v96[3] & 0xFFFFFFFB) != 0 )
        {
          if ( *(_DWORD *)&v96[3] == 41 )
            goto LABEL_218;
          v84 = 0;
        }
        else
        {
          v84 = 2;
        }
        LOWORD(v99) = v84;
        goto LABEL_218;
      }
    }
    if ( !gWfpIPSecDispatchTable || (int)gWfpIPSecDispatchTable(v62, v61) <= 0 )
    {
      if ( *(_BYTE *)(a2 + 44)
        && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a4, (unsigned __int16)v32, *(_QWORD *)(a2 + 48)) )
      {
        RealNextHopInterfaceInternal = 1;
      }
LABEL_141:
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
      if ( RealNextHopInterfaceInternal )
      {
        v60 = 20LL;
        goto LABEL_195;
      }
      v63 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 40LL);
      if ( *(_DWORD *)(v63 + 20) == 131 )
      {
        if ( a4 )
        {
          v64 = *(_DWORD *)(v63 + 24);
          if ( v64 == 14 || v64 == 1 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x1000u);
        }
      }
      RealNextHopInterfaceInternal = 1;
      v65 = a4;
      if ( !a4 )
        v65 = 0LL;
      v60 = 20LL;
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        RealNextHopInterfaceInternal = 0;
LABEL_195:
        if ( a4 && (*(_DWORD *)(a4 + 36) & 0x600000) == 0x200000 )
        {
          v75 = FamilyToLayerIdOutboundTransport((unsigned __int16)v32);
          WfpTagAppIdToNblForRio(v75, a4, *(_QWORD *)(a2 + 48));
          _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x400000u);
          _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFDFFFFF);
        }
        goto LABEL_229;
      }
      memset(v123, 0, sizeof(v123));
      LODWORD(v123[8]) = 0;
      v123[1] = *(_QWORD *)(a2 + 48);
      LOWORD(v123[0]) = 79;
      *(_DWORD *)((char *)&v123[5] + 2) = *(_DWORD *)v100;
      v123[2] = v65;
      v123[4] = a2;
      LODWORD(v123[6]) = v97;
      if ( v31 )
        LOWORD(v123[5]) = 23;
      else
        LOWORD(v123[5]) = 2;
      if ( v65 )
      {
        if ( *(_DWORD *)(v65 + 24) != 6 || (*(_DWORD *)(v65 + 32) & 0x10) != 0 )
          v65 = *(_QWORD *)(v65 + 504);
        if ( v65 )
        {
          v66 = 0;
          if ( *(_DWORD *)(v65 + 688) == 1 )
            v66 = 2;
          LODWORD(v123[8]) = v66;
        }
      }
      v67 = KfdClassify2(v123, v128);
      if ( v67 )
      {
        if ( v67 < 0 )
          goto LABEL_186;
      }
      else
      {
        if ( v128[0] == 4097 )
          v68 = 2 * (v130 & 1);
        else
          v68 = 1;
        if ( v68 )
        {
          v69 = v68 - 1;
          if ( v69 )
          {
            v70 = v69 - 1;
            if ( v70 )
            {
              if ( v70 == 1 )
                RealNextHopInterfaceInternal = 2;
            }
            else
            {
              RealNextHopInterfaceInternal = 3;
            }
          }
          else
          {
            RealNextHopInterfaceInternal = 0;
          }
        }
      }
      if ( v128[0] != 4097 )
        goto LABEL_195;
LABEL_186:
      WfpAcquireSpinLock(&gWfpAudit, &v125);
      memset(&dword_1C0203FC8, 0, 0x308uLL);
      dword_1C0203FC8 = 1;
      qword_1C02040E0 = v129 & 0xFFFFFFFFFFFFLL;
      qword_1C02040D0 = LOWORD(v123[0]);
      word_1C0204120 = 16;
      dword_1C02040E8 = 5152;
      byte_1C0204288 = 1;
      if ( LOWORD(v123[0]) == 78 )
      {
        MarshalInTransportLayerAuditV2(v123, &dword_1C0203FC8);
      }
      else if ( LOWORD(v123[0]) == 79 )
      {
        MarshalOutTransportLayerAuditV2(v123, &dword_1C0203FC8);
      }
      KfdAuditEvent(&dword_1C0203FC8);
      KfdDiagnoseEvent(&dword_1C0203FC8, v71, v72, v73);
      if ( gWfpPerProContext )
      {
        v74 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v74 == 4 )
          *v74 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v125);
      goto LABEL_195;
    }
    goto LABEL_139;
  }
  RealNextHopInterfaceInternal = 0;
  v57 = WfpTlShimInspectStreamPacket(a4, (unsigned __int16)v32, *v100, v100[1], 0, a2, a6);
  if ( !v57 )
  {
LABEL_135:
    RealNextHopInterfaceInternal = 1;
    goto LABEL_228;
  }
  v58 = v57 - 1;
  if ( !v58 )
    goto LABEL_137;
  v59 = v58 - 1;
  if ( !v59 )
  {
LABEL_78:
    RealNextHopInterfaceInternal = 3;
LABEL_228:
    v60 = 20LL;
    goto LABEL_229;
  }
  v60 = 20LL;
  if ( v59 == 1 )
    RealNextHopInterfaceInternal = 2;
  else
    RealNextHopInterfaceInternal = 1;
LABEL_229:
  if ( !v93 )
    return RealNextHopInterfaceInternal;
  v85 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v86 = *v85;
  if ( *v85 == 1 )
  {
    memset(&v127, 0, sizeof(v127));
    KeQueryDpcWatchdogInformation(&v127);
    v87 = v127.DpcTimeCount;
    v88 = 26LL;
    v60 = 24LL;
    goto LABEL_238;
  }
  if ( v86 == 2 )
  {
    v88 = 22LL;
    v87 = MEMORY[0xFFFFF78000000008];
LABEL_238:
    v85[v88] += v87 - v85[v60];
    return RealNextHopInterfaceInternal;
  }
  if ( v86 == 3 )
  {
    --v85[26];
    v87 = MEMORY[0xFFFFF78000000008];
    if ( !v85[26] )
      *v85 = 0;
    v88 = 8LL;
    v60 = 6LL;
    goto LABEL_238;
  }
  return RealNextHopInterfaceInternal;
}
