/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x1C0028190
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C002B590 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C015499C (WfpGetConnectionContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C0155594 (ProcessNDRecvControlIcmp.c)
 * Callees:
 *     WfpAleModifyFlagsAtomic @ 0x1C000F600 (WfpAleModifyFlagsAtomic.c)
 *     WfpAlepIsSameEndpoint @ 0x1C002A450 (WfpAlepIsSameEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     WfpAlepHashRemoteEndpoint @ 0x1C0064EA8 (WfpAlepHashRemoteEndpoint.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     HasPrefix @ 0x1C0066460 (HasPrefix.c)
 *     WfpLruCleanupDpc @ 0x1C0066558 (WfpLruCleanupDpc.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0083518 (WfpAcquireFastReadLock.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0084CBC (WfpAleFindRemoteEndpoint.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqqq @ 0x1C014E2B4 (McTemplateK0qqqq.c)
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int16 a7,
        char a8,
        _DWORD *a9,
        int a10,
        char a11,
        unsigned int a12,
        _BYTE *a13,
        __int64 *a14)
{
  char v14; // r14
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  int v23; // ebx
  int v24; // ebx
  int v25; // eax
  int v26; // edx
  int v27; // ebx
  int v28; // ebx
  unsigned int v29; // eax
  ULONG_PTR v30; // r15
  unsigned int v31; // r12d
  unsigned int v32; // esi
  unsigned __int64 v33; // rdi
  unsigned __int8 CurrentIrql; // bl
  __int64 v35; // rcx
  char *v36; // rax
  int v37; // ebx
  __int64 v38; // r13
  unsigned __int64 v39; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v41; // r11
  char StateEvent; // si
  char v43; // di
  char v44; // bl
  LONG v45; // eax
  char v46; // r9
  unsigned __int32 v47; // edx
  int v48; // eax
  __int64 v49; // rsi
  char *v50; // rbx
  _DWORD **v51; // rax
  __int64 v52; // rax
  __int64 v53; // r15
  int v54; // eax
  unsigned __int16 v55; // r13
  int *v56; // r12
  char v57; // di
  __int64 v58; // rbx
  __int64 *v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // r8
  int v63; // ebx
  int v64; // ebx
  int v65; // ebx
  int v66; // ecx
  int v67; // ebx
  unsigned int v68; // eax
  ULONG_PTR v69; // r14
  unsigned int v70; // r15d
  unsigned int v71; // esi
  unsigned __int64 v72; // rdi
  unsigned __int8 v73; // bl
  __int64 v74; // rcx
  char *v75; // rax
  int v76; // ebx
  __int64 v77; // r15
  unsigned __int64 v78; // r13
  void *v79; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v80; // rax
  __int64 v81; // r11
  char v82; // si
  char v83; // di
  char v84; // bl
  LONG v85; // eax
  char v86; // r9
  unsigned __int32 v87; // edx
  PNDIS_RW_LOCK_EX *v88; // rbx
  _DWORD **v89; // rax
  __int64 *v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // r8
  int v94; // ebx
  int v95; // ebx
  int v96; // ebx
  int v97; // ecx
  int v98; // ebx
  unsigned int v99; // eax
  ULONG_PTR v100; // r14
  unsigned int v101; // r15d
  unsigned int v102; // esi
  unsigned __int64 v103; // rdi
  unsigned __int8 v104; // bl
  __int64 v105; // rcx
  char *v106; // rax
  int v107; // ebx
  __int64 v108; // rbx
  unsigned __int64 v109; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v110; // rax
  __int64 v111; // r11
  char v112; // r9
  unsigned __int32 v113; // edx
  int v114; // eax
  char v115; // cl
  PNDIS_RW_LOCK_EX *v116; // rbx
  _DWORD **v117; // rax
  char v118; // bl
  __int64 v119; // r15
  __int64 v120; // r11
  _BYTE *v121; // rax
  _DWORD *v122; // rdi
  int v123; // ebx
  __int64 *v124; // rax
  __int64 v125; // rcx
  __int64 v126; // rax
  ULONG_PTR v127; // r14
  int v128; // r15d
  unsigned int v129; // esi
  unsigned __int64 v130; // rdi
  unsigned __int8 v131; // bl
  __int64 v132; // rcx
  char *v133; // rax
  int v134; // ebx
  __int64 v135; // rbx
  unsigned __int64 v136; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v137; // rax
  __int64 v138; // r11
  _QWORD *v139; // r11
  int v140; // ecx
  __int64 *v141; // rsi
  char *v142; // rbx
  _DWORD *v143; // rdx
  char v144; // [rsp+58h] [rbp-A8h]
  char v145; // [rsp+71h] [rbp-8Fh]
  struct _LOCK_STATE_EX LockState; // [rsp+84h] [rbp-7Ch] BYREF
  struct _LOCK_STATE_EX v147; // [rsp+88h] [rbp-78h] BYREF
  struct _LOCK_STATE_EX v148; // [rsp+8Ch] [rbp-74h] BYREF
  struct _LOCK_STATE_EX v149; // [rsp+90h] [rbp-70h] BYREF
  PVOID SystemArgument2; // [rsp+98h] [rbp-68h]
  unsigned __int16 v151; // [rsp+A0h] [rbp-60h]
  int v152; // [rsp+A4h] [rbp-5Ch]
  unsigned __int32 *v153; // [rsp+A8h] [rbp-58h]
  __int64 v154; // [rsp+B0h] [rbp-50h]
  __int64 v155; // [rsp+B8h] [rbp-48h]
  int *v156; // [rsp+C0h] [rbp-40h]
  _DWORD *v157; // [rsp+C8h] [rbp-38h]
  int v158; // [rsp+D0h] [rbp-30h] BYREF
  ULONG_PTR v159; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE *v160; // [rsp+E0h] [rbp-20h]
  __int64 v161; // [rsp+E8h] [rbp-18h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v163; // [rsp+108h] [rbp+8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v164; // [rsp+120h] [rbp+20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v165; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v166[79]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v167[79]; // [rsp+3C8h] [rbp+2C8h] BYREF
  _QWORD v168[79]; // [rsp+640h] [rbp+540h] BYREF
  _QWORD v169[79]; // [rsp+8B8h] [rbp+7B8h] BYREF
  _QWORD v170[2]; // [rsp+B30h] [rbp+A30h] BYREF

  v14 = 0;
  v161 = a6;
  v154 = a4;
  v152 = a3;
  v151 = a2;
  v155 = a1;
  v157 = a9;
  v160 = a13;
  if ( a13 )
    *a13 = 0;
  if ( !a14 )
    return 0;
  if ( (*(_DWORD *)(a1 + 32) & 0xC0) == 0 && (*(_DWORD *)(a1 + 32) & 0xC000) != 0xC000 )
    return v14;
  if ( !a11 || (v145 = 1, a10 != 1) )
    v145 = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  *a14 = 0LL;
  memset(v166, 0, sizeof(v166));
  if ( a8 )
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)&v166[4], 0x1000000u, 1);
  v166[63] = v155;
  v19 = *(__int64 **)(a4 + 16);
  LOWORD(v166[5]) = a2;
  LODWORD(v166[3]) = a3;
  v20 = *v19;
  v21 = *(_QWORD *)(a4 + 8);
  v166[61] = v20;
  v166[2] = v161;
  WORD2(v166[62]) = 1;
  LOBYTE(v166[77]) = a11;
  v166[60] = *(_QWORD *)(v21 + 16);
  if ( a2 == 2 )
  {
    v22 = 4LL;
    LODWORD(v166[62]) = 4;
    if ( a3 != 1 )
    {
LABEL_14:
      WORD1(v166[5]) = a5;
      WORD2(v166[5]) = a7;
      goto LABEL_15;
    }
  }
  else
  {
    v22 = 16LL;
    LODWORD(v166[62]) = 16;
    if ( a2 != 23 || a3 != 58 )
      goto LABEL_14;
  }
  HIDWORD(v166[5]) = *a9;
  LOWORD(v166[71]) = *((_WORD *)a9 + 2);
LABEL_15:
  v23 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v161, v22, 0LL);
  v24 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v166[5] + 4, 4LL, 0LL) ^ v23;
  v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v166[5] + 2, 2LL, 0LL);
  v26 = 419585;
  v27 = v25 ^ v24;
  if ( LODWORD(v166[3]) == 58 )
  {
    if ( LOWORD(v166[5]) == 23
      && (unsigned __int8)(LOBYTE(v166[71]) + 123) > 3u
      && (unsigned __int8)(LOBYTE(v166[71]) + 0x80) > 1u )
    {
LABEL_27:
      v28 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v166[71], 1LL, 0LL) ^ v27;
      v27 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v166[71] + 1, 1LL, 0LL) ^ v28;
    }
  }
  else if ( LODWORD(v166[3]) == 1
         && LOWORD(v166[5]) == 2
         && (LOBYTE(v166[71]) > 0x12u || !_bittest(&v26, LOBYTE(v166[71]))) )
  {
    goto LABEL_27;
  }
  v29 = v27 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v166[63], 8LL, 0LL) | 0x80000000;
  v30 = v29;
  v31 = *((_DWORD *)pRemoteEndpointTable + 2);
  v32 = v29 & v31;
  v33 = (unsigned __int64)(v29 & v31) << 7;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v33 + 64), &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v35 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v35 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v35 = 4;
  }
  v36 = (char *)pRemoteEndpointTable;
  if ( v31 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock(&v36[v33 + 64], &LockState);
      v37 = *((_DWORD *)pRemoteEndpointTable + 2);
      v32 = v37 & v30;
      v33 = (unsigned __int64)(v37 & (unsigned int)v30) << 7;
      WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v33 + 64, &LockState);
      v36 = (char *)pRemoteEndpointTable;
    }
    while ( v37 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  memset(&Context, 0, sizeof(Context));
  v38 = 0LL;
  SystemArgument2 = (PVOID)v32;
  v39 = (unsigned __int64)v32 << 7;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v36[v39 + 72], v30, &Context);
  if ( NextEntryHashTable )
  {
    while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-24], v166) )
    {
      NextEntryHashTable = RtlGetNextEntryHashTable(
                             (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v39 + 72),
                             &Context);
      if ( !NextEntryHashTable )
        goto LABEL_38;
    }
    v38 = v41;
  }
LABEL_38:
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v39 + 128))
                    / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    if ( (byte_1C020ACB9 & 0x20) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v43 = KeReadStateEvent(LowMemoryEvent);
      v44 = KeReadStateEvent(HighNonPagedPoolEvent);
      v45 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_CLEANUP,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v45,
        v44,
        v43,
        StateEvent);
    }
    LruCleanupDpcQueued = 1;
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
  }
  if ( v38 )
  {
    SystemArgument2 = (PVOID)(v38 + 104);
    v153 = (unsigned __int32 *)(v38 + 104);
    v46 = *(_BYTE *)(v38 + 109);
    while ( 1 )
    {
      v47 = *v153;
      if ( (*v153 & 2) != 0 || (v47 & 1) == 0 && (v46 || v47 < 4) )
        break;
      if ( v47 == _InterlockedCompareExchange((volatile signed __int32 *)v153, v47 + 4, v47) )
      {
        v48 = *(_DWORD *)(v38 + 32);
        if ( (v48 & 0x8000) == 0 )
        {
          _InterlockedExchange64((volatile __int64 *)(v38 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          v48 = *(_DWORD *)(v38 + 32);
        }
        if ( (v48 & 0x100000) == 0 && a11 )
          *(_BYTE *)(v38 + 502) = 1;
        v49 = (__int64)a14;
        *a14 = v38;
        goto LABEL_57;
      }
    }
  }
  v49 = (__int64)a14;
LABEL_57:
  v50 = (char *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v51 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v51 == 4 )
      **v51 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v50[v39 + 64], &LockState);
  v52 = *(_QWORD *)v49;
  if ( *(_QWORD *)v49 )
  {
LABEL_233:
    v14 = 1;
    if ( (*(_DWORD *)(v52 + 32) & 0xC000) != 0xC000 || !v160 )
      return v14;
    *v160 = 1;
    return 0;
  }
  v53 = v155;
  if ( v145 && (*(_DWORD *)(v155 + 32) & 0x80u) == 0 )
    return 0;
  v54 = *(_DWORD *)(v155 + 32);
  if ( (v54 & 0x80u) == 0 || *v157 || (v54 & 0x4000) != 0 && (v54 & 0x8000) != 0 )
    return v14;
  v55 = v151;
  v56 = (int *)v170;
  v57 = a11;
  v58 = v154;
  v170[0] = 0LL;
  v170[1] = 0LL;
  v153 = *(unsigned __int32 **)v157;
  if ( v151 == 2 )
    v56 = &v158;
  v158 = 0;
  v156 = v56;
  if ( !a11 && (unsigned int)(*(_DWORD *)(v154 + 24) - 3) <= 1 )
  {
    *(_QWORD *)v49 = 0LL;
    *(_WORD *)&v147.OldIrql = 0;
    v147.Flags = 0;
    memset(v167, 0, sizeof(v167));
    if ( a8 )
      WfpAleModifyFlagsAtomic((volatile signed __int32 *)&v167[4], 0x1000000u, 1);
    v59 = *(__int64 **)(v58 + 16);
    v167[63] = v53;
    LOWORD(v167[5]) = v55;
    LODWORD(v167[3]) = v152;
    v60 = *v59;
    v61 = *(_QWORD *)(v58 + 8);
    v167[61] = v60;
    v167[2] = v56;
    WORD2(v167[62]) = 4;
    LOBYTE(v167[77]) = 0;
    v167[60] = *(_QWORD *)(v61 + 16);
    if ( v55 == 2 )
    {
      v62 = 4LL;
      LODWORD(v167[62]) = 4;
      if ( v152 != 1 )
      {
LABEL_75:
        *(_DWORD *)((char *)&v167[5] + 2) = a5;
        goto LABEL_76;
      }
    }
    else
    {
      v62 = 16LL;
      LODWORD(v167[62]) = 16;
      if ( v55 != 23 || v152 != 58 )
        goto LABEL_75;
    }
    LOWORD(v167[71]) = WORD2(v153);
    HIDWORD(v167[5]) = 0;
LABEL_76:
    v63 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v56, v62, 0LL);
    v64 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v167[5] + 4, 4LL, 0LL) ^ v63;
    v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v167[5] + 2, 2LL, 0LL) ^ v64;
    if ( LODWORD(v167[3]) == 58 )
    {
      if ( LOWORD(v167[5]) != 23
        || (unsigned __int8)(LOBYTE(v167[71]) + 123) <= 3u
        || (unsigned __int8)(LOBYTE(v167[71]) + 0x80) <= 1u )
      {
        goto LABEL_89;
      }
    }
    else
    {
      if ( LODWORD(v167[3]) != 1 )
        goto LABEL_89;
      if ( LOWORD(v167[5]) != 2 )
        goto LABEL_89;
      if ( LOBYTE(v167[71]) <= 0x12u )
      {
        v66 = 419585;
        if ( _bittest(&v66, LOBYTE(v167[71])) )
          goto LABEL_89;
      }
    }
    v67 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v167[71], 1LL, 0LL) ^ v65;
    v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v167[71] + 1, 1LL, 0LL) ^ v67;
LABEL_89:
    v68 = v65 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v167[63], 8LL, 0LL) | 0x80000000;
    v69 = v68;
    v70 = *((_DWORD *)pRemoteEndpointTable + 2);
    v71 = v68 & v70;
    v72 = (unsigned __int64)(v68 & v70) << 7;
    v73 = KeGetCurrentIrql();
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v72 + 64), &v147, 0);
    if ( v73 != 2 && gWfpPerProContext )
    {
      v74 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v74 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v74 = 4;
    }
    v75 = (char *)pRemoteEndpointTable;
    if ( v70 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock(&v75[v72 + 64], &v147);
        v76 = *((_DWORD *)pRemoteEndpointTable + 2);
        v71 = v76 & v69;
        v72 = (unsigned __int64)(v76 & (unsigned int)v69) << 7;
        WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v72 + 64, &v147);
        v75 = (char *)pRemoteEndpointTable;
      }
      while ( v76 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    memset(&v163, 0, sizeof(v163));
    v77 = 0LL;
    v78 = (unsigned __int64)v71 << 7;
    v79 = (void *)v71;
    v80 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v75[v78 + 72], v69, &v163);
    if ( v80 )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v80[-24], v167) )
      {
        v80 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v78 + 72), &v163);
        if ( !v80 )
          goto LABEL_99;
      }
      v77 = v81;
    }
LABEL_99:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v78 + 128))
                      / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (byte_1C020ACB9 & 0x20) != 0 )
      {
        v82 = KeReadStateEvent(LowNonPagedPoolEvent);
        v83 = KeReadStateEvent(LowMemoryEvent);
        v84 = KeReadStateEvent(HighNonPagedPoolEvent);
        v85 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v85,
          v84,
          v83,
          v82);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, v79);
    }
    if ( v77 )
    {
      SystemArgument2 = (PVOID)(v77 + 104);
      v86 = *(_BYTE *)(v77 + 109);
      while ( 1 )
      {
        v87 = *(_DWORD *)SystemArgument2;
        if ( (*(_DWORD *)SystemArgument2 & 2) != 0 || (v87 & 1) == 0 && (v86 || v87 < 4) )
          break;
        if ( v87 == _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2, v87 + 4, v87) )
        {
          if ( (*(_DWORD *)(v77 + 32) & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v77 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          v49 = (__int64)a14;
          *a14 = v77;
          goto LABEL_115;
        }
      }
    }
    v49 = (__int64)a14;
LABEL_115:
    v88 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v78);
    if ( gWfpPerProContext )
    {
      v89 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v89 == 4 )
        **v89 = 0;
    }
    NdisReleaseRWLock(v88[8], &v147);
    if ( *(_QWORD *)v49 )
      return 1;
    v56 = v156;
    v55 = v151;
    v58 = v154;
    v57 = a11;
    v53 = v155;
  }
  if ( v145 )
  {
    v118 = a11;
LABEL_187:
    v119 = v154;
    goto LABEL_188;
  }
  *(_QWORD *)v49 = 0LL;
  *(_WORD *)&v148.OldIrql = 0;
  v148.Flags = 0;
  memset(v168, 0, sizeof(v168));
  if ( a8 )
    WfpAleModifyFlagsAtomic((volatile signed __int32 *)&v168[4], 0x1000000u, 1);
  v90 = *(__int64 **)(v58 + 16);
  v168[63] = v53;
  LOWORD(v168[5]) = v55;
  LODWORD(v168[3]) = v152;
  v91 = *v90;
  v92 = *(_QWORD *)(v58 + 8);
  LOBYTE(v168[77]) = v57;
  v168[61] = v91;
  v168[2] = v56;
  WORD2(v168[62]) = 2;
  v168[60] = *(_QWORD *)(v92 + 16);
  if ( v55 == 2 )
  {
    v93 = 4LL;
    LODWORD(v168[62]) = 4;
    if ( v152 != 1 )
    {
LABEL_126:
      *(_DWORD *)((char *)&v168[5] + 2) = a5;
      goto LABEL_127;
    }
  }
  else
  {
    v93 = 16LL;
    LODWORD(v168[62]) = 16;
    if ( v55 != 23 || v152 != 58 )
      goto LABEL_126;
  }
  LOWORD(v168[71]) = WORD2(v153);
  HIDWORD(v168[5]) = 0;
LABEL_127:
  v94 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v56, v93, 0LL);
  v95 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v168[5] + 4, 4LL, 0LL) ^ v94;
  v96 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v168[5] + 2, 2LL, 0LL) ^ v95;
  if ( LODWORD(v168[3]) == 58 )
  {
    if ( LOWORD(v168[5]) == 23
      && (unsigned __int8)(LOBYTE(v168[71]) + 123) > 3u
      && (unsigned __int8)(LOBYTE(v168[71]) + 0x80) > 1u )
    {
LABEL_139:
      v98 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v168[71], 1LL, 0LL) ^ v96;
      v96 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v168[71] + 1, 1LL, 0LL) ^ v98;
    }
  }
  else if ( LODWORD(v168[3]) == 1 && LOWORD(v168[5]) == 2 )
  {
    if ( LOBYTE(v168[71]) > 0x12u )
      goto LABEL_139;
    v97 = 419585;
    if ( !_bittest(&v97, LOBYTE(v168[71])) )
      goto LABEL_139;
  }
  v99 = v96 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v168[63], 8LL, 0LL) | 0x80000000;
  v100 = v99;
  v101 = *((_DWORD *)pRemoteEndpointTable + 2);
  v102 = v99 & v101;
  v103 = (unsigned __int64)(v99 & v101) << 7;
  v104 = KeGetCurrentIrql();
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v103 + 64), &v148, 0);
  if ( v104 != 2 && gWfpPerProContext )
  {
    v105 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v105 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v105 = 4;
  }
  v106 = (char *)pRemoteEndpointTable;
  if ( v101 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock(&v106[v103 + 64], &v148);
      v107 = *((_DWORD *)pRemoteEndpointTable + 2);
      v102 = v107 & v100;
      v103 = (unsigned __int64)(v107 & (unsigned int)v100) << 7;
      WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v103 + 64, &v148);
      v106 = (char *)pRemoteEndpointTable;
    }
    while ( v107 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  memset(&v164, 0, sizeof(v164));
  v108 = 0LL;
  v109 = (unsigned __int64)v102 << 7;
  v110 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v106[v109 + 72], v100, &v164);
  if ( v110 )
  {
    while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v110[-24], v168) )
    {
      v110 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v109 + 72), &v164);
      if ( !v110 )
        goto LABEL_150;
    }
    v108 = v111;
  }
LABEL_150:
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v109 + 128))
                    / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    WfpLruCleanupDpc(1LL, v102);
  }
  if ( v108 )
  {
    v156 = (int *)(v108 + 104);
    SystemArgument2 = (PVOID)(v108 + 104);
    v112 = *(_BYTE *)(v108 + 109);
    while ( 1 )
    {
      v113 = *(_DWORD *)SystemArgument2;
      if ( (*(_DWORD *)SystemArgument2 & 2) != 0 || (v113 & 1) == 0 && (v112 || v113 < 4) )
        break;
      if ( v113 == _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2, v113 + 4, v113) )
      {
        v114 = *(_DWORD *)(v108 + 32);
        v115 = a11;
        if ( (v114 & 0x8000) == 0 && a11 )
        {
          v115 = a11;
          _InterlockedExchange64((volatile __int64 *)(v108 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          v114 = *(_DWORD *)(v108 + 32);
        }
        if ( (v114 & 0x100000) == 0 && v115 )
          *(_BYTE *)(v108 + 502) = 1;
        v49 = (__int64)a14;
        *a14 = v108;
        goto LABEL_168;
      }
    }
  }
  v49 = (__int64)a14;
LABEL_168:
  v116 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v109 + 64);
  if ( gWfpPerProContext )
  {
    v117 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v117 == 4 )
      **v117 = 0;
  }
  NdisReleaseRWLock(*v116, &v148);
  v118 = a11;
  if ( !*(_QWORD *)v49 )
    goto LABEL_187;
  if ( a11 )
    return 1;
  if ( (*(_BYTE *)(*(_QWORD *)v49 + 500LL) & 8) != 0 )
    return 1;
  v119 = v154;
  if ( (unsigned __int8)HasPrefix(v161, **(_QWORD **)(v154 + 16), a12) )
    return 1;
  if ( a7 == 17152 )
  {
    if ( a5 == 17408 && v55 == 2 && !**(_DWORD **)(v120 + 488) )
      return 1;
    goto LABEL_185;
  }
  if ( a7 == 8962 && a5 == 8706 && v55 == 23 )
  {
    v121 = *(_BYTE **)(v120 + 488);
    if ( *v121 == 0xFE && (v121[1] & 0xC0) == 0x80 )
      return 1;
  }
LABEL_185:
  WfpAleDecrementWaitRef(v120 + 104);
  *(_QWORD *)v49 = 0LL;
LABEL_188:
  v122 = v157;
  if ( *(_DWORD *)(v119 + 24) == 1 && (*(_DWORD *)(v155 + 36) & 0x40000) != 0 )
  {
    v144 = v118;
    v123 = v152;
    if ( !WfpAleFindRemoteEndpoint(v155, v55, v152, v119, a5, (__int64)v56, 0, a8, (__int64)v157, 1, 2, v144, v49)
      && *(_QWORD *)v49 )
    {
      v14 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)v49 + 32LL) & 0xC000) != 0xC000 || !v160 )
        return v14;
      *v160 = 1;
    }
  }
  else
  {
    v123 = v152;
  }
  v14 = 0;
  if ( *(_DWORD *)(v119 + 24) == 1 )
  {
    *(_WORD *)&v149.OldIrql = 0;
    v149.Flags = 0;
    v159 = 0LL;
    *(_QWORD *)v49 = 0LL;
    memset(v169, 0, sizeof(v169));
    if ( a8 )
      WfpAleModifyFlagsAtomic((volatile signed __int32 *)&v169[4], 0x1000000u, 1);
    v169[63] = v155;
    v124 = *(__int64 **)(v119 + 16);
    LOWORD(v169[5]) = v55;
    LODWORD(v169[3]) = v123;
    v125 = *v124;
    v126 = *(_QWORD *)(v119 + 8);
    v169[2] = v56;
    v169[61] = v125;
    WORD2(v169[62]) = 257;
    LOBYTE(v169[77]) = a11;
    v169[60] = *(_QWORD *)(v126 + 16);
    if ( v55 == 2 )
    {
      LODWORD(v169[62]) = 4;
      if ( v123 != 1 )
      {
LABEL_201:
        WORD1(v169[5]) = a5;
        WORD2(v169[5]) = a7;
LABEL_202:
        WfpAlepHashRemoteEndpoint(v169, &v159);
        v127 = v159;
        v128 = *((_DWORD *)pRemoteEndpointTable + 2);
        v129 = v128 & v159;
        v130 = (unsigned __int64)(v128 & (unsigned int)v159) << 7;
        v131 = KeGetCurrentIrql();
        NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v130 + 64), &v149, 0);
        if ( v131 != 2 && gWfpPerProContext )
        {
          v132 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          v127 = v159;
          *(_QWORD *)(v132 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v132 = 4;
        }
        v133 = (char *)pRemoteEndpointTable;
        if ( v128 != *((_DWORD *)pRemoteEndpointTable + 2) )
        {
          do
          {
            WfpReleaseFastWriteLock(&v133[v130 + 64], &v149);
            v134 = *((_DWORD *)pRemoteEndpointTable + 2);
            v129 = v134 & v127;
            v130 = (unsigned __int64)(v134 & (unsigned int)v127) << 7;
            WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v130 + 64, &v149);
            v133 = (char *)pRemoteEndpointTable;
          }
          while ( v134 != *((_DWORD *)pRemoteEndpointTable + 2) );
        }
        memset(&v165, 0, sizeof(v165));
        v135 = 0LL;
        v136 = (unsigned __int64)v129 << 7;
        if ( !v127 )
          v127 = -1LL;
        v137 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v133[v136 + 72], v127, &v165);
        if ( v137 )
        {
          while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v137[-24], v169) )
          {
            v137 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v136 + 72), &v165);
            if ( !v137 )
              goto LABEL_217;
          }
          v135 = v138;
        }
LABEL_217:
        if ( !LruCleanupDpcQueued
          && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                           - *(_QWORD *)((char *)pRemoteEndpointTable + v136 + 128))
                          / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
        {
          WfpLruCleanupDpc(1LL, v129);
        }
        if ( v135 && (v156 = (int *)(v135 + 104), (unsigned __int8)WfpAleIncrementWaitRefEx(v135 + 104, 1LL)) )
        {
          v140 = *(_DWORD *)(v135 + 32);
          if ( (v140 & 0x8000) == 0 )
          {
            _InterlockedExchange64((volatile __int64 *)(v135 + 552), *v139 / 0x2710uLL);
            v140 = *(_DWORD *)(v135 + 32);
          }
          if ( (v140 & 0x100000) == 0 && a11 )
            *(_BYTE *)(v135 + 502) = 1;
          v141 = a14;
          *a14 = v135;
        }
        else
        {
          v141 = a14;
        }
        v142 = (char *)pRemoteEndpointTable;
        if ( gWfpPerProContext )
        {
          v143 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v143 == 4 )
            *v143 = 0;
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v142[v136 + 64], &v149);
        v52 = *v141;
        v14 = 0;
        if ( !*v141 )
          return v14;
        goto LABEL_233;
      }
    }
    else
    {
      LODWORD(v169[62]) = 16;
      if ( v55 != 23 || v123 != 58 )
        goto LABEL_201;
    }
    HIDWORD(v169[5]) = *v122;
    LOWORD(v169[71]) = *((_WORD *)v122 + 2);
    goto LABEL_202;
  }
  return v14;
}
