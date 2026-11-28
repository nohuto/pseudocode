/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C002DFE0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     AleInspectTcpDatagram @ 0x1C00899C0 (AleInspectTcpDatagram.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C009399C (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A70B8 (WfpTlShimInspectSendTcpDatagram.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00B2680 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00B2704 (QimInitializePolicyMatchingRequest.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B2734 (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2D48 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C00B2DB0 (EQoSReferenceQoSFlow.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00B2E94 (QimAttachEQoSProfileToQimContext.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BE194 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00D1940 (EQoSDereferenceQoSProfile.c)
 *     WfpAcquireSpinLock @ 0x1C00D25AC (WfpAcquireSpinLock.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00D4DA4 (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0152158 (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C0152768 (ProcessAleForTcpFastPath.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0155204 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0156A10 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0158F3C (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0158FF0 (MarshalOutTransportLayerAuditV2.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C016A79C (AleEdgeIFsUpdateOriginalProfileId.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C016D0E0 (QimClearEQoSProfileFromQimContext.c)
 *     QimUDPFindExactMatch @ 0x1C016D5F0 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C016D6E4 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0178E24 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4420 (WfpQueryForSingleProfile.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C44D4 (WfpQueryRealNextHopInterface.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, __int64 a3, __int64 a4, __int16 *a5, int a6)
{
  __int16 *v6; // r15
  __int64 v8; // rdx
  int v10; // r13d
  unsigned int v11; // edi
  __int64 DpcTimeCount; // rcx
  __int64 v13; // r9
  __int64 v14; // r12
  __int64 v15; // rsi
  unsigned __int16 v16; // r13
  __int64 v17; // r12
  __int64 v18; // r15
  int v19; // eax
  int *v20; // rsi
  int v21; // eax
  int *v22; // rax
  int v23; // r12d
  int *v24; // rsi
  int v25; // eax
  __int64 v26; // rcx
  bool v27; // zf
  __int64 v28; // rdi
  int RealNextHopInterfaceInternal; // r15d
  __int64 v30; // rcx
  unsigned int v31; // r12d
  __int64 v32; // rcx
  int v33; // edi
  __int64 v34; // r8
  __int64 v35; // r9
  bool v36; // cl
  unsigned __int16 v37; // si
  int v38; // r15d
  unsigned __int16 v39; // di
  _QWORD *v40; // rdi
  int v41; // esi
  bool v42; // r13
  __int64 v43; // r12
  char v44; // r15
  int v45; // r15d
  __int64 v46; // rcx
  __int16 *v47; // r15
  __int64 v48; // rcx
  __int64 v49; // rsi
  int v50; // eax
  int *v51; // rbx
  int v52; // eax
  _DWORD *v53; // rcx
  ULONG v54; // eax
  __int64 v56; // rsi
  __int64 v57; // r15
  __int64 v58; // rdi
  int v59; // r12d
  int v60; // r10d
  int v61; // eax
  __int64 *v62; // rcx
  int v63; // eax
  __int64 v64; // r12
  int v65; // eax
  __int64 v66; // rcx
  int v67; // r13d
  int v68; // eax
  __int64 v69; // rsi
  __int64 v70; // rdx
  __int64 v71; // r8
  int v72; // r10d
  _WORD *v73; // rcx
  int v74; // eax
  int v75; // eax
  int v76; // ecx
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rax
  __int64 v80; // r13
  __int64 v81; // rax
  int v82; // eax
  __int64 v83; // rcx
  int RealNextHopInterface; // eax
  _QWORD *v85; // rax
  int v86; // ecx
  int v87; // ecx
  int v88; // ecx
  int v89; // ecx
  __int64 v90; // rdx
  __int64 v91; // r8
  __int64 v92; // r9
  _DWORD *v93; // rcx
  unsigned __int16 v94; // ax
  unsigned __int16 v95; // r13
  int v96; // [rsp+30h] [rbp-110h]
  char v97; // [rsp+48h] [rbp-F8h]
  KIRQL v98; // [rsp+C0h] [rbp-80h]
  char v99; // [rsp+C0h] [rbp-80h]
  char v101; // [rsp+C8h] [rbp-78h] BYREF
  char v102; // [rsp+C9h] [rbp-77h]
  __int16 v103; // [rsp+CAh] [rbp-76h]
  __int16 v104; // [rsp+CCh] [rbp-74h]
  __int16 *v105; // [rsp+D0h] [rbp-70h]
  __int64 v106; // [rsp+D8h] [rbp-68h]
  int v107; // [rsp+E0h] [rbp-60h] BYREF
  unsigned int v108; // [rsp+E4h] [rbp-5Ch]
  int v109; // [rsp+E8h] [rbp-58h]
  unsigned int v110; // [rsp+ECh] [rbp-54h] BYREF
  int v111; // [rsp+F0h] [rbp-50h] BYREF
  PVOID Context; // [rsp+F8h] [rbp-48h] BYREF
  HANDLE NmrBindingHandle; // [rsp+100h] [rbp-40h]
  unsigned __int16 v114; // [rsp+110h] [rbp-30h] BYREF
  int v115; // [rsp+112h] [rbp-2Eh]
  __int16 v116; // [rsp+116h] [rbp-2Ah]
  __int64 v117; // [rsp+118h] [rbp-28h]
  __int64 v118; // [rsp+120h] [rbp-20h]
  __int64 v119; // [rsp+128h] [rbp-18h]
  __int64 v120; // [rsp+130h] [rbp-10h]
  __int16 v121; // [rsp+138h] [rbp-8h]
  __int16 v122; // [rsp+13Ah] [rbp-6h]
  __int16 v123; // [rsp+13Ch] [rbp-4h]
  __int16 v124; // [rsp+13Eh] [rbp-2h]
  unsigned int v125; // [rsp+140h] [rbp+0h]
  __int64 v126; // [rsp+144h] [rbp+4h]
  __int64 v127; // [rsp+14Ch] [rbp+Ch]
  __int64 v128; // [rsp+154h] [rbp+14h]
  int v129; // [rsp+15Ch] [rbp+1Ch]
  __int64 v130; // [rsp+160h] [rbp+20h] BYREF
  __int64 v131; // [rsp+168h] [rbp+28h] BYREF
  __int64 v132; // [rsp+170h] [rbp+30h] BYREF
  __int64 v133; // [rsp+178h] [rbp+38h] BYREF
  __int64 v134; // [rsp+180h] [rbp+40h] BYREF
  __int64 v135; // [rsp+188h] [rbp+48h]
  __int64 v136; // [rsp+190h] [rbp+50h]
  __int64 v137; // [rsp+198h] [rbp+58h]
  struct _KLOCK_QUEUE_HANDLE v138; // [rsp+1A0h] [rbp+60h] BYREF
  _QWORD v139[2]; // [rsp+1C0h] [rbp+80h] BYREF
  __int64 v140; // [rsp+1D0h] [rbp+90h]
  __int64 v141; // [rsp+1D8h] [rbp+98h]
  __int64 v142; // [rsp+1E0h] [rbp+A0h]
  HANDLE v143; // [rsp+1E8h] [rbp+A8h]
  __int64 v144; // [rsp+1F0h] [rbp+B0h]
  __int64 v145; // [rsp+1F8h] [rbp+B8h]
  __int64 v146; // [rsp+200h] [rbp+C0h]
  __int64 v147; // [rsp+210h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v148; // [rsp+218h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v149; // [rsp+230h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+248h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v151; // [rsp+260h] [rbp+120h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+278h] [rbp+138h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v153; // [rsp+290h] [rbp+150h] BYREF
  _QWORD v154[2]; // [rsp+2A8h] [rbp+168h] BYREF
  __int64 v155; // [rsp+2B8h] [rbp+178h]
  __int64 v156; // [rsp+2C0h] [rbp+180h]
  __int64 v157; // [rsp+2C8h] [rbp+188h]

  v6 = a5;
  v8 = 0LL;
  v108 = a3;
  v105 = a5;
  v10 = a1;
  v11 = 0;
  DpcTimeCount = (unsigned __int16)*a5;
  v13 = 2LL;
  v14 = *(_QWORD *)a2;
  v15 = *(_QWORD *)(a2 + 48);
  v103 = a5[1];
  NmrBindingHandle = *(HANDLE *)(a2 + 8);
  v109 = 23;
  v102 = 0;
  v104 = DpcTimeCount;
  v106 = v14;
  if ( a4 )
  {
    if ( (v10 & 0xFFFFFFFB) == 0 )
    {
      v16 = 2;
      goto LABEL_4;
    }
    if ( v10 == 41 )
    {
      v16 = 23;
LABEL_4:
      if ( (_DWORD)a3 == 6 )
      {
        v132 = 0LL;
        memset(&v138, 0, sizeof(v138));
        v17 = 0LL;
        v18 = 0LL;
        v139[0] = 0LL;
        v139[1] = 0LL;
        v140 = 0LL;
        v141 = 0LL;
        v142 = 0LL;
        v143 = 0LL;
        v144 = 0LL;
        v145 = 0LL;
        v146 = 0LL;
        v134 = 0LL;
        v135 = 0LL;
        v136 = 0LL;
        v137 = 0LL;
        v19 = *(_DWORD *)(a4 + 656);
        v131 = 0LL;
        v130 = 0LL;
        if ( (v19 & 0x80u) == 0 || *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
          goto LABEL_7;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 640), &v138);
        while ( *(_DWORD *)(a4 + 648) )
          ;
        if ( *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
        {
          KeReleaseInStackQueuedSpinLock(&v138);
          goto LABEL_7;
        }
        QimCaptureSecurityInfoFromAleEndpoint(a4, &v132, &v131, &v130);
        QimInitializePolicyMatchingRequest(v139, v106, v130);
        HIWORD(v140) = v104;
        LOWORD(v141) = v103;
        v144 = v131;
        LOWORD(v139[0]) = 127;
        v142 = v78;
        v145 = v132;
        WORD2(v140) = v16;
        v143 = NmrBindingHandle;
        HIDWORD(v141) = 6;
        EQoSPolicyFindExactMatch(v139, &v134);
        v79 = *(_QWORD *)(a4 + 664);
        if ( v79 )
        {
          v17 = *(_QWORD *)(v79 + 8);
          v18 = *(_QWORD *)(v79 + 16);
        }
        v80 = v135;
        if ( !v135 )
        {
          if ( v79 )
            QimClearEQoSProfileFromQimContext(a4 + 640);
          goto LABEL_196;
        }
        if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 640, v135, v136) )
        {
LABEL_196:
          *(_DWORD *)(a4 + 660) = v137;
          KeReleaseInStackQueuedSpinLock(&v138);
          if ( !v17 )
            goto LABEL_7;
          EQoSDereferenceQoSProfile(v17);
          if ( !v18 )
            goto LABEL_7;
          DpcTimeCount = v18;
          goto LABEL_199;
        }
        *(_DWORD *)(a4 + 660) = v137;
        KeReleaseInStackQueuedSpinLock(&v138);
        EQoSDereferenceQoSProfile(v80);
        DpcTimeCount = v136;
LABEL_199:
        EQoSDereferenceQoSFlow(DpcTimeCount);
        goto LABEL_7;
      }
      if ( (_DWORD)a3 != 17 )
        goto LABEL_8;
      if ( (*(_DWORD *)(a4 + 656) & 0x80u) == 0 )
      {
LABEL_7:
        v6 = v105;
LABEL_8:
        v10 = a1;
        goto LABEL_9;
      }
      if ( *(_DWORD *)(a4 + 660) != EQoSPolicyEpoch )
      {
        QimUpdateUDPEndpointOnPolicyChange(a4, v16, v14, 2);
        v8 = 0LL;
      }
      if ( !*(_QWORD *)(a4 + 664) && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
      {
        DpcTimeCount = *(_QWORD *)(v15 + 168);
        *(_QWORD *)(v15 + 168) = 0LL;
        if ( DpcTimeCount )
          goto LABEL_199;
        goto LABEL_7;
      }
      v98 = KfRaiseIrql(2u);
      memset(&v148, 0, sizeof(v148));
      _InterlockedIncrement((volatile signed __int32 *)(a4 + 648));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(a4 + 640)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a4 + 640), &v148);
        _InterlockedIncrement((volatile signed __int32 *)(a4 + 648));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v148);
      }
      v62 = *(__int64 **)(a4 + 664);
      if ( v62 || (*(_DWORD *)(a4 + 656) & 0x10) == 0 )
      {
        v63 = *(_DWORD *)(a4 + 656);
        if ( (v63 & 0x10) != 0 )
        {
          v64 = *v62;
          if ( (int)EQoSReferenceQoSFlow(*v62) < 0 )
            v64 = 0LL;
        }
        else if ( (v63 & 8) != 0 )
        {
          v64 = v62[2];
          v133 = 0LL;
          if ( v64 )
          {
            do
            {
              v65 = dword_1C0207380;
              if ( (dword_1C0207380 & 1) != 0 )
                goto LABEL_207;
            }
            while ( v65 != _InterlockedCompareExchange(&dword_1C0207380, dword_1C0207380 + 2, dword_1C0207380) );
            v66 = *(_QWORD *)(qword_1C0207378 + 8);
            v133 = v64;
            v67 = (*(__int64 (__fastcall **)(__int64 *))(v66 + 40))(&v133);
            if ( _InterlockedExchangeAdd(&dword_1C0207380, 0xFFFFFFFE) == 3 )
            {
              memset(&v149, 0, sizeof(v149));
              NmrBindingHandle = *(HANDLE *)(qword_1C0207378 + 24);
              *(_QWORD *)(qword_1C0207378 + 24) = 0LL;
              KeAcquireInStackQueuedSpinLock(&qword_1C0207388, &v149);
              while ( dword_1C0207390 )
                ;
              qword_1C0207378 = 0LL;
              KeReleaseInStackQueuedSpinLock(&v149);
              NmrClientDetachProviderComplete(NmrBindingHandle);
            }
            if ( v67 < 0 )
LABEL_207:
              v64 = 0LL;
          }
        }
        else
        {
          if ( (v63 & 0x20) != 0 )
          {
            if ( v62 )
            {
              v81 = *v62;
              v106 = v81;
              if ( v81 )
              {
                v82 = EQoSReferenceQoSFlow(v81);
                v83 = v106;
                if ( v82 < 0 )
                  v83 = 0LL;
                v106 = v83;
              }
            }
            else
            {
              v106 = 0LL;
            }
            _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
            v64 = QimUDPFindExactMatch(a4, v16, v14, (_DWORD)NmrBindingHandle);
            if ( v106 )
            {
              if ( v64 )
                EQoSDereferenceQoSFlow(v106);
              else
                v64 = v106;
            }
LABEL_124:
            KeLowerIrql(v98);
            DpcTimeCount = *(_QWORD *)(v15 + 168);
            *(_QWORD *)(v15 + 168) = v64;
            if ( DpcTimeCount )
              goto LABEL_199;
            goto LABEL_7;
          }
          v64 = 0LL;
        }
      }
      else
      {
        v64 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
      goto LABEL_124;
    }
  }
LABEL_9:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_15;
  v20 = *(int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v21 = *v20;
  if ( *v20 )
  {
    switch ( v21 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v22 = v20 + 20;
        goto LABEL_13;
      case 2:
        v22 = v20 + 16;
        break;
      case 3:
        ++v20[26];
        v22 = v20 + 2;
        break;
      default:
        goto LABEL_14;
    }
  }
  else
  {
    *v20 = 3;
    *((_QWORD *)v20 + 7) = 0LL;
    *((_QWORD *)v20 + 8) = 0LL;
    *((_QWORD *)v20 + 9) = 0LL;
    *((_QWORD *)v20 + 10) = 0LL;
    *((_QWORD *)v20 + 11) = 0LL;
    *((_QWORD *)v20 + 12) = 0LL;
    v22 = v20 + 2;
    *((_QWORD *)v20 + 1) = 0LL;
    *((_QWORD *)v20 + 2) = 0LL;
    *((_QWORD *)v20 + 3) = 0LL;
    *((_QWORD *)v20 + 4) = 0LL;
    *((_QWORD *)v20 + 5) = 0LL;
    *((_QWORD *)v20 + 6) = 0LL;
    v20[26] = 1;
  }
  DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_13:
  *((_QWORD *)v22 + 2) = DpcTimeCount;
LABEL_14:
  v102 = 1;
LABEL_15:
  if ( !*(_BYTE *)(a2 + 84) )
    goto LABEL_88;
  v23 = 2;
  v110 = 0;
  v24 = 0LL;
  if ( v10 )
    LOWORD(v23) = 23;
  LODWORD(v106) = v23;
  if ( !a4 )
    goto LABEL_165;
  v25 = *(_DWORD *)(a4 + 32) & 0x100000;
  if ( v10 )
  {
    v26 = 50LL;
    if ( !v25 )
      v26 = 46LL;
  }
  else
  {
    v26 = v25 ? 48LL : 44LL;
  }
  if ( (unsigned __int8)KfdIsLayerEmpty(v26) )
  {
LABEL_165:
    v45 = a6;
    goto LABEL_59;
  }
  v27 = (*(_DWORD *)(a4 + 32) & 0x40000800) == 0;
  v104 = v6[1];
  v103 = *v6;
  if ( !v27 )
    goto LABEL_186;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 40LL) + 20LL) == 131
    && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, (unsigned __int16)v23, 6LL, a2) == 259 )
  {
    v11 = 3;
    goto LABEL_77;
  }
  if ( (*(_DWORD *)(a4 + 32) & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(a4);
  v28 = *(_QWORD *)(a2 + 32);
  RealNextHopInterfaceInternal = 0;
  v30 = *(_QWORD *)(v28 + 40);
  if ( *(_DWORD *)(v30 + 20) != 131 )
  {
    v31 = *(_DWORD *)(v28 + 48);
    goto LABEL_29;
  }
  v69 = *(_QWORD *)(a2 + 24);
  v31 = 0;
  v70 = *(_QWORD *)a2;
  Context = 0LL;
  if ( !v69 )
    goto LABEL_29;
  if ( v70 )
    v71 = *(unsigned int *)(*(_QWORD *)(v70 + 8) + 8LL);
  else
    v71 = 0LL;
  v72 = *(_DWORD *)(v30 + 24);
  v73 = **(_WORD ***)(v70 + 16);
  if ( (unsigned int)(v72 - 13) <= 1 )
  {
    if ( v72 != 11 )
    {
LABEL_227:
      if ( v72 != 13 || !(unsigned __int8)IN6_IS_ADDR_ISATAP(v73, v70, v71) )
        goto LABEL_234;
      goto LABEL_229;
    }
  }
  else if ( v72 != 11 )
  {
LABEL_137:
    if ( *(_DWORD *)(*(_QWORD *)(v28 + 40) + 24LL) == 14 )
      v31 = WfpQueryForSingleProfile(v73, v70, v71);
    goto LABEL_29;
  }
  if ( *v73 != in6addr_6to4prefix.u.Word[0] )
    goto LABEL_227;
LABEL_229:
  RealNextHopInterface = WfpQueryRealNextHopInterface(v72, (_DWORD)v73, v71, (unsigned int)&Context, (__int64)&v101);
  if ( RealNextHopInterface == -1073741275 )
  {
    RealNextHopInterfaceInternal = -1073741790;
    goto LABEL_235;
  }
  if ( !RealNextHopInterface )
  {
    if ( !v101 )
      goto LABEL_235;
    IppDereferenceInterface(Context);
  }
LABEL_234:
  v147 = 0LL;
  RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                   v69,
                                   0,
                                   (unsigned int)&Context,
                                   (unsigned int)&v147,
                                   KeGetCurrentIrql() < 2u);
LABEL_235:
  v73 = Context;
  if ( Context )
  {
    v31 = *((_DWORD *)Context + 12);
    IppDereferenceInterface(Context);
  }
  if ( RealNextHopInterfaceInternal == -1073741802 || RealNextHopInterfaceInternal == -1073741267 )
  {
    LOBYTE(v71) = 1;
    IppResolveNeighbor(v69, 0LL, v71, 0LL);
  }
  if ( !v31 )
    goto LABEL_137;
LABEL_29:
  v32 = *(unsigned __int16 *)(a4 + 400);
  v110 = v31;
  v33 = 0;
  KfdGetLayerCacheEpoch(v32, &v107);
  v36 = *(_DWORD *)(a4 + 376) != v107;
  if ( (*(_DWORD *)(a4 + 36) & 0x80000) != 0 )
  {
    v33 = 512;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFF7FFFF);
  }
  v37 = 85;
  v38 = v33 | 1;
  if ( !v36 )
    v38 = v33;
  v39 = 82;
  if ( *(_WORD *)(a4 + 40) != 2 )
  {
    v39 = 86;
    v37 = 89;
  }
  if ( v39 <= v37 )
  {
    while ( 1 )
    {
      KfdGetLayerPreclassifyEpoch(v39, &v111);
      if ( v111 != *(_DWORD *)(a4 + 4LL * ((v39 - 82) % 4) + 384) )
        break;
      if ( ++v39 > v37 )
        goto LABEL_38;
    }
    v38 |= 0x8000u;
  }
LABEL_38:
  v40 = (_QWORD *)(a4 + 272);
  LOBYTE(v34) = (*(_BYTE *)(a4 + 296) & 1) != 0 && v31 != *(_DWORD *)(a4 + 300);
  if ( (*(_DWORD *)(a4 + 36) & 0x8000) != 0
    && v31
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a4 + 272, v31, v34, v35) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFF7FFF);
  }
  v41 = v38 | 8;
  if ( !(_BYTE)v34 )
    v41 = v38;
  if ( (*(_DWORD *)(a4 + 36) & 0x800) != 0 && (*(_DWORD *)(a4 + 32) & 0x100000) == 0 )
  {
    v41 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFFF7FF);
  }
  v42 = 0;
  v43 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
  v27 = (*(_BYTE *)(a4 + 296) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v27 )
  {
    v44 = v101;
LABEL_161:
    v41 |= 4u;
    goto LABEL_51;
  }
  if ( *(_DWORD *)(a4 + 304) == v107 && *v40 == v43 && (v44 = *(_BYTE *)(a4 + 289)) != 0 )
  {
    if ( *(_DWORD *)(a4 + 304) == v107 )
      goto LABEL_51;
  }
  else
  {
    v44 = v101;
  }
  v99 = v44;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a4, &LockHandle);
  while ( *(_DWORD *)(a4 + 8) )
    ;
  if ( *(_DWORD *)(a4 + 304) == v107 )
  {
    if ( *v40 == v43 )
    {
      v42 = 0;
      if ( *(_BYTE *)(a4 + 289) )
      {
        v44 = *(_BYTE *)(a4 + 289);
        v42 = 1;
      }
    }
    else
    {
      v85 = *(_QWORD **)(a4 + 280);
      if ( v85 )
      {
        while ( *(v85 - 1) != v43 )
        {
          v85 = (_QWORD *)*v85;
          if ( !v85 )
            goto LABEL_160;
        }
        v44 = *(_BYTE *)(a4 + 289);
        v42 = v44 != 0;
        if ( !v44 )
          v44 = v99;
      }
    }
  }
LABEL_160:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v42 )
    goto LABEL_161;
LABEL_51:
  if ( (*(_DWORD *)(a4 + 36) & 0x800000) != 0 )
  {
    v41 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFF7FFFFF);
  }
  if ( v41 )
  {
    v75 = v107;
  }
  else
  {
    if ( v44 == 1 )
    {
      LOWORD(v23) = v106;
      v45 = a6;
LABEL_56:
      v11 = 0;
      goto LABEL_57;
    }
    v75 = v111;
  }
  LOWORD(v23) = v106;
  v97 = v44;
  v45 = a6;
  v76 = AleInspectTcpDatagram((PKSPIN_LOCK)a4, 0LL, a2, a6, v75, v41, v97);
  if ( v76 == 1 )
    goto LABEL_56;
  if ( !v76 )
    goto LABEL_258;
  v86 = v76 - 2;
  if ( !v86 )
  {
    v11 = 3;
    goto LABEL_57;
  }
  if ( v86 == 1 )
    v11 = 2;
  else
LABEL_258:
    v11 = 1;
LABEL_57:
  if ( v11 )
    goto LABEL_77;
  v10 = a1;
  v24 = (int *)&v110;
LABEL_59:
  if ( v10 )
    v46 = 71LL;
  else
    v46 = 70LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v46) )
  {
    v47 = v105;
    goto LABEL_63;
  }
  v96 = v45;
  v11 = 0;
  v47 = v105;
  v87 = WfpTlShimInspectStreamPacket(
          a4,
          (unsigned __int16)v23,
          (unsigned __int16)*v105,
          (unsigned __int16)v105[1],
          0,
          a2,
          v96);
  if ( !v87 )
  {
LABEL_186:
    v11 = 1;
    goto LABEL_77;
  }
  v88 = v87 - 1;
  if ( v88 )
  {
    v89 = v88 - 1;
    if ( v89 )
    {
      if ( v89 == 1 )
        v11 = 2;
      else
        v11 = 1;
      goto LABEL_77;
    }
LABEL_176:
    v11 = 3;
    goto LABEL_77;
  }
LABEL_63:
  if ( v10 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_106;
  }
  else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
  {
    goto LABEL_106;
  }
  if ( *(_BYTE *)(a2 + 44) )
  {
    if ( v10 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
        goto LABEL_106;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
    {
      goto LABEL_106;
    }
  }
  if ( !gWfpIPSecDispatchTable || (int)gWfpIPSecDispatchTable() <= 0 )
  {
    if ( *(_BYTE *)(a2 + 44)
      && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a4, (unsigned __int16)v23, *(_QWORD *)(a2 + 48)) )
    {
      v11 = 1;
    }
    goto LABEL_69;
  }
LABEL_106:
  if ( !a4 )
  {
LABEL_88:
    v56 = *(_QWORD *)a2;
    v57 = *(_QWORD *)(a2 + 8);
    v58 = *(_QWORD *)(a2 + 32);
    v59 = *(_DWORD *)(a2 + 40);
    if ( a4 && *(_DWORD *)(*(_QWORD *)(v58 + 40) + 20LL) == 131 )
    {
      v77 = 2LL;
      if ( v10 )
        LOWORD(v77) = 23;
      if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v77, v108, a2) == 259 )
        goto LABEL_176;
    }
    v60 = v108;
    if ( v108 == 6 && (!a4 || (*(_DWORD *)(a4 + 32) & 0x10) == 0) )
    {
      if ( !v10 || v10 == 4 )
      {
        v95 = 2;
        if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty(DpcTimeCount, v8, a3, v13) )
          goto LABEL_294;
        v10 = a1;
        v60 = v108;
      }
      else if ( v10 == 41 )
      {
        v95 = 23;
        if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty(DpcTimeCount, v8, a3, v13) )
        {
          v60 = v108;
          goto LABEL_93;
        }
LABEL_294:
        v61 = ProcessAleForTcpFastPath(
                a4,
                a1,
                v95,
                v56,
                v57,
                *v105,
                v105[1],
                1,
                1,
                0,
                a6,
                v58,
                v59,
                *(_QWORD *)(a2 + 24),
                *(_QWORD *)(a2 + 48),
                0LL,
                0,
                *(_BYTE *)(a2 + 44),
                0LL);
LABEL_94:
        switch ( v61 )
        {
          case 1:
            v11 = 0;
            break;
          case 0:
            goto LABEL_172;
          case 2:
            v11 = 3;
            break;
          case 3:
            v11 = 2;
            break;
          default:
LABEL_172:
            v11 = 1;
            *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
            goto LABEL_77;
        }
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
        goto LABEL_77;
      }
    }
    if ( v10 )
    {
      if ( v10 == 41 )
        goto LABEL_93;
      if ( v10 != 4 )
      {
        LOWORD(v109) = 0;
        goto LABEL_93;
      }
    }
    LOWORD(v109) = 2;
LABEL_93:
    v61 = WfpProcessOutTransportStackIndication(
            v60,
            v109,
            *v105,
            v105[1],
            a2,
            v56,
            v57,
            *(_BYTE *)(a2 + 16),
            v58,
            v59,
            *(_BYTE *)(a2 + 44),
            *(volatile signed __int32 **)(a2 + 24),
            *(NET_BUFFER_LIST **)(a2 + 48),
            (__int64)v105,
            a6,
            a4,
            *(_QWORD *)(a2 + 56),
            *(_DWORD *)(a2 + 64),
            *(_QWORD *)(a2 + 72),
            *(_DWORD *)(a2 + 80),
            *(_QWORD *)(a2 + 88),
            *(_DWORD *)(a2 + 96),
            0);
    goto LABEL_94;
  }
  v11 = WfpTlShimInspectSendTcpDatagram((PKSPIN_LOCK)a4, a2, a6, (__int64)v24);
LABEL_69:
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
  if ( !v11 )
  {
    v48 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 40LL);
    if ( *(_DWORD *)(v48 + 20) == 131 )
    {
      if ( a4 )
      {
        v68 = *(_DWORD *)(v48 + 24);
        if ( v68 == 14 || v68 == 1 )
          _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x1000u);
      }
    }
    v11 = 1;
    v154[0] = 0LL;
    v49 = a4;
    v154[1] = 0LL;
    v155 = 0LL;
    if ( !a4 )
      v49 = 0LL;
    v156 = 0LL;
    v157 = 0LL;
    v115 = 0;
    v116 = 0;
    v119 = 0LL;
    v124 = 0;
    v126 = 0LL;
    LODWORD(v127) = 0;
    v128 = 0LL;
    v129 = 0;
    if ( (unsigned int)KfdIsLayerEmpty(79LL) )
    {
      v11 = 0;
    }
    else
    {
      v115 = 0;
      v116 = 0;
      v119 = 0LL;
      v124 = 0;
      v126 = 0LL;
      v127 = 0LL;
      v128 = 0LL;
      v129 = 0;
      v117 = *(_QWORD *)(a2 + 48);
      v114 = 79;
      v122 = *v47;
      v123 = v47[1];
      v118 = v49;
      v120 = a2;
      v125 = v108;
      if ( v10 )
        v121 = 23;
      else
        v121 = 2;
      if ( v49 )
      {
        if ( *(_DWORD *)(v49 + 24) != 6 || (*(_DWORD *)(v49 + 32) & 0x10) != 0 )
          v49 = *(_QWORD *)(v49 + 504);
        if ( v49 && *(_DWORD *)(v49 + 688) == 1 )
          HIDWORD(v127) = 2;
      }
      v74 = KfdClassify2(&v114, v154);
      if ( !v74 )
      {
        if ( LODWORD(v154[0]) == 4097 )
        {
          if ( 2 * (BYTE4(v156) & 1) )
          {
            if ( 2 * (BYTE4(v156) & 1) == 2 )
            {
              v11 = 3;
            }
            else if ( 2 * (BYTE4(v156) & 1) == 3 )
            {
              v11 = 2;
            }
          }
        }
        else
        {
          v11 = 0;
        }
      }
      memset(&v151, 0, sizeof(v151));
      if ( v74 < 0 || LODWORD(v154[0]) == 4097 )
      {
        WfpAcquireSpinLock(&gWfpAudit, &v151);
        memset(&dword_1C0207EA8, 0, 0x320uLL);
        dword_1C0207EA8 = 1;
        qword_1C0207FC0 = v155 & 0xFFFFFFFFFFFFLL;
        qword_1C0207FB0 = v114;
        word_1C0208000 = 16;
        dword_1C0207FC8 = 5152;
        byte_1C0208168 = 1;
        if ( v114 == 78 )
        {
          MarshalInTransportLayerAuditV2(&v114, &dword_1C0207EA8);
        }
        else if ( v114 == 79 )
        {
          MarshalOutTransportLayerAuditV2(&v114, &dword_1C0207EA8);
        }
        KfdAuditEvent(&dword_1C0207EA8);
        KfdDiagnoseEvent(&dword_1C0207EA8, v90, v91, v92);
        if ( gWfpPerProContext )
        {
          v93 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v93 == 4 )
            *v93 = 0;
        }
        KeReleaseInStackQueuedSpinLock(&v151);
      }
    }
  }
  if ( a4 )
  {
    v50 = *(_DWORD *)(a4 + 36);
    if ( (v50 & 0x200000) != 0 && (v50 & 0x400000) == 0 )
    {
      v94 = FamilyToLayerIdOutboundTransport((unsigned __int16)v23);
      WfpTagAppIdToNblForRio(v94, a4, *(_QWORD *)(a2 + 48));
      _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x400000u);
      _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFDFFFFF);
    }
  }
LABEL_77:
  if ( v102 )
  {
    v51 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v52 = *v51;
    if ( *v51 == 3 )
    {
      --v51[26];
      v53 = v51 + 2;
      v54 = MEMORY[0xFFFFF78000000008];
      if ( !v51[26] )
        *v51 = 0;
    }
    else if ( v52 == 1 )
    {
      memset(&v153, 0, sizeof(v153));
      KeQueryDpcWatchdogInformation(&v153);
      v54 = v153.DpcTimeCount;
      v53 = v51 + 20;
    }
    else
    {
      if ( v52 != 2 )
        return v11;
      v53 = v51 + 16;
      v54 = MEMORY[0xFFFFF78000000008];
    }
    v53[6] += v54 - v53[4];
  }
  return v11;
}
