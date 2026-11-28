/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x1C0037974
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0025C40 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0002350 (WfpShimIndicateDiscardGeneral.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00A641C (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00A64B4 (TlShimCacheMatchedFilterList.c)
 *     WfpNamedPoolFree @ 0x1C00A735C (WfpNamedPoolFree.c)
 *     TlShimMarshalInTransportFields @ 0x1C00A7D3C (TlShimMarshalInTransportFields.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A8170 (WfpShimGetStorageForClassifyValues.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00B4F44 (IppInspectFindInterfaceByIndex.c)
 *     TlShimPurgeLayerCache @ 0x1C00C5A9C (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00C5B24 (TlShimReleaseLayerCache.c)
 *     TlShimSetInTransportMetadata @ 0x1C00CDAF8 (TlShimSetInTransportMetadata.c)
 *     WfpAcquireSpinLock @ 0x1C00CFC5C (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C015956C (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0159620 (MarshalOutTransportLayerAuditV2.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C016ADAC (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpBufferCopy @ 0x1C0176B3C (WfpBufferCopy.c)
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        __int64 SpinLock,
        __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        char *a9,
        char *a10)
{
  __int64 v11; // rbx
  __int64 v12; // r12
  char *v13; // r14
  unsigned __int64 v14; // rdi
  char v15; // si
  int v16; // eax
  unsigned int v17; // r15d
  __int64 v18; // rcx
  unsigned int **v19; // r15
  int v20; // eax
  char v21; // al
  __int64 v22; // r15
  int v23; // ebx
  __int64 v24; // r8
  int v25; // r13d
  bool v26; // cl
  int v27; // r14d
  unsigned __int16 v28; // bx
  unsigned __int16 v29; // si
  _QWORD *v30; // rsi
  int v31; // ebx
  __int64 v32; // rax
  bool v33; // r12
  __int64 v34; // r14
  char v35; // r14
  KIRQL v36; // bl
  __int64 *v37; // rcx
  __int64 *v38; // rax
  volatile signed __int32 *v39; // rsi
  int v40; // r13d
  unsigned int v41; // ebx
  char *v42; // rax
  __int64 v44; // rax
  unsigned int v45; // esi
  unsigned int v46; // ebx
  int v47; // r14d
  int v48; // r12d
  int v49; // ecx
  bool v50; // zf
  __int64 v51; // rdx
  __int64 v52; // r8
  PKSPIN_LOCK v53; // rsi
  __int64 v54; // r15
  bool v55; // r12
  char v56; // bl
  int v57; // eax
  int v58; // eax
  int v59; // esi
  __int64 v60; // rbx
  int v61; // ecx
  int v62; // eax
  __int64 v63; // rsi
  unsigned __int16 v64; // r13
  int v65; // r8d
  int v66; // r14d
  int v67; // eax
  int v68; // eax
  __int64 v69; // rbx
  _DWORD *InterfaceByIndex; // rax
  _DWORD *v71; // rax
  char updated; // al
  char v73; // r14
  _QWORD *i; // rax
  char v75; // cl
  _QWORD *j; // rax
  char v77; // cl
  __int64 v78; // r9
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // r9
  _DWORD *v83; // rcx
  int v84; // [rsp+20h] [rbp-E0h]
  __int64 v85; // [rsp+28h] [rbp-D8h]
  int v86; // [rsp+38h] [rbp-C8h]
  char v87; // [rsp+60h] [rbp-A0h]
  char v88; // [rsp+61h] [rbp-9Fh]
  unsigned int v89; // [rsp+64h] [rbp-9Ch]
  int v90; // [rsp+68h] [rbp-98h]
  int v92; // [rsp+70h] [rbp-90h] BYREF
  int v93; // [rsp+74h] [rbp-8Ch]
  __int64 v94; // [rsp+78h] [rbp-88h]
  __int16 v95[2]; // [rsp+80h] [rbp-80h] BYREF
  int v96; // [rsp+84h] [rbp-7Ch]
  int v97; // [rsp+88h] [rbp-78h]
  int v98; // [rsp+8Ch] [rbp-74h]
  int v99; // [rsp+90h] [rbp-70h]
  int v100; // [rsp+94h] [rbp-6Ch]
  __int64 v101; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h]
  __int64 v103; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v104; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v105; // [rsp+B8h] [rbp-48h]
  int v106; // [rsp+C0h] [rbp-40h] BYREF
  int v107; // [rsp+C4h] [rbp-3Ch] BYREF
  int v108; // [rsp+C8h] [rbp-38h] BYREF
  int v109; // [rsp+CCh] [rbp-34h] BYREF
  char *v110; // [rsp+D0h] [rbp-30h]
  __int64 v111; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v112; // [rsp+E0h] [rbp-20h]
  volatile signed __int32 *v113; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v114; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v115; // [rsp+F8h] [rbp-8h] BYREF
  char *v116; // [rsp+100h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v119; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v120; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v121; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v122[10]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v123[48]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v124[5]; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v125[5]; // [rsp+228h] [rbp+128h] BYREF

  v11 = a5;
  v12 = a6;
  v13 = a9;
  v116 = a10;
  HIWORD(v90) = a3;
  LOWORD(v90) = a2;
  v97 = 0;
  v99 = 0;
  v14 = SpinLock & -(__int64)(SpinLock != 0);
  v101 = 0LL;
  P = 0LL;
  v15 = 1;
  v87 = 1;
  v16 = 12;
  v103 = a5;
  v94 = a6;
  v110 = a9;
  if ( a2 != 2 )
    LOWORD(v16) = 14;
  v98 = v16;
  v17 = 0;
  v111 = 0LL;
  v112 = 0LL;
  memset(v123, 0, sizeof(v123));
  memset(v124, 0, sizeof(v124));
  v104 = 0LL;
  v105 = 0LL;
  v100 = 0;
  v88 = 0;
  LOBYTE(v93) = 0;
  if ( (_WORD)v90 == 2 )
    v18 = 12LL;
  else
    v18 = 14LL;
  if ( (unsigned int)KfdIsLayerEmpty(v18) )
  {
    v41 = 1;
    v92 = 1;
LABEL_64:
    if ( !qword_1C0208320
      || (LOBYTE(v86) = *(_BYTE *)(v12 + 16) & 1,
          LOWORD(v85) = a4,
          LOWORD(v84) = HIWORD(v90),
          v92 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, unsigned __int64, int, _QWORD))qword_1C0208320)(
                  (_WORD)v90 != 2 ? 0x29 : 0,
                  *(_QWORD *)(v12 + 32),
                  *(_QWORD *)(v12 + 24),
                  6LL,
                  v84,
                  v85,
                  v14,
                  v86,
                  *(_QWORD *)(v12 + 8)),
          v41 = v92,
          v92 == 1) )
    {
      v42 = v116;
      *v116 = v15;
      if ( !v15 )
      {
        *((_DWORD *)v42 + 1) = v99;
        *((_DWORD *)v42 + 3) = v100;
        v42[1] = v88;
        v42[2] = v93;
        *((_DWORD *)v42 + 2) = v17;
      }
    }
    goto LABEL_68;
  }
  v19 = *(unsigned int ***)(a6 + 56);
  if ( v19[5][5] != 131 )
  {
    v89 = *((_DWORD *)v19 + 12);
    goto LABEL_8;
  }
  v44 = *(_QWORD *)(a6 + 8);
  v89 = 0;
  if ( v44 )
  {
    v45 = *(_DWORD *)(v44 + 272);
    v46 = 0;
    v89 = 0;
    v47 = 0;
    v48 = 0;
    if ( !v45 )
    {
LABEL_79:
      v89 = v46;
      goto LABEL_80;
    }
    InterfaceByIndex = (_DWORD *)IppInspectFindInterfaceByIndex(0LL, **v19, v45);
    if ( InterfaceByIndex )
    {
      v47 = 1;
      v89 = InterfaceByIndex[12];
      IppDereferenceInterface(InterfaceByIndex);
    }
    v71 = (_DWORD *)IppInspectFindInterfaceByIndex(41LL, **v19, v45);
    if ( v71 )
    {
      v46 = v71[12];
      v48 = 1;
      IppDereferenceInterface(v71);
    }
    if ( v47 )
    {
      if ( !v48 )
        goto LABEL_80;
    }
    else if ( !v48 )
    {
      goto LABEL_160;
    }
    if ( !v47 )
    {
      v89 = v46;
      goto LABEL_81;
    }
LABEL_160:
    if ( v89 >= v46 )
      goto LABEL_79;
LABEL_80:
    if ( v47 )
    {
LABEL_83:
      v11 = v103;
      v13 = v110;
      v12 = v94;
      goto LABEL_8;
    }
LABEL_81:
    if ( !v48 )
      v89 = *((_DWORD *)v19 + 12);
    goto LABEL_83;
  }
LABEL_8:
  if ( !v14 )
  {
    v35 = 1;
    goto LABEL_133;
  }
  v20 = *(_DWORD *)(v14 + 32);
  if ( (v20 & 0x40000800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext(SpinLock);
    v97 = 256;
    goto LABEL_127;
  }
  if ( (v20 & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(SpinLock);
  if ( v13 )
  {
    v21 = *v13;
    if ( *v13 )
      goto LABEL_127;
    if ( v12 != v11 )
    {
LABEL_18:
      if ( !v21 )
        goto LABEL_19;
LABEL_127:
      v35 = 1;
      goto LABEL_45;
    }
    v22 = *(_QWORD *)(v11 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v22 + 40) + 20LL) != 6 )
      goto LABEL_17;
    if ( (*(_DWORD *)(SpinLock + 32) & 0x1000) == 0 )
      InitializeEndpointContextFromParentContext(SpinLock);
    KfdGetLayerCacheEpoch(*(unsigned __int16 *)(SpinLock + 400), &v106);
    v49 = v106;
    v50 = *(_DWORD *)(SpinLock + 376) == v106;
    v96 = v106;
    if ( !v50 )
      goto LABEL_17;
    if ( *(_DWORD *)(*(_QWORD *)(v22 + 40) + 20LL) == 131 )
      v51 = 0LL;
    else
      v51 = *(unsigned int *)(v22 + 48);
    v52 = 1LL;
    v53 = (PKSPIN_LOCK)(SpinLock + 272);
    if ( (*(_BYTE *)(SpinLock + 296) & 1) == 0 || (_DWORD)v51 == *(_DWORD *)(SpinLock + 300) )
      LOBYTE(v52) = 0;
    if ( (*(_DWORD *)(SpinLock + 36) & 0x8000) != 0 )
    {
      if ( (_DWORD)v51 )
      {
        updated = AleEdgeIFsUpdateOriginalProfileId(SpinLock + 272, v51, v52);
        v49 = v96;
        if ( updated )
          _InterlockedAnd((volatile signed __int32 *)(SpinLock + 36), 0xFFFF7FFF);
      }
    }
    if ( (_BYTE)v52 || (*(_DWORD *)(SpinLock + 32) & 0x100000) == 0 && (*(_DWORD *)(SpinLock + 36) & 0x800) != 0 )
    {
LABEL_17:
      v88 = 1;
      v21 = *v110;
      goto LABEL_18;
    }
    v54 = *(_QWORD *)(v22 + 16);
    v55 = 0;
    memset(&v117, 0, sizeof(v117));
    if ( (*(_BYTE *)(SpinLock + 296) & 1) != 0 )
    {
      if ( *(_DWORD *)(SpinLock + 304) == v49 && *v53 == v54 && (v56 = *(_BYTE *)(SpinLock + 288)) != 0 )
      {
        if ( *(_DWORD *)(SpinLock + 304) == v49 )
          goto LABEL_104;
      }
      else
      {
        v56 = 0;
      }
      v73 = v56;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v117);
      while ( *(_DWORD *)(SpinLock + 8) )
        ;
      if ( *(_DWORD *)(SpinLock + 304) == v96 )
      {
        if ( *v53 == v54 )
        {
          v56 = *(_BYTE *)(SpinLock + 288);
          v55 = v56 != 0;
          if ( !v56 )
            v56 = v73;
        }
        else
        {
          for ( i = *(_QWORD **)(SpinLock + 280); i; i = (_QWORD *)*i )
          {
            if ( *(i - 1) == v54 )
            {
              v75 = *(_BYTE *)(SpinLock + 288);
              v55 = v75 != 0;
              if ( !v75 )
                v75 = v56;
              v56 = v75;
              break;
            }
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&v117);
      if ( v55 )
      {
        v13 = v110;
LABEL_104:
        if ( v56 == 1 )
        {
          *v13 = 1;
          v35 = 1;
          goto LABEL_45;
        }
      }
    }
    v12 = v94;
    goto LABEL_17;
  }
LABEL_19:
  v23 = 0;
  KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v14 + 400), &v107);
  v25 = v107;
  v26 = *(_DWORD *)(v14 + 376) != v107;
  if ( (*(_DWORD *)(v14 + 36) & 0x80000) != 0 )
  {
    v23 = 512;
    _InterlockedAnd((volatile signed __int32 *)(v14 + 36), 0xFFF7FFFF);
  }
  v27 = v23 | 1;
  if ( !v26 )
    v27 = v23;
  v28 = 82;
  v29 = 85;
  if ( *(_WORD *)(v14 + 40) != 2 )
  {
    v28 = 86;
    v29 = 89;
  }
  while ( v28 <= v29 )
  {
    KfdGetLayerPreclassifyEpoch(v28, &v108);
    if ( v108 != *(_DWORD *)(v14 + 4LL * ((v28 - 82) % 4) + 384) )
    {
      v27 |= 0x8000u;
      break;
    }
    ++v28;
  }
  v30 = (_QWORD *)(v14 + 272);
  LOBYTE(v24) = (*(_BYTE *)(v14 + 296) & 1) != 0 && v89 != *(_DWORD *)(v14 + 300);
  if ( (*(_DWORD *)(v14 + 36) & 0x8000) != 0
    && v89
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v14 + 272, v89, v24) )
  {
    _InterlockedAnd((volatile signed __int32 *)(v14 + 36), 0xFFFF7FFF);
  }
  v31 = v27 | 8;
  if ( !(_BYTE)v24 )
    v31 = v27;
  if ( (*(_DWORD *)(v14 + 32) & 0x100000) == 0 && (*(_DWORD *)(v14 + 36) & 0x800) != 0 )
  {
    v31 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(v14 + 36), 0xFFFFF7FF);
  }
  v32 = *(_QWORD *)(v12 + 56);
  v33 = 0;
  v34 = *(_QWORD *)(v32 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (*(_BYTE *)(v14 + 296) & 1) == 0 )
    goto LABEL_125;
  if ( *(_DWORD *)(v14 + 304) != v25
    || *v30 != v34
    || !*(_BYTE *)(v14 + 288)
    || (LOBYTE(v93) = *(_BYTE *)(v14 + 288), *(_DWORD *)(v14 + 304) != v25) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
    while ( *(_DWORD *)(v14 + 8) )
      ;
    if ( *(_DWORD *)(v14 + 304) == v25 )
    {
      if ( *v30 == v34 )
      {
        v59 = *(unsigned __int8 *)(v14 + 288);
        v33 = (_BYTE)v59 != 0;
        if ( !(_BYTE)v59 )
          v59 = (unsigned __int8)v93;
        v93 = v59;
      }
      else
      {
        for ( j = *(_QWORD **)(v14 + 280); j; j = (_QWORD *)*j )
        {
          if ( *(j - 1) == v34 )
          {
            v77 = *(_BYTE *)(v14 + 288);
            v33 = v77 != 0;
            if ( !v77 )
              v77 = v93;
            LOBYTE(v93) = v77;
            break;
          }
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v33 )
LABEL_125:
      v31 |= 2u;
  }
  if ( (*(_DWORD *)(v14 + 36) & 0x800000) != 0 )
  {
    v31 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(v14 + 36), 0xFF7FFFFF);
  }
  if ( v31 )
  {
    v35 = 0;
    v99 = v31;
    v87 = 0;
    v100 = v25;
    v97 = 256;
  }
  else
  {
    v35 = 1;
    v87 = 1;
  }
LABEL_45:
  P = 0LL;
  LODWORD(v101) = 0;
  if ( (*(_DWORD *)(v14 + 168) & 0x4000) != 0 )
  {
    memset(&v119, 0, sizeof(v119));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &v119);
    while ( *(_DWORD *)(v14 + 8) )
      ;
    v69 = WfpBufferCopy(*(void **)(v14 + 240), *(unsigned int *)(v14 + 232), 0x52537049u);
    LODWORD(v101) = *(_DWORD *)(v14 + 232);
    KeReleaseInStackQueuedSpinLock(&v119);
    if ( v69 )
    {
      WfpNamedPoolFree(0x52537049u);
      P = 0LL;
      LODWORD(v101) = 0;
      WfpReportError(v69, (int)"WfpAleCopySecurityRealmIdFromEndpoint");
    }
  }
  if ( !*(_QWORD *)(v14 + 312) )
    goto LABEL_132;
  v36 = KfRaiseIrql(2u);
  memset(&v120, 0, sizeof(v120));
  _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v14) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &v120);
    _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v120);
  }
  v37 = *(__int64 **)(v14 + 312);
  if ( !v37 )
  {
    v17 = v89;
LABEL_202:
    v39 = 0LL;
    goto LABEL_55;
  }
  v38 = *(__int64 **)(v14 + 312);
  do
  {
    v39 = (volatile signed __int32 *)v38;
    if ( *((_WORD *)v38 + 24) == (_WORD)v98 )
      break;
    v38 = (__int64 *)*v38;
    v39 = 0LL;
  }
  while ( v38 != v37 );
  v17 = v89;
  if ( v39 )
  {
    if ( *((_DWORD *)v39 + 10) == v89 )
    {
      _InterlockedAdd(v39 + 13, 1u);
      goto LABEL_55;
    }
    goto LABEL_202;
  }
LABEL_55:
  _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
  KeLowerIrql(v36);
  v113 = v39;
  if ( !v39 )
  {
LABEL_132:
    v12 = v94;
    goto LABEL_133;
  }
  KfdGetLayerCacheEpoch((unsigned __int16)v98, v14 + 344);
  if ( *(_DWORD *)(v14 + 344) != *((_DWORD *)v39 + 11) )
  {
    TlShimPurgeLayerCache(v14, v39);
    TlShimReleaseLayerCache(&v113);
    goto LABEL_132;
  }
  v12 = v94;
  v40 = a8;
  if ( (unsigned __int8)TlShimDirectClassify(
                          (PKSPIN_LOCK)v14,
                          SHIWORD(v90),
                          a4,
                          v94,
                          0LL,
                          a8,
                          v35 ^ 1u,
                          0,
                          (__int64)&v92) )
  {
    v115 = v39;
    if ( _InterlockedExchangeAdd(v39 + 13, 0xFFFFFFFF) == 1 )
    {
      KfdReleaseCachedFilters(v39 + 4);
      WfpPoolFree(v39 + 8);
      WfpPoolFree(&v115);
    }
    v41 = v92;
LABEL_61:
    if ( !v41 )
    {
      v79 = *(_QWORD *)(v12 + 8);
      if ( (*(_DWORD *)(v79 + 136) & 0x400000) == 0 )
        goto LABEL_68;
      LOWORD(v85) = a4;
      LOWORD(v84) = HIWORD(v90);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_1C0208330)(
        (unsigned __int16)v90,
        *(_QWORD *)(v12 + 32),
        *(_QWORD *)(v12 + 24),
        6LL,
        v84,
        v85,
        v79,
        v40);
    }
    if ( v41 == 1 )
    {
      v15 = v87;
      goto LABEL_64;
    }
LABEL_68:
    if ( v14 && (*(_DWORD *)(v14 + 32) & 0x100000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v14 + 32), 0x200000u);
      v41 = v92;
    }
    if ( v41 == 1 )
    {
      v41 = 0;
      memset(v125, 0, sizeof(v125));
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        v41 = 1;
      }
      else
      {
        memset(v122, 0, sizeof(v122));
        v122[1] = *(_QWORD *)(v12 + 8);
        LODWORD(v122[5]) = v90;
        WORD2(v122[5]) = a4;
        v122[2] = v14;
        LODWORD(v122[8]) = 1;
        v122[3] = v12;
        LOWORD(v122[0]) = 78;
        LODWORD(v122[6]) = 6;
        if ( v14 )
        {
          if ( *(_DWORD *)(v14 + 24) != 6 || (*(_DWORD *)(v14 + 32) & 0x10) != 0 )
            v14 = *(_QWORD *)(v14 + 504);
          if ( v14 )
          {
            v57 = 1;
            if ( *(_DWORD *)(v14 + 688) == 1 )
              v57 = 3;
            LODWORD(v122[8]) = v57;
          }
        }
        v58 = KfdClassify2(v122, v125);
        if ( !v58 )
        {
          if ( LODWORD(v125[0]) == 4097 )
            v41 = 2 * (BYTE4(v125[3]) & 1);
          else
            v41 = 1;
        }
        memset(&v121, 0, sizeof(v121));
        if ( v58 < 0 || LODWORD(v125[0]) == 4097 )
        {
          WfpAcquireSpinLock(&gWfpAudit, &v121);
          memset(&dword_1C0207E88, 0, 0x320uLL);
          qword_1C0207F90 = LOWORD(v122[0]);
          dword_1C0207E88 = 1;
          qword_1C0207FA0 = v125[2] & 0xFFFFFFFFFFFFLL;
          word_1C0207FE0 = 16;
          dword_1C0207FA8 = 5152;
          byte_1C0208148 = 1;
          if ( LOWORD(v122[0]) == 78 )
          {
            MarshalInTransportLayerAuditV2(v122, &dword_1C0207E88);
          }
          else if ( LOWORD(v122[0]) == 79 )
          {
            MarshalOutTransportLayerAuditV2(v122, &dword_1C0207E88);
          }
          KfdAuditEvent(&dword_1C0207E88);
          KfdDiagnoseEvent(&dword_1C0207E88, v80, v81, v82);
          if ( gWfpPerProContext )
          {
            v83 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( *v83 == 4 )
              *v83 = 0;
          }
          KeReleaseInStackQueuedSpinLock(&v121);
        }
      }
    }
    goto LABEL_74;
  }
  TlShimPurgeLayerCache(v14, v39);
  TlShimReleaseLayerCache(&v113);
LABEL_133:
  if ( (unsigned __int8)WfpShimGetStorageForClassifyValues(&v103, &v114, 0LL, 0LL) )
  {
    v60 = v103;
    v61 = v97 | 1;
    v17 = v89;
    if ( (*(_BYTE *)(v12 + 16) & 1) == 0 )
      v61 = v97;
    v62 = TlShimMarshalInTransportFields((unsigned __int16)v90, 6, HIWORD(v90), a4, v12, v89, v61, (__int64)&v101, v103);
    v63 = v114;
    v64 = v98;
    LOBYTE(v65) = a7;
    HIDWORD(v111) = v62;
    LOWORD(v111) = v98;
    v112 = v60;
    TlShimSetInTransportMetadata(v14, v12, v65, a8, v35, (__int64)v123, v114);
    v105 = &v104;
    v104 = (__int64)&v104;
    if ( v14 )
      *(_QWORD *)(v63 + 512) = &v104;
    v66 = KfdClassify(v64, &v111, v63, *(_QWORD *)(v12 + 8), 0LL, v124);
    if ( qword_1C0208308 && (unsigned int)qword_1C0208308(*(_QWORD *)(v12 + 8), v95, &v109) )
    {
      *(_DWORD *)(v60 + 152) = v109;
      *(_WORD *)(v60 + 88) = v95[0];
      *(_QWORD *)(v63 + 512) = 0LL;
      v66 = KfdClassify(v64, &v111, v63, *(_QWORD *)(v12 + 8), 0LL, v124);
    }
    else if ( v14 )
    {
      if ( !*(_DWORD *)(v63 + 536) || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)v14, (__int64)&v104, v85) >= 0 )
        goto LABEL_143;
LABEL_210:
      KfdReleaseCachedFilters(&v104);
LABEL_143:
      if ( v66 )
      {
        memset(v124, 0, sizeof(v124));
        v67 = 4097;
        LODWORD(v124[0]) = 4097;
      }
      else
      {
        v67 = v124[0];
      }
      v50 = v67 == 4097;
      v68 = 1;
      if ( v50 )
      {
        if ( (v124[3] & 0x100000000LL) == 0 )
        {
          v41 = 0;
          *(_QWORD *)(v63 + 512) = 0LL;
          v78 = *(_QWORD *)(v12 + 8);
          v92 = 0;
          WfpShimIndicateDiscardGeneral(v64, (int)&v111, v63, v78, 0, (__int64)v124);
          goto LABEL_147;
        }
        v68 = 2;
      }
      v92 = v68;
      v41 = v68;
LABEL_147:
      WfpShimReturnStorageForClassifyValues(&v103, &v114, 0LL, 0LL);
      v40 = a8;
      goto LABEL_61;
    }
    if ( !*(_DWORD *)(v63 + 536) )
      goto LABEL_143;
    goto LABEL_210;
  }
  v41 = 0;
LABEL_74:
  if ( P )
    ExFreePoolWithTag(P, 0x52537049u);
  return v41;
}
