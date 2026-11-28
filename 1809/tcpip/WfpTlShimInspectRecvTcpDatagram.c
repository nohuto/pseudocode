/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x1C002EEE0
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C002BC50 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     AleReleaseEndpointLock @ 0x1C00433E4 (AleReleaseEndpointLock.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     AleAcquireEndpointLock @ 0x1C00665D8 (AleAcquireEndpointLock.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     WfpAleModifyFlagsAtomicClear @ 0x1C0097E14 (WfpAleModifyFlagsAtomicClear.c)
 *     AleIsReauthNeeded @ 0x1C009DC3C (AleIsReauthNeeded.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     TlShimDirectClassify @ 0x1C00BF900 (TlShimDirectClassify.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00BFDD0 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00BFE54 (TlShimCacheMatchedFilterList.c)
 *     TlShimMarshalInTransportFields @ 0x1C00C0174 (TlShimMarshalInTransportFields.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00C05A4 (WfpShimGetStorageForClassifyValues.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00CC024 (IppInspectFindInterfaceByIndex.c)
 *     TlShimPurgeLayerCache @ 0x1C00CE6A8 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00CE724 (TlShimReleaseLayerCache.c)
 *     TlShimSetInTransportMetadata @ 0x1C00D342C (TlShimSetInTransportMetadata.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C00D5920 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAcquireSpinLock @ 0x1C00DE3BC (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     AleEdgeIFsIsProfileCrossingOld @ 0x1C00E3864 (AleEdgeIFsIsProfileCrossingOld.c)
 *     AleEdgeIFsLookupCachedActionOld @ 0x1C00E43F8 (AleEdgeIFsLookupCachedActionOld.c)
 *     AleEdgeIFsUpdateOriginalProfileIdOld @ 0x1C00E44D8 (AleEdgeIFsUpdateOriginalProfileIdOld.c)
 *     AlepEdgeIFLookupCachedActionOld @ 0x1C00E4518 (AlepEdgeIFLookupCachedActionOld.c)
 *     WPP_SF_qIDDd @ 0x1C00E453C (WPP_SF_qIDDd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0157ADC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0157B90 (MarshalOutTransportLayerAuditV2.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C01690D4 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpBufferCopy @ 0x1C01750CC (WfpBufferCopy.c)
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int8 a7,
        int a8,
        char *a9,
        __int64 a10)
{
  __int64 v10; // rbx
  PKSPIN_LOCK v11; // rsi
  __int64 v12; // r15
  char *v14; // r12
  char v15; // r14
  __int64 v16; // rdi
  int v17; // eax
  unsigned int **v18; // rdi
  unsigned int v19; // r12d
  unsigned int v20; // ebx
  __int64 v21; // rax
  unsigned int v22; // r14d
  unsigned int v23; // ebx
  int v24; // r12d
  int v25; // r15d
  _DWORD *InterfaceByIndex; // rax
  _DWORD *v27; // rax
  int v28; // eax
  char v29; // al
  __int64 v30; // r12
  int v31; // ebx
  bool v32; // zf
  unsigned int v33; // r14d
  PKSPIN_LOCK v34; // rdi
  __int64 v35; // rbx
  char v36; // r15
  __int64 v37; // r8
  __int64 v38; // rcx
  PKSPIN_LOCK v39; // rax
  int v40; // r9d
  __int64 v41; // rbx
  char v42; // r14
  int v43; // r15d
  __int64 v44; // rdx
  _QWORD *v45; // rax
  char IsProfileCrossingOld; // r11
  __int64 v47; // rbx
  KIRQL v48; // bl
  KSPIN_LOCK v49; // rcx
  unsigned __int16 v50; // r14
  KSPIN_LOCK v51; // rax
  KSPIN_LOCK v52; // rdi
  int v53; // ebx
  unsigned __int16 v54; // r13
  __int64 v56; // r14
  int v57; // ecx
  int v58; // eax
  _QWORD *v59; // rdi
  unsigned __int16 v60; // r13
  int v61; // ebx
  __int64 v62; // r9
  __int64 v63; // rcx
  unsigned __int16 v64; // r14
  unsigned __int16 v65; // di
  unsigned __int16 v66; // r13
  __int64 v67; // rcx
  int v68; // ecx
  char v69; // al
  int v70; // ecx
  int v71; // eax
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r9
  _DWORD **v76; // rax
  int v77; // [rsp+20h] [rbp-E0h]
  __int64 v78; // [rsp+28h] [rbp-D8h]
  int v79; // [rsp+38h] [rbp-C8h]
  char v80; // [rsp+60h] [rbp-A0h]
  char v82[2]; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 v83; // [rsp+66h] [rbp-9Ah]
  unsigned __int16 v84; // [rsp+68h] [rbp-98h]
  unsigned int v85; // [rsp+6Ch] [rbp-94h]
  char v86; // [rsp+70h] [rbp-90h]
  char v87; // [rsp+71h] [rbp-8Fh] BYREF
  int v88; // [rsp+74h] [rbp-8Ch] BYREF
  char v89; // [rsp+78h] [rbp-88h] BYREF
  __int16 v90; // [rsp+7Ch] [rbp-84h] BYREF
  int v91; // [rsp+80h] [rbp-80h]
  int v92; // [rsp+84h] [rbp-7Ch]
  __int64 v93; // [rsp+88h] [rbp-78h]
  __int64 v94; // [rsp+90h] [rbp-70h] BYREF
  __int64 v95; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h]
  __int64 v97; // [rsp+A8h] [rbp-58h] BYREF
  int v98; // [rsp+B0h] [rbp-50h] BYREF
  int v99; // [rsp+B4h] [rbp-4Ch]
  int v100; // [rsp+B8h] [rbp-48h] BYREF
  char *v101; // [rsp+C0h] [rbp-40h]
  __int64 v102[2]; // [rsp+C8h] [rbp-38h] BYREF
  KSPIN_LOCK v103; // [rsp+D8h] [rbp-28h] BYREF
  void *v104; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v105[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v106; // [rsp+ECh] [rbp-14h]
  __int64 v107; // [rsp+F0h] [rbp-10h]
  KSPIN_LOCK v108; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v109; // [rsp+100h] [rbp+0h]
  _QWORD v110[10]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v111[24]; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v113; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v114; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v116[6]; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v117[3]; // [rsp+208h] [rbp+108h] BYREF
  __int64 v118; // [rsp+220h] [rbp+120h]
  __int64 v119; // [rsp+228h] [rbp+128h]
  int v120[4]; // [rsp+230h] [rbp+130h] BYREF
  __int64 v121; // [rsp+240h] [rbp+140h]
  char v122; // [rsp+24Ch] [rbp+14Ch]

  v10 = a5;
  v11 = SpinLock;
  v12 = a6;
  v14 = a9;
  v15 = 1;
  v16 = a10;
  v84 = a4;
  v83 = a3;
  if ( !SpinLock )
    v11 = 0LL;
  v97 = a5;
  v93 = a6;
  v95 = 0LL;
  P = 0LL;
  v17 = 12;
  if ( a2 != 2 )
    LOWORD(v17) = 14;
  v101 = a9;
  v92 = v17;
  v109 = a10;
  v91 = 0;
  v94 = 0LL;
  v80 = 1;
  v85 = 0;
  v86 = 0;
  v87 = 0;
  if ( a2 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
      goto LABEL_7;
LABEL_10:
    v19 = v85;
    v20 = 1;
    v88 = 1;
    goto LABEL_165;
  }
  if ( (unsigned int)KfdIsLayerEmpty(14LL) )
    goto LABEL_10;
LABEL_7:
  v18 = *(unsigned int ***)(a6 + 56);
  if ( v18[5][5] != 131 )
  {
    v85 = *((_DWORD *)v18 + 12);
    goto LABEL_25;
  }
  v21 = *(_QWORD *)(a6 + 8);
  v85 = 0;
  if ( v21 )
  {
    v22 = *(_DWORD *)(v21 + 272);
    v23 = 0;
    v85 = 0;
    v24 = 0;
    v25 = 0;
    if ( !v22 )
      goto LABEL_20;
    InterfaceByIndex = (_DWORD *)IppInspectFindInterfaceByIndex(0LL, **v18, v22);
    if ( InterfaceByIndex )
    {
      v24 = 1;
      v85 = InterfaceByIndex[12];
      IppDereferenceInterface(InterfaceByIndex);
    }
    v27 = (_DWORD *)IppInspectFindInterfaceByIndex(41LL, **v18, v22);
    if ( v27 )
    {
      v23 = v27[12];
      v25 = 1;
      IppDereferenceInterface(v27);
    }
    if ( v24 )
    {
      if ( !v25 )
        goto LABEL_21;
    }
    else if ( v25 )
    {
      v85 = v23;
      goto LABEL_22;
    }
    if ( v85 >= v23 )
LABEL_20:
      v85 = v23;
LABEL_21:
    if ( v24 )
    {
LABEL_24:
      v10 = v97;
      v12 = v93;
      v14 = v101;
      goto LABEL_25;
    }
LABEL_22:
    if ( !v25 )
      v85 = *((_DWORD *)v18 + 12);
    goto LABEL_24;
  }
LABEL_25:
  if ( !v11 )
  {
LABEL_133:
    v54 = a2;
    v53 = a8;
    goto LABEL_134;
  }
  v28 = *((_DWORD *)v11 + 8);
  if ( (v28 & 0x40000800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext((__int64)SpinLock);
    v91 = 256;
    goto LABEL_108;
  }
  if ( (v28 & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext((__int64)SpinLock);
  if ( !v14 )
    goto LABEL_93;
  v29 = *v14;
  if ( !*v14 )
  {
    if ( v12 != v10 )
      goto LABEL_92;
    v30 = *(_QWORD *)(v10 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v30 + 40) + 20LL) != 6 )
      goto LABEL_91;
    if ( (SpinLock[4] & 0x1000) == 0 )
      InitializeEndpointContextFromParentContext((__int64)SpinLock);
    KfdGetLayerCacheEpoch(*((unsigned __int16 *)SpinLock + 200), &v98);
    v31 = v98;
    v32 = *((_DWORD *)SpinLock + 94) == v98;
    v99 = v98;
    if ( !v32 )
    {
LABEL_91:
      v86 = 1;
      v29 = *v101;
LABEL_92:
      if ( !v29 )
      {
LABEL_93:
        v19 = v85;
        if ( (unsigned __int8)AleIsReauthNeeded(v11, (__int64)&v94, (__int64)&v94 + 4, (__int64)&v87) )
        {
          v80 = 0;
          v91 = 256;
        }
        else
        {
          v80 = 1;
        }
        goto LABEL_109;
      }
      goto LABEL_108;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v30 + 40) + 20LL) == 131 )
      v33 = 0;
    else
      v33 = *(_DWORD *)(v30 + 48);
    v34 = SpinLock + 34;
    if ( !(unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
    {
      IsProfileCrossingOld = AleEdgeIFsIsProfileCrossingOld(SpinLock + 34, v33);
      if ( (*((_DWORD *)SpinLock + 9) & 0x8000) != 0 && v33 && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileIdOld() )
        WfpAleModifyFlagsAtomicClear((char *)SpinLock + 36, 0x8000LL);
      if ( !IsProfileCrossingOld
        && ((SpinLock[4] & 0x100000) != 0 || (*((_DWORD *)SpinLock + 9) & 0x800) == 0)
        && (unsigned __int8)AleEdgeIFsLookupCachedActionOld(
                              (int)SpinLock + 272,
                              (_DWORD)SpinLock,
                              *(_QWORD *)(v30 + 16),
                              1,
                              v31,
                              (__int64)&v89)
        && v89 == 1 )
      {
        *v101 = 1;
        goto LABEL_108;
      }
      goto LABEL_91;
    }
    v35 = *(_QWORD *)(v30 + 16);
    v36 = 0;
    if ( (SpinLock[37] & 1) == 0 )
      goto LABEL_44;
    if ( gCachePerInterfaceProfileCrossing )
    {
      AleAcquireEndpointLock(SpinLock, v111);
      v39 = SpinLock + 35;
      if ( SpinLock != (PKSPIN_LOCK)-280LL )
      {
        while ( 1 )
        {
          v38 = *(v39 - 1);
          if ( v38 == v35 )
            break;
          v39 = (PKSPIN_LOCK)*v39;
          if ( !v39 )
            goto LABEL_61;
        }
        v40 = *((_DWORD *)v39 + 3);
        if ( v40 == v33 )
        {
          v36 = 0;
        }
        else
        {
          v36 = 1;
          *((_WORD *)v39 + 4) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, WPP_GLOBAL_Control, SpinLock, v38, v40, v33);
          }
        }
      }
LABEL_61:
      AleReleaseEndpointLock(v38, v111);
    }
    else
    {
      v37 = *((unsigned int *)SpinLock + 75);
      if ( v33 == (_DWORD)v37 )
      {
LABEL_44:
        v36 = 0;
        goto LABEL_62;
      }
      v36 = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v37, SpinLock, 0LL, v37, v33);
      }
    }
LABEL_62:
    if ( (*((_DWORD *)SpinLock + 9) & 0x8000) != 0
      && v33
      && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(SpinLock, v33) )
    {
      WfpAleModifyFlagsAtomicClear((char *)SpinLock + 36, 0x8000LL);
    }
    if ( v36 || (SpinLock[4] & 0x100000) == 0 && (*((_DWORD *)SpinLock + 9) & 0x800) != 0 )
      goto LABEL_90;
    v41 = *(_QWORD *)(v30 + 16);
    v42 = 0;
    if ( (SpinLock[37] & 1) == 0 )
      goto LABEL_90;
    v43 = v99;
    if ( *((_DWORD *)SpinLock + 76) == v99 && *v34 == v41 )
    {
      if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
      {
        if ( *((_BYTE *)SpinLock + 288) )
        {
          v82[0] = *((_BYTE *)SpinLock + 288);
          if ( *((_DWORD *)SpinLock + 76) == v43 )
            goto LABEL_89;
        }
      }
      else if ( (unsigned __int8)AlepEdgeIFLookupCachedActionOld(SpinLock + 34, v44, 1LL, v82)
             && *((_DWORD *)SpinLock + 76) == v43 )
      {
LABEL_89:
        if ( v82[0] == 1 )
        {
          v12 = v93;
          *v101 = 1;
          goto LABEL_108;
        }
        goto LABEL_90;
      }
    }
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    if ( *((_DWORD *)SpinLock + 76) == v43 )
    {
      if ( *v34 != v41 )
      {
        v45 = (_QWORD *)SpinLock[35];
        if ( !v45 )
          goto LABEL_88;
        while ( *(v45 - 1) != v41 )
        {
          v45 = (_QWORD *)*v45;
          if ( !v45 )
            goto LABEL_88;
        }
      }
      v42 = 0;
      if ( *((_BYTE *)SpinLock + 288) )
      {
        v42 = 1;
        v82[0] = *((_BYTE *)SpinLock + 288);
      }
    }
LABEL_88:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v42 )
      goto LABEL_89;
LABEL_90:
    v12 = v93;
    goto LABEL_91;
  }
LABEL_108:
  v19 = v85;
LABEL_109:
  v32 = (v11[21] & 0x4000) == 0;
  P = 0LL;
  LODWORD(v95) = 0;
  if ( !v32 )
  {
    KeAcquireInStackQueuedSpinLock(v11, &v113);
    while ( *((_DWORD *)v11 + 2) )
      ;
    v47 = WfpBufferCopy((void *)v11[30], *((unsigned int *)v11 + 58), 0x52537049u);
    LODWORD(v95) = *((_DWORD *)v11 + 58);
    KeReleaseInStackQueuedSpinLock(&v113);
    if ( v47 )
    {
      WfpNamedPoolFree(0x52537049u);
      P = 0LL;
      LODWORD(v95) = 0;
      WfpReportError(v47, "WfpAleCopySecurityRealmIdFromEndpoint");
    }
  }
  if ( !v11[39] )
    goto LABEL_133;
  v48 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v11 + 2);
  if ( !KeTestSpinLock(v11) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v11 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v11, &v114);
    _InterlockedIncrement((volatile signed __int32 *)v11 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
  }
  v49 = v11[39];
  v50 = v92;
  if ( !v49 )
    goto LABEL_124;
  v51 = v11[39];
  while ( 1 )
  {
    v52 = v51;
    if ( *(_WORD *)(v51 + 48) == (_WORD)v92 )
      break;
    v51 = *(_QWORD *)v51;
    v52 = 0LL;
    if ( v51 == v49 )
      goto LABEL_125;
  }
  if ( *(_DWORD *)(v51 + 40) == v19 )
    _InterlockedIncrement((volatile signed __int32 *)(v51 + 52));
  else
LABEL_124:
    v52 = 0LL;
LABEL_125:
  _InterlockedDecrement((volatile signed __int32 *)v11 + 2);
  KeLowerIrql(v48);
  v103 = v52;
  if ( !v52 )
    goto LABEL_133;
  KfdGetLayerCacheEpoch(v50, v11 + 43);
  if ( *((_DWORD *)v11 + 86) != *(_DWORD *)(v52 + 44) )
  {
    TlShimPurgeLayerCache(v11, v52);
    TlShimReleaseLayerCache(&v103);
    goto LABEL_133;
  }
  v15 = v80;
  v53 = a8;
  v54 = a2;
  if ( (unsigned __int8)TlShimDirectClassify(v11, v83, v84, v12, 0LL, a8, v80 ^ 1u, 0, (__int64)&v88) )
  {
    v108 = v52;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v52 + 52), 0xFFFFFFFF) == 1 )
    {
      KfdReleaseCachedFilters(v52 + 16);
      WfpPoolFree(v52 + 32);
      WfpPoolFree(&v108);
    }
    v20 = v88;
    goto LABEL_159;
  }
  TlShimPurgeLayerCache(v11, v52);
  TlShimReleaseLayerCache(&v103);
LABEL_134:
  if ( (unsigned __int8)WfpShimGetStorageForClassifyValues(&v97, &v104, 0LL, 0LL) )
  {
    v56 = v97;
    v57 = v91 | 1;
    v19 = v85;
    if ( (*(_BYTE *)(v12 + 16) & 1) == 0 )
      v57 = v91;
    v58 = TlShimMarshalInTransportFields(v54, 6, v83, v84, v12, v85, v57, (__int64)&v95, v97);
    v59 = v104;
    v60 = v92;
    v106 = v58;
    v105[0] = v92;
    v107 = v56;
    TlShimSetInTransportMetadata((int)v11, v12, a7, v53, v80, (__int64)v116, v104);
    v102[1] = (__int64)v102;
    v102[0] = (__int64)v102;
    if ( v11 )
      v59[64] = v102;
    v61 = KfdClassify(v60, v105, v59, *(_QWORD *)(v12 + 8), 0LL, v117);
    if ( qword_1C0204388 && (unsigned int)qword_1C0204388(*(_QWORD *)(v12 + 8), &v90, &v100) )
    {
      *(_DWORD *)(v56 + 152) = v100;
      *(_WORD *)(v56 + 88) = v90;
      v59[64] = 0LL;
      v61 = KfdClassify(v60, v105, v59, *(_QWORD *)(v12 + 8), 0LL, v117);
    }
    else if ( v11 )
    {
      if ( !*((_DWORD *)v59 + 134) || (int)TlShimCacheMatchedFilterList(v11, (__int64)v102, v78) >= 0 )
      {
LABEL_146:
        if ( v61 )
        {
          v117[0] = 4097LL;
          v117[1] = 0LL;
          v117[2] = 0LL;
          v118 = 0LL;
          v119 = 0LL;
        }
        else if ( LODWORD(v117[0]) != 4097 )
        {
          v20 = 1;
          goto LABEL_157;
        }
        if ( (v118 & 0x100000000LL) == 0 )
        {
          v59[64] = 0LL;
          v62 = *(_QWORD *)(v12 + 8);
          v20 = 0;
          v88 = 0;
          WfpShimIndicateDiscardGeneral(v60, (unsigned int)v105, (_DWORD)v59, v62, 0, (__int64)v117);
LABEL_158:
          WfpShimReturnStorageForClassifyValues(&v97, &v104, 0LL, 0LL);
          v15 = v80;
          v54 = a2;
LABEL_159:
          if ( !v20 )
          {
            v63 = *(_QWORD *)(v12 + 8);
            v64 = v84;
            v65 = v83;
            if ( (*(_DWORD *)(v63 + 136) & 0x400000) != 0 )
            {
              LOWORD(v78) = v84;
              LOWORD(v77) = v83;
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_1C02043B0)(
                v54,
                *(_QWORD *)(v12 + 32),
                *(_QWORD *)(v12 + 24),
                6LL,
                v77,
                v78,
                v63,
                a8);
            }
            v66 = a2;
LABEL_174:
            if ( v11 && (v11[4] & 0x100000) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)v11 + 8, 0x200000u);
              v20 = v88;
            }
            if ( v20 != 1 )
              goto LABEL_202;
            v20 = 0;
            if ( (unsigned int)KfdIsLayerEmpty(78LL) )
            {
              v20 = 1;
              goto LABEL_202;
            }
            memset(v110, 0, sizeof(v110));
            v110[1] = *(_QWORD *)(v12 + 8);
            v110[2] = v11;
            LODWORD(v110[8]) = 1;
            v110[3] = v12;
            LOWORD(v110[0]) = 78;
            LOWORD(v110[5]) = v66;
            WORD1(v110[5]) = v65;
            WORD2(v110[5]) = v64;
            LODWORD(v110[6]) = 6;
            if ( v11 )
            {
              if ( *((_DWORD *)v11 + 6) != 6 || (v11[4] & 0x10) != 0 )
                v11 = (PKSPIN_LOCK)v11[63];
              if ( v11 )
              {
                v71 = 1;
                if ( *((_DWORD *)v11 + 172) == 1 )
                  v71 = 3;
                LODWORD(v110[8]) = v71;
              }
            }
            v72 = KfdClassify2(v110, v120);
            if ( v72 )
            {
              if ( v72 < 0 )
                goto LABEL_194;
            }
            else
            {
              if ( v120[0] == 4097 )
              {
                v20 = 2 * (v122 & 1);
                goto LABEL_194;
              }
              v20 = 1;
            }
            if ( v120[0] != 4097 )
              goto LABEL_202;
LABEL_194:
            WfpAcquireSpinLock(&gWfpAudit, &v115);
            memset(&dword_1C0203FC8, 0, 0x308uLL);
            dword_1C0203FC8 = 1;
            qword_1C02040E0 = v121 & 0xFFFFFFFFFFFFLL;
            qword_1C02040D0 = LOWORD(v110[0]);
            word_1C0204120 = 16;
            dword_1C02040E8 = 5152;
            byte_1C0204288 = 1;
            if ( LOWORD(v110[0]) == 78 )
            {
              MarshalInTransportLayerAuditV2(v110, &dword_1C0203FC8);
            }
            else if ( LOWORD(v110[0]) == 79 )
            {
              MarshalOutTransportLayerAuditV2(v110, &dword_1C0203FC8);
            }
            KfdAuditEvent(&dword_1C0203FC8);
            KfdDiagnoseEvent(&dword_1C0203FC8, v73, v74, v75);
            if ( gWfpPerProContext )
            {
              v76 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              if ( **v76 == 4 )
                **v76 = 0;
            }
            KeReleaseInStackQueuedSpinLock(&v115);
            goto LABEL_202;
          }
          if ( v20 != 1 )
          {
            v66 = a2;
            goto LABEL_172;
          }
          v16 = v109;
LABEL_165:
          v66 = a2;
          if ( !qword_1C02043A0 )
            goto LABEL_169;
          v67 = 0LL;
          if ( a2 != 2 )
            v67 = 41LL;
          LOBYTE(v79) = *(_BYTE *)(v12 + 16) & 1;
          LOWORD(v78) = v84;
          LOWORD(v77) = v83;
          v88 = qword_1C02043A0(
                  v67,
                  *(_QWORD *)(v12 + 32),
                  *(_QWORD *)(v12 + 24),
                  6LL,
                  v77,
                  v78,
                  v11,
                  v79,
                  *(_QWORD *)(v12 + 8));
          v20 = v88;
          if ( v88 == 1 )
          {
LABEL_169:
            *(_BYTE *)v16 = v15;
            v32 = v15 == 0;
            v64 = v84;
            if ( v32 )
            {
              v68 = v94;
              *(_BYTE *)(v16 + 1) = v86;
              v69 = v87;
              *(_DWORD *)(v16 + 4) = v68;
              v70 = HIDWORD(v94);
              *(_BYTE *)(v16 + 2) = v69;
              *(_DWORD *)(v16 + 8) = v19;
              *(_DWORD *)(v16 + 12) = v70;
            }
            goto LABEL_173;
          }
LABEL_172:
          v64 = v84;
LABEL_173:
          v65 = v83;
          goto LABEL_174;
        }
        v20 = 2;
LABEL_157:
        v88 = v20;
        goto LABEL_158;
      }
LABEL_145:
      KfdReleaseCachedFilters(v102);
      goto LABEL_146;
    }
    if ( !*((_DWORD *)v59 + 134) )
      goto LABEL_146;
    goto LABEL_145;
  }
  v20 = 0;
LABEL_202:
  if ( P )
    ExFreePoolWithTag(P, 0x52537049u);
  return v20;
}
