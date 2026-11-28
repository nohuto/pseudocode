/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x1C005C674
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0035C50 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0011B30 (WfpShimIndicateDiscardGeneral.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     TlShimDirectClassify @ 0x1C00A75F0 (TlShimDirectClassify.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00A7AEC (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00A7B84 (TlShimCacheMatchedFilterList.c)
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     TlShimMarshalInTransportFields @ 0x1C00A940C (TlShimMarshalInTransportFields.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A9840 (WfpShimGetStorageForClassifyValues.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00B0924 (IppInspectFindInterfaceByIndex.c)
 *     TlShimPurgeLayerCache @ 0x1C00C814C (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00C81D4 (TlShimReleaseLayerCache.c)
 *     TlShimSetInTransportMetadata @ 0x1C00D0448 (TlShimSetInTransportMetadata.c)
 *     WfpAcquireSpinLock @ 0x1C00D25AC (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0158F3C (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0158FF0 (MarshalOutTransportLayerAuditV2.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C016A79C (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpBufferCopy @ 0x1C017652C (WfpBufferCopy.c)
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
  __int64 v25; // r9
  int v26; // r13d
  bool v27; // cl
  int v28; // r14d
  unsigned __int16 v29; // bx
  unsigned __int16 v30; // si
  _QWORD *v31; // rsi
  int v32; // ebx
  __int64 v33; // rax
  bool v34; // r12
  __int64 v35; // r14
  char v36; // r14
  KIRQL v37; // bl
  __int64 *v38; // rcx
  __int64 *v39; // rax
  volatile signed __int32 *v40; // rsi
  int v41; // r13d
  unsigned int v42; // ebx
  char *v43; // rax
  __int64 v45; // rax
  unsigned int v46; // esi
  unsigned int v47; // ebx
  int v48; // r14d
  int v49; // r12d
  __int64 v50; // r9
  int v51; // ecx
  bool v52; // zf
  __int64 v53; // rdx
  __int64 v54; // r8
  PKSPIN_LOCK v55; // rsi
  __int64 v56; // r15
  bool v57; // r12
  char v58; // bl
  int v59; // eax
  int v60; // eax
  int v61; // esi
  __int64 v62; // rbx
  int v63; // ecx
  int v64; // eax
  __int64 v65; // rsi
  unsigned __int16 v66; // r13
  int v67; // r8d
  int v68; // r14d
  int v69; // eax
  int v70; // eax
  __int64 v71; // rbx
  _DWORD *InterfaceByIndex; // rax
  _DWORD *v73; // rax
  char updated; // al
  char v75; // r14
  _QWORD *i; // rax
  char v77; // cl
  _QWORD *j; // rax
  char v79; // cl
  __int64 v80; // r9
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // r9
  _DWORD *v85; // rcx
  int v86; // [rsp+20h] [rbp-E0h]
  __int64 v87; // [rsp+28h] [rbp-D8h]
  int v88; // [rsp+38h] [rbp-C8h]
  char v89; // [rsp+60h] [rbp-A0h]
  char v90; // [rsp+61h] [rbp-9Fh]
  unsigned int v91; // [rsp+64h] [rbp-9Ch]
  int v92; // [rsp+68h] [rbp-98h]
  int v94; // [rsp+70h] [rbp-90h] BYREF
  int v95; // [rsp+74h] [rbp-8Ch]
  __int64 v96; // [rsp+78h] [rbp-88h]
  __int16 v97[2]; // [rsp+80h] [rbp-80h] BYREF
  int v98; // [rsp+84h] [rbp-7Ch]
  int v99; // [rsp+88h] [rbp-78h]
  int v100; // [rsp+8Ch] [rbp-74h]
  int v101; // [rsp+90h] [rbp-70h]
  int v102; // [rsp+94h] [rbp-6Ch]
  __int64 v103; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+A0h] [rbp-60h]
  __int64 v105; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v106; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v107; // [rsp+B8h] [rbp-48h]
  int v108; // [rsp+C0h] [rbp-40h] BYREF
  int v109; // [rsp+C4h] [rbp-3Ch] BYREF
  int v110; // [rsp+C8h] [rbp-38h] BYREF
  int v111; // [rsp+CCh] [rbp-34h] BYREF
  char *v112; // [rsp+D0h] [rbp-30h]
  __int64 v113; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v114; // [rsp+E0h] [rbp-20h]
  volatile signed __int32 *v115; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v116; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v117; // [rsp+F8h] [rbp-8h] BYREF
  char *v118; // [rsp+100h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE v119; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v121; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v122; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v123; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v124[10]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v125[48]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v126[5]; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v127[5]; // [rsp+228h] [rbp+128h] BYREF

  v11 = a5;
  v12 = a6;
  v13 = a9;
  v118 = a10;
  HIWORD(v92) = a3;
  LOWORD(v92) = a2;
  v99 = 0;
  v101 = 0;
  v14 = SpinLock & -(__int64)(SpinLock != 0);
  v103 = 0LL;
  P = 0LL;
  v15 = 1;
  v89 = 1;
  v16 = 12;
  v105 = a5;
  v96 = a6;
  v112 = a9;
  if ( a2 != 2 )
    LOWORD(v16) = 14;
  v100 = v16;
  v17 = 0;
  v113 = 0LL;
  v114 = 0LL;
  memset(v125, 0, sizeof(v125));
  memset(v126, 0, sizeof(v126));
  v106 = 0LL;
  v107 = 0LL;
  v102 = 0;
  v90 = 0;
  LOBYTE(v95) = 0;
  if ( (_WORD)v92 == 2 )
    v18 = 12LL;
  else
    v18 = 14LL;
  if ( (unsigned int)KfdIsLayerEmpty(v18) )
  {
    v42 = 1;
    v94 = 1;
LABEL_64:
    if ( !qword_1C0208340
      || (LOBYTE(v88) = *(_BYTE *)(v12 + 16) & 1,
          LOWORD(v87) = a4,
          LOWORD(v86) = HIWORD(v92),
          v94 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, unsigned __int64, int, _QWORD))qword_1C0208340)(
                  (_WORD)v92 != 2 ? 0x29 : 0,
                  *(_QWORD *)(v12 + 32),
                  *(_QWORD *)(v12 + 24),
                  6LL,
                  v86,
                  v87,
                  v14,
                  v88,
                  *(_QWORD *)(v12 + 8)),
          v42 = v94,
          v94 == 1) )
    {
      v43 = v118;
      *v118 = v15;
      if ( !v15 )
      {
        *((_DWORD *)v43 + 1) = v101;
        *((_DWORD *)v43 + 3) = v102;
        v43[1] = v90;
        v43[2] = v95;
        *((_DWORD *)v43 + 2) = v17;
      }
    }
    goto LABEL_68;
  }
  v19 = *(unsigned int ***)(a6 + 56);
  if ( v19[5][5] != 131 )
  {
    v91 = *((_DWORD *)v19 + 12);
    goto LABEL_8;
  }
  v45 = *(_QWORD *)(a6 + 8);
  v91 = 0;
  if ( v45 )
  {
    v46 = *(_DWORD *)(v45 + 272);
    v47 = 0;
    v91 = 0;
    v48 = 0;
    v49 = 0;
    if ( !v46 )
    {
LABEL_79:
      v91 = v47;
      goto LABEL_80;
    }
    InterfaceByIndex = (_DWORD *)IppInspectFindInterfaceByIndex(0LL, **v19, v46);
    if ( InterfaceByIndex )
    {
      v48 = 1;
      v91 = InterfaceByIndex[12];
      IppDereferenceInterface(InterfaceByIndex);
    }
    v73 = (_DWORD *)IppInspectFindInterfaceByIndex(41LL, **v19, v46);
    if ( v73 )
    {
      v47 = v73[12];
      v49 = 1;
      IppDereferenceInterface(v73);
    }
    if ( v48 )
    {
      if ( !v49 )
        goto LABEL_80;
    }
    else if ( !v49 )
    {
      goto LABEL_160;
    }
    if ( !v48 )
    {
      v91 = v47;
      goto LABEL_81;
    }
LABEL_160:
    if ( v91 >= v47 )
      goto LABEL_79;
LABEL_80:
    if ( v48 )
    {
LABEL_83:
      v11 = v105;
      v13 = v112;
      v12 = v96;
      goto LABEL_8;
    }
LABEL_81:
    if ( !v49 )
      v91 = *((_DWORD *)v19 + 12);
    goto LABEL_83;
  }
LABEL_8:
  if ( !v14 )
  {
    v36 = 1;
    goto LABEL_133;
  }
  v20 = *(_DWORD *)(v14 + 32);
  if ( (v20 & 0x40000800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext(SpinLock);
    v99 = 256;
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
      v36 = 1;
      goto LABEL_45;
    }
    v22 = *(_QWORD *)(v11 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v22 + 40) + 20LL) != 6 )
      goto LABEL_17;
    if ( (*(_DWORD *)(SpinLock + 32) & 0x1000) == 0 )
      InitializeEndpointContextFromParentContext(SpinLock);
    KfdGetLayerCacheEpoch(*(unsigned __int16 *)(SpinLock + 400), &v108);
    v51 = v108;
    v52 = *(_DWORD *)(SpinLock + 376) == v108;
    v98 = v108;
    if ( !v52 )
      goto LABEL_17;
    if ( *(_DWORD *)(*(_QWORD *)(v22 + 40) + 20LL) == 131 )
      v53 = 0LL;
    else
      v53 = *(unsigned int *)(v22 + 48);
    v54 = 1LL;
    v55 = (PKSPIN_LOCK)(SpinLock + 272);
    if ( (*(_BYTE *)(SpinLock + 296) & 1) == 0 || (_DWORD)v53 == *(_DWORD *)(SpinLock + 300) )
      LOBYTE(v54) = 0;
    if ( (*(_DWORD *)(SpinLock + 36) & 0x8000) != 0 )
    {
      if ( (_DWORD)v53 )
      {
        updated = AleEdgeIFsUpdateOriginalProfileId(SpinLock + 272, v53, v54, v50);
        v51 = v98;
        if ( updated )
          _InterlockedAnd((volatile signed __int32 *)(SpinLock + 36), 0xFFFF7FFF);
      }
    }
    if ( (_BYTE)v54 || (*(_DWORD *)(SpinLock + 32) & 0x100000) == 0 && (*(_DWORD *)(SpinLock + 36) & 0x800) != 0 )
    {
LABEL_17:
      v90 = 1;
      v21 = *v112;
      goto LABEL_18;
    }
    v56 = *(_QWORD *)(v22 + 16);
    v57 = 0;
    memset(&v119, 0, sizeof(v119));
    if ( (*(_BYTE *)(SpinLock + 296) & 1) != 0 )
    {
      if ( *(_DWORD *)(SpinLock + 304) == v51 && *v55 == v56 && (v58 = *(_BYTE *)(SpinLock + 288)) != 0 )
      {
        if ( *(_DWORD *)(SpinLock + 304) == v51 )
          goto LABEL_104;
      }
      else
      {
        v58 = 0;
      }
      v75 = v58;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v119);
      while ( *(_DWORD *)(SpinLock + 8) )
        ;
      if ( *(_DWORD *)(SpinLock + 304) == v98 )
      {
        if ( *v55 == v56 )
        {
          v58 = *(_BYTE *)(SpinLock + 288);
          v57 = v58 != 0;
          if ( !v58 )
            v58 = v75;
        }
        else
        {
          for ( i = *(_QWORD **)(SpinLock + 280); i; i = (_QWORD *)*i )
          {
            if ( *(i - 1) == v56 )
            {
              v77 = *(_BYTE *)(SpinLock + 288);
              v57 = v77 != 0;
              if ( !v77 )
                v77 = v58;
              v58 = v77;
              break;
            }
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&v119);
      if ( v57 )
      {
        v13 = v112;
LABEL_104:
        if ( v58 == 1 )
        {
          *v13 = 1;
          v36 = 1;
          goto LABEL_45;
        }
      }
    }
    v12 = v96;
    goto LABEL_17;
  }
LABEL_19:
  v23 = 0;
  KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v14 + 400), &v109);
  v26 = v109;
  v27 = *(_DWORD *)(v14 + 376) != v109;
  if ( (*(_DWORD *)(v14 + 36) & 0x80000) != 0 )
  {
    v23 = 512;
    _InterlockedAnd((volatile signed __int32 *)(v14 + 36), 0xFFF7FFFF);
  }
  v28 = v23 | 1;
  if ( !v27 )
    v28 = v23;
  v29 = 82;
  v30 = 85;
  if ( *(_WORD *)(v14 + 40) != 2 )
  {
    v29 = 86;
    v30 = 89;
  }
  while ( v29 <= v30 )
  {
    KfdGetLayerPreclassifyEpoch(v29, &v110);
    if ( v110 != *(_DWORD *)(v14 + 4LL * ((v29 - 82) % 4) + 384) )
    {
      v28 |= 0x8000u;
      break;
    }
    ++v29;
  }
  v31 = (_QWORD *)(v14 + 272);
  LOBYTE(v24) = (*(_BYTE *)(v14 + 296) & 1) != 0 && v91 != *(_DWORD *)(v14 + 300);
  if ( (*(_DWORD *)(v14 + 36) & 0x8000) != 0
    && v91
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v14 + 272, v91, v24, v25) )
  {
    _InterlockedAnd((volatile signed __int32 *)(v14 + 36), 0xFFFF7FFF);
  }
  v32 = v28 | 8;
  if ( !(_BYTE)v24 )
    v32 = v28;
  if ( (*(_DWORD *)(v14 + 32) & 0x100000) == 0 && (*(_DWORD *)(v14 + 36) & 0x800) != 0 )
  {
    v32 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(v14 + 36), 0xFFFFF7FF);
  }
  v33 = *(_QWORD *)(v12 + 56);
  v34 = 0;
  v35 = *(_QWORD *)(v33 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (*(_BYTE *)(v14 + 296) & 1) == 0 )
    goto LABEL_125;
  if ( *(_DWORD *)(v14 + 304) != v26
    || *v31 != v35
    || !*(_BYTE *)(v14 + 288)
    || (LOBYTE(v95) = *(_BYTE *)(v14 + 288), *(_DWORD *)(v14 + 304) != v26) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
    while ( *(_DWORD *)(v14 + 8) )
      ;
    if ( *(_DWORD *)(v14 + 304) == v26 )
    {
      if ( *v31 == v35 )
      {
        v61 = *(unsigned __int8 *)(v14 + 288);
        v34 = (_BYTE)v61 != 0;
        if ( !(_BYTE)v61 )
          v61 = (unsigned __int8)v95;
        v95 = v61;
      }
      else
      {
        for ( j = *(_QWORD **)(v14 + 280); j; j = (_QWORD *)*j )
        {
          if ( *(j - 1) == v35 )
          {
            v79 = *(_BYTE *)(v14 + 288);
            v34 = v79 != 0;
            if ( !v79 )
              v79 = v95;
            LOBYTE(v95) = v79;
            break;
          }
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v34 )
LABEL_125:
      v32 |= 2u;
  }
  if ( (*(_DWORD *)(v14 + 36) & 0x800000) != 0 )
  {
    v32 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(v14 + 36), 0xFF7FFFFF);
  }
  if ( v32 )
  {
    v36 = 0;
    v101 = v32;
    v89 = 0;
    v102 = v26;
    v99 = 256;
  }
  else
  {
    v36 = 1;
    v89 = 1;
  }
LABEL_45:
  P = 0LL;
  LODWORD(v103) = 0;
  if ( (*(_DWORD *)(v14 + 168) & 0x4000) != 0 )
  {
    memset(&v121, 0, sizeof(v121));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &v121);
    while ( *(_DWORD *)(v14 + 8) )
      ;
    v71 = WfpBufferCopy(*(void **)(v14 + 240), *(unsigned int *)(v14 + 232), 0x52537049u);
    LODWORD(v103) = *(_DWORD *)(v14 + 232);
    KeReleaseInStackQueuedSpinLock(&v121);
    if ( v71 )
    {
      WfpNamedPoolFree(0x52537049u);
      P = 0LL;
      LODWORD(v103) = 0;
      WfpReportError(v71, (int)"WfpAleCopySecurityRealmIdFromEndpoint");
    }
  }
  if ( !*(_QWORD *)(v14 + 312) )
    goto LABEL_132;
  v37 = KfRaiseIrql(2u);
  memset(&v122, 0, sizeof(v122));
  _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v14) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &v122);
    _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v122);
  }
  v38 = *(__int64 **)(v14 + 312);
  if ( !v38 )
  {
    v17 = v91;
LABEL_202:
    v40 = 0LL;
    goto LABEL_55;
  }
  v39 = *(__int64 **)(v14 + 312);
  do
  {
    v40 = (volatile signed __int32 *)v39;
    if ( *((_WORD *)v39 + 24) == (_WORD)v100 )
      break;
    v39 = (__int64 *)*v39;
    v40 = 0LL;
  }
  while ( v39 != v38 );
  v17 = v91;
  if ( v40 )
  {
    if ( *((_DWORD *)v40 + 10) == v91 )
    {
      _InterlockedAdd(v40 + 13, 1u);
      goto LABEL_55;
    }
    goto LABEL_202;
  }
LABEL_55:
  _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
  KeLowerIrql(v37);
  v115 = v40;
  if ( !v40 )
  {
LABEL_132:
    v12 = v96;
    goto LABEL_133;
  }
  KfdGetLayerCacheEpoch((unsigned __int16)v100, v14 + 344);
  if ( *(_DWORD *)(v14 + 344) != *((_DWORD *)v40 + 11) )
  {
    TlShimPurgeLayerCache(v14, v40);
    TlShimReleaseLayerCache(&v115);
    goto LABEL_132;
  }
  v12 = v96;
  v41 = a8;
  if ( (unsigned __int8)TlShimDirectClassify(
                          (PKSPIN_LOCK)v14,
                          SHIWORD(v92),
                          a4,
                          v96,
                          0LL,
                          a8,
                          v36 ^ 1u,
                          0,
                          (__int64)&v94) )
  {
    v117 = v40;
    if ( _InterlockedExchangeAdd(v40 + 13, 0xFFFFFFFF) == 1 )
    {
      KfdReleaseCachedFilters(v40 + 4);
      WfpPoolFree(v40 + 8);
      WfpPoolFree(&v117);
    }
    v42 = v94;
LABEL_61:
    if ( !v42 )
    {
      v81 = *(_QWORD *)(v12 + 8);
      if ( (*(_DWORD *)(v81 + 136) & 0x400000) == 0 )
        goto LABEL_68;
      LOWORD(v87) = a4;
      LOWORD(v86) = HIWORD(v92);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_1C0208350)(
        (unsigned __int16)v92,
        *(_QWORD *)(v12 + 32),
        *(_QWORD *)(v12 + 24),
        6LL,
        v86,
        v87,
        v81,
        v41);
    }
    if ( v42 == 1 )
    {
      v15 = v89;
      goto LABEL_64;
    }
LABEL_68:
    if ( v14 && (*(_DWORD *)(v14 + 32) & 0x100000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v14 + 32), 0x200000u);
      v42 = v94;
    }
    if ( v42 == 1 )
    {
      v42 = 0;
      memset(v127, 0, sizeof(v127));
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        v42 = 1;
      }
      else
      {
        memset(v124, 0, sizeof(v124));
        v124[1] = *(_QWORD *)(v12 + 8);
        LODWORD(v124[5]) = v92;
        WORD2(v124[5]) = a4;
        v124[2] = v14;
        LODWORD(v124[8]) = 1;
        v124[3] = v12;
        LOWORD(v124[0]) = 78;
        LODWORD(v124[6]) = 6;
        if ( v14 )
        {
          if ( *(_DWORD *)(v14 + 24) != 6 || (*(_DWORD *)(v14 + 32) & 0x10) != 0 )
            v14 = *(_QWORD *)(v14 + 504);
          if ( v14 )
          {
            v59 = 1;
            if ( *(_DWORD *)(v14 + 688) == 1 )
              v59 = 3;
            LODWORD(v124[8]) = v59;
          }
        }
        v60 = KfdClassify2(v124, v127);
        if ( !v60 )
        {
          if ( LODWORD(v127[0]) == 4097 )
            v42 = 2 * (BYTE4(v127[3]) & 1);
          else
            v42 = 1;
        }
        memset(&v123, 0, sizeof(v123));
        if ( v60 < 0 || LODWORD(v127[0]) == 4097 )
        {
          WfpAcquireSpinLock(&gWfpAudit, &v123);
          memset(&dword_1C0207EA8, 0, 0x320uLL);
          qword_1C0207FB0 = LOWORD(v124[0]);
          dword_1C0207EA8 = 1;
          qword_1C0207FC0 = v127[2] & 0xFFFFFFFFFFFFLL;
          word_1C0208000 = 16;
          dword_1C0207FC8 = 5152;
          byte_1C0208168 = 1;
          if ( LOWORD(v124[0]) == 78 )
          {
            MarshalInTransportLayerAuditV2(v124, &dword_1C0207EA8);
          }
          else if ( LOWORD(v124[0]) == 79 )
          {
            MarshalOutTransportLayerAuditV2(v124, &dword_1C0207EA8);
          }
          KfdAuditEvent(&dword_1C0207EA8);
          KfdDiagnoseEvent(&dword_1C0207EA8, v82, v83, v84);
          if ( gWfpPerProContext )
          {
            v85 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( *v85 == 4 )
              *v85 = 0;
          }
          KeReleaseInStackQueuedSpinLock(&v123);
        }
      }
    }
    goto LABEL_74;
  }
  TlShimPurgeLayerCache(v14, v40);
  TlShimReleaseLayerCache(&v115);
LABEL_133:
  if ( (unsigned __int8)WfpShimGetStorageForClassifyValues(&v105, &v116, 0LL, 0LL) )
  {
    v62 = v105;
    v63 = v99 | 1;
    v17 = v91;
    if ( (*(_BYTE *)(v12 + 16) & 1) == 0 )
      v63 = v99;
    v64 = TlShimMarshalInTransportFields((unsigned __int16)v92, 6, HIWORD(v92), a4, v12, v91, v63, (__int64)&v103, v105);
    v65 = v116;
    v66 = v100;
    LOBYTE(v67) = a7;
    HIDWORD(v113) = v64;
    LOWORD(v113) = v100;
    v114 = v62;
    TlShimSetInTransportMetadata(v14, v12, v67, a8, v36, (__int64)v125, v116);
    v107 = &v106;
    v106 = (__int64)&v106;
    if ( v14 )
      *(_QWORD *)(v65 + 512) = &v106;
    v68 = KfdClassify(v66, &v113, v65, *(_QWORD *)(v12 + 8), 0LL, v126);
    if ( qword_1C0208328 && (unsigned int)qword_1C0208328(*(_QWORD *)(v12 + 8), v97, &v111) )
    {
      *(_DWORD *)(v62 + 152) = v111;
      *(_WORD *)(v62 + 88) = v97[0];
      *(_QWORD *)(v65 + 512) = 0LL;
      v68 = KfdClassify(v66, &v113, v65, *(_QWORD *)(v12 + 8), 0LL, v126);
    }
    else if ( v14 )
    {
      if ( !*(_DWORD *)(v65 + 536) || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)v14, (__int64)&v106, v87) >= 0 )
        goto LABEL_143;
LABEL_210:
      KfdReleaseCachedFilters(&v106);
LABEL_143:
      if ( v68 )
      {
        memset(v126, 0, sizeof(v126));
        v69 = 4097;
        LODWORD(v126[0]) = 4097;
      }
      else
      {
        v69 = v126[0];
      }
      v52 = v69 == 4097;
      v70 = 1;
      if ( v52 )
      {
        if ( (v126[3] & 0x100000000LL) == 0 )
        {
          v42 = 0;
          *(_QWORD *)(v65 + 512) = 0LL;
          v80 = *(_QWORD *)(v12 + 8);
          v94 = 0;
          WfpShimIndicateDiscardGeneral(v66, (int)&v113, v65, v80, 0, (__int64)v126);
          goto LABEL_147;
        }
        v70 = 2;
      }
      v94 = v70;
      v42 = v70;
LABEL_147:
      WfpShimReturnStorageForClassifyValues(&v105, &v116, 0LL, 0LL);
      v41 = a8;
      goto LABEL_61;
    }
    if ( !*(_DWORD *)(v65 + 536) )
      goto LABEL_143;
    goto LABEL_210;
  }
  v42 = 0;
LABEL_74:
  if ( P )
    ExFreePoolWithTag(P, 0x52537049u);
  return v42;
}
