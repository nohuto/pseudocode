/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C00133B0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     AleIsReauthNeeded @ 0x1C0020D10 (AleIsReauthNeeded.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     AleInspectTcpDatagram @ 0x1C008B17C (AleInspectTcpDatagram.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C01190D8 (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C0119F24 (ProcessAleForTcpFastPath.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C011D588 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTagAppIdToNblForRio @ 0x1C011E0E0 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C011FD7C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C0120F64 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01210B4 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0121600 (WfpTlShimInspectStreamPacket.c)
 *     WfpAcquireSpinLock @ 0x1C0122484 (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0124448 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C01244FC (MarshalOutTransportLayerAuditV2.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0139314 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0139338 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C01393AC (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C0139430 (QimClearEQoSProfileFromQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0139474 (QimInitializePolicyMatchingRequest.c)
 *     QimUDPFindExactMatch @ 0x1C01398E0 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C01399D4 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0140998 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C0140BDC (EQoSReferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01420C0 (EQoSPolicyFindExactMatch.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, unsigned int a3, __int64 a4, __int16 *a5, int a6)
{
  __int64 v7; // r14
  int v9; // r13d
  unsigned int v10; // esi
  __int16 v11; // dx
  __int64 v12; // rcx
  unsigned __int16 v13; // r15
  int v14; // eax
  __int64 v15; // r13
  int *v16; // r14
  int v17; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v19; // r15
  __int64 v20; // r15
  int *v21; // r14
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  int v25; // edx
  unsigned __int16 v26; // si
  unsigned __int16 v27; // r14
  __int64 v28; // rcx
  int ProfileIdFromInterface; // eax
  int v30; // ecx
  char v31; // al
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r14
  int v36; // eax
  int *v37; // rbx
  int v38; // eax
  ULONG v39; // eax
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // r14
  IN6_ADDR *v44; // r15
  __int64 v45; // rsi
  int v46; // r13d
  int v47; // ecx
  int v48; // eax
  __int16 v49; // ax
  int v50; // eax
  int v51; // ecx
  __int64 v52; // r10
  __int64 v53; // rcx
  __int64 v54; // r15
  __int64 *v55; // rcx
  __int64 v56; // r15
  int v57; // eax
  __int64 v58; // rax
  int v59; // eax
  __int64 v60; // rcx
  int v61; // r9d
  int v62; // r8d
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  _DWORD *v67; // rcx
  unsigned __int16 v68; // ax
  __int64 v69; // rdx
  KIRQL v71; // [rsp+C4h] [rbp-7Ch] BYREF
  _BYTE v72[11]; // [rsp+C5h] [rbp-7Bh] BYREF
  unsigned int v73; // [rsp+D0h] [rbp-70h]
  _DWORD v74[3]; // [rsp+D4h] [rbp-6Ch] BYREF
  int v75; // [rsp+E0h] [rbp-60h]
  int v76; // [rsp+E4h] [rbp-5Ch] BYREF
  int v77; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v78; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v79; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v80; // [rsp+100h] [rbp-40h] BYREF
  __int64 v81; // [rsp+108h] [rbp-38h]
  __int64 v82; // [rsp+110h] [rbp-30h]
  _QWORD v83[5]; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v84[10]; // [rsp+140h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp+50h] BYREF
  _QWORD v86[10]; // [rsp+1B0h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+200h] [rbp+C0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+218h] [rbp+D8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v89; // [rsp+230h] [rbp+F0h] BYREF
  int v90[4]; // [rsp+248h] [rbp+108h] BYREF
  __int64 v91; // [rsp+258h] [rbp+118h]
  int v92; // [rsp+264h] [rbp+124h]

  v7 = *(_QWORD *)(a2 + 48);
  v73 = a3;
  v9 = a1;
  v10 = 0;
  v11 = *a5;
  v12 = *(_QWORD *)a2;
  *(_WORD *)&v72[7] = a5[1];
  v81 = *(_QWORD *)(a2 + 8);
  v75 = 23;
  v72[1] = 0;
  *(_WORD *)&v72[3] = v11;
  v82 = v12;
  if ( a4 )
  {
    if ( (v9 & 0xFFFFFFFB) != 0 )
    {
      if ( v9 != 41 )
        goto LABEL_8;
      v13 = 23;
    }
    else
    {
      v13 = 2;
    }
    if ( a3 == 6 )
    {
      v80 = 0LL;
      v79 = 0LL;
      memset(v86, 0, 0x48uLL);
      memset(v83, 0, 0x20uLL);
      v14 = *(_DWORD *)(a4 + 656);
      v15 = 0LL;
      v78 = 0LL;
      if ( (v14 & 0x80u) == 0 || *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
        goto LABEL_7;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 640), &LockHandle);
      while ( *(_DWORD *)(a4 + 648) )
        ;
      if ( *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_7;
      }
      QimCaptureSecurityInfoFromAleEndpoint(a4, &v80, &v79, &v78);
      QimInitializePolicyMatchingRequest(v86, v82, v78);
      HIWORD(v86[2]) = *(_WORD *)&v72[3];
      LOWORD(v86[3]) = *(_WORD *)&v72[7];
      v86[6] = v79;
      LOWORD(v86[0]) = 127;
      v86[7] = v80;
      WORD2(v86[2]) = v13;
      v86[4] = v52;
      v86[5] = v81;
      HIDWORD(v86[3]) = 6;
      EQoSPolicyFindExactMatch(v86, v83);
      v53 = *(_QWORD *)(a4 + 664);
      if ( v53 )
      {
        v15 = *(_QWORD *)(v53 + 8);
        v54 = *(_QWORD *)(v53 + 16);
      }
      else
      {
        v54 = 0LL;
      }
      if ( !v83[1] )
      {
        if ( v53 )
          QimClearEQoSProfileFromQimContext(a4 + 640);
        goto LABEL_122;
      }
      if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 640, v83[1], v83[2]) )
      {
LABEL_122:
        *(_DWORD *)(a4 + 660) = v83[3];
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( !v15 )
          goto LABEL_7;
        EQoSDereferenceQoSProfile(v15);
        if ( !v54 )
          goto LABEL_7;
        v42 = v54;
        goto LABEL_151;
      }
      *(_DWORD *)(a4 + 660) = v83[3];
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      EQoSDereferenceQoSProfile(v83[1]);
      v42 = v83[2];
LABEL_151:
      EQoSDereferenceQoSFlow(v42);
      goto LABEL_7;
    }
    if ( a3 == 17 )
    {
      if ( (*(_DWORD *)(a4 + 656) & 0x80u) == 0 )
        goto LABEL_7;
      if ( *(_DWORD *)(a4 + 660) != EQoSPolicyEpoch )
        QimUpdateUDPEndpointOnPolicyChange(a4, v13, v12, 0);
      if ( !*(_QWORD *)(a4 + 664) && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
      {
        v42 = *(_QWORD *)(v7 + 168);
        *(_QWORD *)(v7 + 168) = 0LL;
        if ( v42 )
          goto LABEL_151;
LABEL_7:
        v9 = a1;
        goto LABEL_8;
      }
      RtlAcquireReadLock((volatile signed __int32 *)(a4 + 640), &v71);
      v55 = *(__int64 **)(a4 + 664);
      if ( !v55 && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
      {
        v56 = 0LL;
        goto LABEL_149;
      }
      v57 = *(_DWORD *)(a4 + 656);
      if ( (v57 & 0x10) != 0 )
      {
        v56 = *v55;
      }
      else
      {
        if ( (v57 & 8) == 0 )
        {
          if ( (v57 & 0x20) != 0 )
          {
            if ( v55 )
            {
              v58 = *v55;
              *(_QWORD *)&v74[1] = v58;
              if ( v58 )
              {
                v59 = EQoSReferenceQoSFlow(v58);
                v60 = *(_QWORD *)&v74[1];
                if ( v59 < 0 )
                  v60 = 0LL;
                *(_QWORD *)&v74[1] = v60;
              }
            }
            else
            {
              *(_QWORD *)&v74[1] = 0LL;
            }
            v61 = v81;
            v62 = v82;
            _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
            v56 = QimUDPFindExactMatch(a4, v13, v62, v61);
            if ( v56 )
            {
              if ( *(_QWORD *)&v74[1] )
                EQoSDereferenceQoSFlow(*(_QWORD *)&v74[1]);
            }
            else if ( *(_QWORD *)&v74[1] )
            {
              v56 = *(_QWORD *)&v74[1];
            }
LABEL_150:
            KeLowerIrql(v71);
            v42 = *(_QWORD *)(v7 + 168);
            *(_QWORD *)(v7 + 168) = v56;
            if ( !v42 )
              goto LABEL_7;
            goto LABEL_151;
          }
          v56 = 0LL;
LABEL_149:
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
          goto LABEL_150;
        }
        v56 = v55[2];
      }
      if ( (int)EQoSReferenceQoSFlow(v56) < 0 )
        v56 = 0LL;
      goto LABEL_149;
    }
  }
LABEL_8:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_13;
  v16 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v17 = *v16;
  if ( *v16 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v19 = v16 + 20;
  }
  else if ( v17 )
  {
    if ( v17 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v19 = v16 + 16;
    }
    else
    {
      if ( v17 != 3 )
        goto LABEL_12;
      ++v16[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v19 = v16 + 2;
    }
  }
  else
  {
    *v16 = 3;
    memset(v16 + 14, 0, 0x30uLL);
    v19 = v16 + 2;
    memset(v16 + 2, 0, 0x30uLL);
    v16[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v19 + 2) = DpcTimeCount;
LABEL_12:
  v72[1] = 1;
LABEL_13:
  v20 = 20LL;
  if ( !*(_BYTE *)(a2 + 84) )
    goto LABEL_92;
  v21 = 0LL;
  v22 = 2;
  if ( v9 )
    LOWORD(v22) = 23;
  *(_DWORD *)&v72[3] = v22;
  if ( a4 )
  {
    v23 = *(_DWORD *)(a4 + 32);
    if ( v9 )
      v24 = (v23 & 0x100000) != 0 ? 50LL : 46LL;
    else
      v24 = (v23 & 0x100000) != 0 ? 48LL : 44LL;
    if ( !(unsigned __int8)KfdIsLayerEmpty(v24) )
    {
      v26 = a5[1];
      v27 = *a5;
      if ( (*(_DWORD *)(a4 + 32) & 0x40000800) != 0 )
        goto LABEL_167;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 40LL) + 20LL) == 131
        && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, *(unsigned __int16 *)&v72[3], 6LL, a2) == 259 )
      {
        goto LABEL_158;
      }
      if ( (*(_DWORD *)(a4 + 32) & 0x1000) == 0 )
        InitializeEndpointContextFromParentContext(a4);
      v28 = *(_QWORD *)(a2 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v28 + 40) + 20LL) == 131 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(v28, v25, *(_QWORD *)a2, *(_QWORD *)(a2 + 24), 0LL);
      else
        ProfileIdFromInterface = *(_DWORD *)(v28 + 48);
      v77 = ProfileIdFromInterface;
      if ( (unsigned __int8)AleIsReauthNeeded((PKSPIN_LOCK)a4, (__int64)v74, (__int64)&v76, (__int64)v72) )
      {
        v30 = v74[0];
        if ( v74[0] )
        {
          v31 = v72[0];
LABEL_110:
          v51 = AleInspectTcpDatagram(a4, *(unsigned __int16 *)&v72[3], v27, v26, 0LL, a2, a6, v76, v30, v31);
          if ( v51 != 1 )
          {
            if ( v51 )
            {
              v63 = v51 - 2;
              if ( v63 )
              {
                if ( v63 == 1 )
                  v10 = 2;
                else
                  v10 = 1;
              }
              else
              {
                v10 = 3;
              }
            }
            else
            {
              v10 = 1;
            }
            goto LABEL_31;
          }
LABEL_30:
          v10 = 0;
LABEL_31:
          if ( v10 )
            goto LABEL_50;
          v21 = &v77;
          goto LABEL_33;
        }
      }
      else
      {
        v30 = 0;
        v74[0] = 0;
      }
      v31 = v72[0];
      if ( v72[0] == 1 )
        goto LABEL_30;
      goto LABEL_110;
    }
  }
LABEL_33:
  if ( v9 )
    v32 = 71LL;
  else
    v32 = 70LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v32) )
  {
LABEL_36:
    if ( v9 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
        goto LABEL_176;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
    {
      goto LABEL_176;
    }
    if ( !*(_BYTE *)(a2 + 44) )
    {
LABEL_39:
      if ( !gWfpIPSecDispatchTable || (int)gWfpIPSecDispatchTable() <= 0 )
      {
        if ( *(_BYTE *)(a2 + 44)
          && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(
                             a4,
                             *(unsigned __int16 *)&v72[3],
                             *(_QWORD *)(a2 + 48)) )
        {
          v10 = 1;
        }
LABEL_42:
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
        if ( v10 )
          goto LABEL_48;
        v34 = *(_QWORD *)(a2 + 32);
        if ( *(_DWORD *)(*(_QWORD *)(v34 + 40) + 20LL) == 131 && a4 )
          WfpAleCheckAndMarkTcpFlowEdgeTraversed(v34, a4);
        v10 = 1;
        v35 = a4;
        if ( !a4 )
          v35 = 0LL;
        if ( (unsigned int)KfdIsLayerEmpty(79LL) )
        {
          v10 = 0;
LABEL_48:
          if ( a4 )
          {
            v36 = *(_DWORD *)(a4 + 36);
            if ( (v36 & 0x200000) != 0 && (v36 & 0x400000) == 0 )
            {
              v68 = FamilyToLayerIdOutboundTransport(*(unsigned __int16 *)&v72[3], v33);
              WfpTagAppIdToNblForRio(v68, a4, *(_QWORD *)(a2 + 48));
              _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x400000u);
              _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFDFFFFF);
            }
          }
          goto LABEL_50;
        }
        memset(v84, 0, sizeof(v84));
        LODWORD(v84[8]) = 0;
        v84[1] = *(_QWORD *)(a2 + 48);
        LOWORD(v84[0]) = 79;
        *(_DWORD *)((char *)&v84[5] + 2) = *(_DWORD *)a5;
        v84[2] = v35;
        v84[4] = a2;
        LODWORD(v84[6]) = v73;
        if ( v9 )
          LOWORD(v84[5]) = 23;
        else
          LOWORD(v84[5]) = 2;
        if ( v35 )
        {
          if ( *(_DWORD *)(v35 + 24) != 6 || (*(_DWORD *)(v35 + 32) & 0x10) != 0 )
            v35 = *(_QWORD *)(v35 + 504);
          if ( v35 && *(_DWORD *)(v35 + 688) == 1 )
            LODWORD(v84[8]) = 2;
        }
        v41 = KfdClassify2(v84, v90);
        if ( v41 )
        {
          if ( v41 < 0 )
            goto LABEL_190;
        }
        else
        {
          if ( v90[0] == 4097 )
          {
            if ( 2 * (v92 & 1) )
            {
              if ( 2 * (v92 & 1) == 2 )
              {
                v10 = 3;
              }
              else if ( 2 * (v92 & 1) == 3 )
              {
                v10 = 2;
              }
            }
            goto LABEL_190;
          }
          v10 = 0;
        }
        if ( v90[0] != 4097 )
          goto LABEL_48;
LABEL_190:
        WfpAcquireSpinLock(&gWfpAudit, &v87);
        memset(&dword_1C01E6F48, 0, 0x308uLL);
        dword_1C01E6F48 = 1;
        qword_1C01E7060 = v91 & 0xFFFFFFFFFFFFLL;
        qword_1C01E7050 = LOWORD(v84[0]);
        word_1C01E70A0 = 16;
        dword_1C01E7068 = 5152;
        byte_1C01E7208 = 1;
        if ( LOWORD(v84[0]) == 78 )
        {
          MarshalInTransportLayerAuditV2(v84, &dword_1C01E6F48);
        }
        else if ( LOWORD(v84[0]) == 79 )
        {
          MarshalOutTransportLayerAuditV2(v84, &dword_1C01E6F48);
        }
        KfdAuditEvent(&dword_1C01E6F48);
        KfdDiagnoseEvent(&dword_1C01E6F48);
        if ( gWfpPerProContext )
        {
          v67 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v67 == 4 )
            *v67 = 0;
        }
        KeReleaseInStackQueuedSpinLock(&v87);
        goto LABEL_48;
      }
      goto LABEL_176;
    }
    if ( v9 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(67LL) )
        goto LABEL_39;
    }
    else if ( (unsigned int)KfdIsLayerEmpty(66LL) )
    {
      goto LABEL_39;
    }
LABEL_176:
    if ( a4 )
    {
      v10 = WfpTlShimInspectSendTcpDatagram(a4, a2, a6, (__int64)v21);
      goto LABEL_42;
    }
LABEL_92:
    v43 = *(_QWORD *)a2;
    v44 = *(IN6_ADDR **)(a2 + 8);
    v45 = *(_QWORD *)(a2 + 32);
    v46 = *(_DWORD *)(a2 + 40);
    if ( a4 && *(_DWORD *)(*(_QWORD *)(v45 + 40) + 20LL) == 131 )
    {
      v69 = 2LL;
      if ( a1 )
        LOWORD(v69) = 23;
      if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v69, v73, a2) == 259 )
      {
        v10 = 3;
LABEL_103:
        v20 = 20LL;
        goto LABEL_50;
      }
    }
    v47 = v73;
    if ( v73 == 6 && (!a4 || (*(_DWORD *)(a4 + 32) & 0x10) == 0) )
    {
      v48 = a1;
      if ( a1 && a1 != 4 )
      {
        if ( a1 == 41 )
        {
          LOWORD(v74[0]) = 23;
          if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty() )
          {
            v47 = v73;
            goto LABEL_99;
          }
LABEL_216:
          v50 = ProcessAleForTcpFastPath(
                  a4,
                  a1,
                  LOWORD(v74[0]),
                  v43,
                  (__int64)v44,
                  *a5,
                  a5[1],
                  1,
                  1,
                  0,
                  a6,
                  v45,
                  v46,
                  *(_QWORD *)(a2 + 24),
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  0,
                  *(_BYTE *)(a2 + 44),
                  0LL);
          goto LABEL_100;
        }
        goto LABEL_96;
      }
      v74[0] = 2;
      if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty() )
        goto LABEL_216;
      v47 = v73;
    }
    v48 = a1;
LABEL_96:
    switch ( v48 )
    {
      case 0:
        goto LABEL_97;
      case 41:
        goto LABEL_99;
      case 4:
LABEL_97:
        v49 = 2;
        break;
      default:
        v49 = 0;
        break;
    }
    LOWORD(v75) = v49;
LABEL_99:
    v50 = WfpProcessOutTransportStackIndication(
            v47,
            v75,
            *a5,
            a5[1],
            a2,
            v43,
            v44,
            *(_BYTE *)(a2 + 16),
            (volatile signed __int32 *)v45,
            v46,
            *(_BYTE *)(a2 + 44),
            *(_QWORD *)(a2 + 24),
            *(NET_BUFFER_LIST **)(a2 + 48),
            (__int64)a5,
            a6,
            a4,
            *(_QWORD *)(a2 + 56),
            *(_DWORD *)(a2 + 64),
            *(_QWORD *)(a2 + 72),
            *(_DWORD *)(a2 + 80),
            *(_QWORD *)(a2 + 88),
            *(_DWORD *)(a2 + 96),
            0);
LABEL_100:
    if ( v50 == 1 )
    {
      v10 = 0;
    }
    else if ( v50 )
    {
      if ( v50 == 2 )
      {
        v10 = 3;
      }
      else if ( v50 == 3 )
      {
        v10 = 2;
      }
      else
      {
        v10 = 1;
      }
    }
    else
    {
      v10 = 1;
    }
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
    goto LABEL_103;
  }
  v10 = 0;
  v64 = WfpTlShimInspectStreamPacket(
          a4,
          *(unsigned __int16 *)&v72[3],
          (unsigned __int16)*a5,
          (unsigned __int16)a5[1],
          0,
          a2,
          a6);
  if ( !v64 )
  {
LABEL_167:
    v10 = 1;
    goto LABEL_50;
  }
  v65 = v64 - 1;
  if ( !v65 )
    goto LABEL_36;
  v66 = v65 - 1;
  if ( !v66 )
  {
LABEL_158:
    v10 = 3;
    goto LABEL_50;
  }
  if ( v66 == 1 )
    v10 = 2;
  else
    v10 = 1;
LABEL_50:
  if ( v72[1] )
  {
    v37 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v38 = *v37;
    if ( *v37 == 1 )
    {
      memset(&v89, 0, sizeof(v89));
      KeQueryDpcWatchdogInformation(&v89);
      v39 = v89.DpcTimeCount;
    }
    else if ( v38 == 2 )
    {
      v20 = 16LL;
      v39 = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      if ( v38 != 3 )
        return v10;
      --v37[26];
      v39 = MEMORY[0xFFFFF78000000008];
      if ( !v37[26] )
        *v37 = 0;
      v20 = 2LL;
    }
    v37[v20 + 6] += v39 - v37[v20 + 4];
  }
  return v10;
}
