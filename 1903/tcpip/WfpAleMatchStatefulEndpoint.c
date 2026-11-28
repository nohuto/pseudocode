/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x1C00186D0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0016410 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C0154FCC (WfpGetConnectionContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C0155BC4 (ProcessNDRecvControlIcmp.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C001A990 (WfpAlepIsSameEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpAlepHashRemoteEndpoint @ 0x1C003FB78 (WfpAlepHashRemoteEndpoint.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     HasPrefix @ 0x1C0041350 (HasPrefix.c)
 *     WfpLruCleanupDpc @ 0x1C0041448 (WfpLruCleanupDpc.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C004AD70 (WfpAleModifyFlagsAtomic.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0082528 (WfpAcquireFastReadLock.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0083CCC (WfpAleFindRemoteEndpoint.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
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
  __int64 v19; // r8
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // ebx
  int v25; // ebx
  int v26; // eax
  int v27; // edx
  int v28; // ebx
  int v29; // ebx
  unsigned int v30; // eax
  ULONG_PTR v31; // r15
  unsigned int v32; // r12d
  unsigned int v33; // esi
  unsigned __int64 v34; // rdi
  unsigned __int8 CurrentIrql; // bl
  __int64 v36; // rcx
  char *v37; // rax
  int v38; // ebx
  __int64 v39; // r13
  unsigned __int64 v40; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v42; // r11
  char StateEvent; // si
  char v44; // di
  char v45; // bl
  LONG v46; // eax
  char v47; // r9
  unsigned __int32 v48; // edx
  int v49; // eax
  __int64 v50; // rsi
  char *v51; // rbx
  _DWORD **v52; // rax
  __int64 v53; // rax
  __int64 v54; // r15
  int v55; // eax
  unsigned __int16 v56; // r13
  int *v57; // r12
  char v58; // di
  __int64 v59; // rbx
  __int64 v60; // r8
  __int64 *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // r8
  int v65; // ebx
  int v66; // ebx
  int v67; // ebx
  int v68; // ecx
  int v69; // ebx
  unsigned int v70; // eax
  ULONG_PTR v71; // r14
  unsigned int v72; // r15d
  unsigned int v73; // esi
  unsigned __int64 v74; // rdi
  unsigned __int8 v75; // bl
  __int64 v76; // rcx
  char *v77; // rax
  int v78; // ebx
  __int64 v79; // r15
  unsigned __int64 v80; // r13
  void *v81; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v82; // rax
  __int64 v83; // r11
  char v84; // si
  char v85; // di
  char v86; // bl
  LONG v87; // eax
  char v88; // r9
  unsigned __int32 v89; // edx
  PNDIS_RW_LOCK_EX *v90; // rbx
  _DWORD **v91; // rax
  __int64 v92; // r8
  __int64 *v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // r8
  int v97; // ebx
  int v98; // ebx
  int v99; // ebx
  int v100; // ecx
  int v101; // ebx
  unsigned int v102; // eax
  ULONG_PTR v103; // r14
  unsigned int v104; // r15d
  unsigned int v105; // esi
  unsigned __int64 v106; // rdi
  unsigned __int8 v107; // bl
  __int64 v108; // rcx
  char *v109; // rax
  int v110; // ebx
  __int64 v111; // rbx
  unsigned __int64 v112; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v113; // rax
  __int64 v114; // r11
  char v115; // r9
  unsigned __int32 v116; // edx
  int v117; // eax
  char v118; // cl
  PNDIS_RW_LOCK_EX *v119; // rbx
  _DWORD **v120; // rax
  char v121; // bl
  __int64 v122; // r15
  __int64 v123; // r11
  _BYTE *v124; // rax
  _DWORD *v125; // rdi
  int v126; // ebx
  __int64 v127; // r8
  __int64 *v128; // rax
  __int64 v129; // rcx
  __int64 v130; // rax
  ULONG_PTR v131; // r14
  int v132; // r15d
  unsigned int v133; // esi
  unsigned __int64 v134; // rdi
  unsigned __int8 v135; // bl
  __int64 v136; // rcx
  char *v137; // rax
  int v138; // ebx
  __int64 v139; // rbx
  unsigned __int64 v140; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v141; // rax
  __int64 v142; // r11
  _QWORD *v143; // r11
  int v144; // ecx
  __int64 *v145; // rsi
  char *v146; // rbx
  _DWORD *v147; // rdx
  char v148; // [rsp+58h] [rbp-A8h]
  char v149; // [rsp+71h] [rbp-8Fh]
  struct _LOCK_STATE_EX LockState; // [rsp+84h] [rbp-7Ch] BYREF
  struct _LOCK_STATE_EX v151; // [rsp+88h] [rbp-78h] BYREF
  struct _LOCK_STATE_EX v152; // [rsp+8Ch] [rbp-74h] BYREF
  struct _LOCK_STATE_EX v153; // [rsp+90h] [rbp-70h] BYREF
  PVOID SystemArgument2; // [rsp+98h] [rbp-68h]
  unsigned __int16 v155; // [rsp+A0h] [rbp-60h]
  int v156; // [rsp+A4h] [rbp-5Ch]
  unsigned __int32 *v157; // [rsp+A8h] [rbp-58h]
  __int64 v158; // [rsp+B0h] [rbp-50h]
  __int64 v159; // [rsp+B8h] [rbp-48h]
  int *v160; // [rsp+C0h] [rbp-40h]
  _DWORD *v161; // [rsp+C8h] [rbp-38h]
  int v162; // [rsp+D0h] [rbp-30h] BYREF
  ULONG_PTR v163; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE *v164; // [rsp+E0h] [rbp-20h]
  __int64 v165; // [rsp+E8h] [rbp-18h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v167; // [rsp+108h] [rbp+8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v168; // [rsp+120h] [rbp+20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v169; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v170[79]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v171[79]; // [rsp+3C8h] [rbp+2C8h] BYREF
  _QWORD v172[79]; // [rsp+640h] [rbp+540h] BYREF
  _QWORD v173[79]; // [rsp+8B8h] [rbp+7B8h] BYREF
  _QWORD v174[2]; // [rsp+B30h] [rbp+A30h] BYREF

  v14 = 0;
  v165 = a6;
  v158 = a4;
  v156 = a3;
  v155 = a2;
  v159 = a1;
  v161 = a9;
  v164 = a13;
  if ( a13 )
    *a13 = 0;
  if ( !a14 )
    return 0;
  if ( (*(_DWORD *)(a1 + 32) & 0xC0) == 0 && (*(_DWORD *)(a1 + 32) & 0xC000) != 0xC000 )
    return v14;
  if ( !a11 || (v149 = 1, a10 != 1) )
    v149 = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  *a14 = 0LL;
  memset(v170, 0, sizeof(v170));
  if ( a8 )
  {
    LOBYTE(v19) = 1;
    WfpAleModifyFlagsAtomic(&v170[4], 0x1000000LL, v19);
  }
  v170[63] = v159;
  v20 = *(__int64 **)(a4 + 16);
  LOWORD(v170[5]) = a2;
  LODWORD(v170[3]) = a3;
  v21 = *v20;
  v22 = *(_QWORD *)(a4 + 8);
  v170[61] = v21;
  v170[2] = v165;
  WORD2(v170[62]) = 1;
  LOBYTE(v170[77]) = a11;
  v170[60] = *(_QWORD *)(v22 + 16);
  if ( a2 == 2 )
  {
    v23 = 4LL;
    LODWORD(v170[62]) = 4;
    if ( a3 != 1 )
    {
LABEL_14:
      WORD1(v170[5]) = a5;
      WORD2(v170[5]) = a7;
      goto LABEL_15;
    }
  }
  else
  {
    v23 = 16LL;
    LODWORD(v170[62]) = 16;
    if ( a2 != 23 || a3 != 58 )
      goto LABEL_14;
  }
  HIDWORD(v170[5]) = *a9;
  LOWORD(v170[71]) = *((_WORD *)a9 + 2);
LABEL_15:
  v24 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v165, v23, 0LL);
  v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v170[5] + 4, 4LL, 0LL) ^ v24;
  v26 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v170[5] + 2, 2LL, 0LL);
  v27 = 419585;
  v28 = v26 ^ v25;
  if ( LODWORD(v170[3]) == 58 )
  {
    if ( LOWORD(v170[5]) == 23
      && (unsigned __int8)(LOBYTE(v170[71]) + 123) > 3u
      && (unsigned __int8)(LOBYTE(v170[71]) + 0x80) > 1u )
    {
LABEL_27:
      v29 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v170[71], 1LL, 0LL) ^ v28;
      v28 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v170[71] + 1, 1LL, 0LL) ^ v29;
    }
  }
  else if ( LODWORD(v170[3]) == 1
         && LOWORD(v170[5]) == 2
         && (LOBYTE(v170[71]) > 0x12u || !_bittest(&v27, LOBYTE(v170[71]))) )
  {
    goto LABEL_27;
  }
  v30 = v28 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v170[63], 8LL, 0LL) | 0x80000000;
  v31 = v30;
  v32 = *((_DWORD *)pRemoteEndpointTable + 2);
  v33 = v30 & v32;
  v34 = (unsigned __int64)(v30 & v32) << 7;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v34 + 64), &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v36 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v36 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v36 = 4;
  }
  v37 = (char *)pRemoteEndpointTable;
  if ( v32 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock(&v37[v34 + 64], &LockState);
      v38 = *((_DWORD *)pRemoteEndpointTable + 2);
      v33 = v38 & v31;
      v34 = (unsigned __int64)(v38 & (unsigned int)v31) << 7;
      WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v34 + 64, &LockState);
      v37 = (char *)pRemoteEndpointTable;
    }
    while ( v38 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  memset(&Context, 0, sizeof(Context));
  v39 = 0LL;
  SystemArgument2 = (PVOID)v33;
  v40 = (unsigned __int64)v33 << 7;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v37[v40 + 72], v31, &Context);
  if ( NextEntryHashTable )
  {
    while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-24], v170) )
    {
      NextEntryHashTable = RtlGetNextEntryHashTable(
                             (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v40 + 72),
                             &Context);
      if ( !NextEntryHashTable )
        goto LABEL_38;
    }
    v39 = v42;
  }
LABEL_38:
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v40 + 128))
                    / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    if ( (byte_1C020AC99 & 0x20) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v44 = KeReadStateEvent(LowMemoryEvent);
      v45 = KeReadStateEvent(HighNonPagedPoolEvent);
      v46 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_CLEANUP,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v46,
        v45,
        v44,
        StateEvent);
    }
    LruCleanupDpcQueued = 1;
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
  }
  if ( v39 )
  {
    SystemArgument2 = (PVOID)(v39 + 104);
    v157 = (unsigned __int32 *)(v39 + 104);
    v47 = *(_BYTE *)(v39 + 109);
    while ( 1 )
    {
      v48 = *v157;
      if ( (*v157 & 2) != 0 || (v48 & 1) == 0 && (v47 || v48 < 4) )
        break;
      if ( v48 == _InterlockedCompareExchange((volatile signed __int32 *)v157, v48 + 4, v48) )
      {
        v49 = *(_DWORD *)(v39 + 32);
        if ( (v49 & 0x8000) == 0 )
        {
          _InterlockedExchange64((volatile __int64 *)(v39 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          v49 = *(_DWORD *)(v39 + 32);
        }
        if ( (v49 & 0x100000) == 0 && a11 )
          *(_BYTE *)(v39 + 502) = 1;
        v50 = (__int64)a14;
        *a14 = v39;
        goto LABEL_57;
      }
    }
  }
  v50 = (__int64)a14;
LABEL_57:
  v51 = (char *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v52 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v52 == 4 )
      **v52 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v51[v40 + 64], &LockState);
  v53 = *(_QWORD *)v50;
  if ( *(_QWORD *)v50 )
  {
LABEL_233:
    v14 = 1;
    if ( (*(_DWORD *)(v53 + 32) & 0xC000) != 0xC000 || !v164 )
      return v14;
    *v164 = 1;
    return 0;
  }
  v54 = v159;
  if ( v149 && (*(_DWORD *)(v159 + 32) & 0x80u) == 0 )
    return 0;
  v55 = *(_DWORD *)(v159 + 32);
  if ( (v55 & 0x80u) == 0 || *v161 || (v55 & 0x4000) != 0 && (v55 & 0x8000) != 0 )
    return v14;
  v56 = v155;
  v57 = (int *)v174;
  v58 = a11;
  v59 = v158;
  v174[0] = 0LL;
  v174[1] = 0LL;
  v157 = *(unsigned __int32 **)v161;
  if ( v155 == 2 )
    v57 = &v162;
  v162 = 0;
  v160 = v57;
  if ( !a11 && (unsigned int)(*(_DWORD *)(v158 + 24) - 3) <= 1 )
  {
    *(_QWORD *)v50 = 0LL;
    *(_WORD *)&v151.OldIrql = 0;
    v151.Flags = 0;
    memset(v171, 0, sizeof(v171));
    if ( a8 )
    {
      LOBYTE(v60) = 1;
      WfpAleModifyFlagsAtomic(&v171[4], 0x1000000LL, v60);
    }
    v61 = *(__int64 **)(v59 + 16);
    v171[63] = v54;
    LOWORD(v171[5]) = v56;
    LODWORD(v171[3]) = v156;
    v62 = *v61;
    v63 = *(_QWORD *)(v59 + 8);
    v171[61] = v62;
    v171[2] = v57;
    WORD2(v171[62]) = 4;
    LOBYTE(v171[77]) = 0;
    v171[60] = *(_QWORD *)(v63 + 16);
    if ( v56 == 2 )
    {
      v64 = 4LL;
      LODWORD(v171[62]) = 4;
      if ( v156 != 1 )
      {
LABEL_75:
        *(_DWORD *)((char *)&v171[5] + 2) = a5;
        goto LABEL_76;
      }
    }
    else
    {
      v64 = 16LL;
      LODWORD(v171[62]) = 16;
      if ( v56 != 23 || v156 != 58 )
        goto LABEL_75;
    }
    LOWORD(v171[71]) = WORD2(v157);
    HIDWORD(v171[5]) = 0;
LABEL_76:
    v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v57, v64, 0LL);
    v66 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v171[5] + 4, 4LL, 0LL) ^ v65;
    v67 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v171[5] + 2, 2LL, 0LL) ^ v66;
    if ( LODWORD(v171[3]) == 58 )
    {
      if ( LOWORD(v171[5]) != 23
        || (unsigned __int8)(LOBYTE(v171[71]) + 123) <= 3u
        || (unsigned __int8)(LOBYTE(v171[71]) + 0x80) <= 1u )
      {
        goto LABEL_89;
      }
    }
    else
    {
      if ( LODWORD(v171[3]) != 1 )
        goto LABEL_89;
      if ( LOWORD(v171[5]) != 2 )
        goto LABEL_89;
      if ( LOBYTE(v171[71]) <= 0x12u )
      {
        v68 = 419585;
        if ( _bittest(&v68, LOBYTE(v171[71])) )
          goto LABEL_89;
      }
    }
    v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v171[71], 1LL, 0LL) ^ v67;
    v67 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v171[71] + 1, 1LL, 0LL) ^ v69;
LABEL_89:
    v70 = v67 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v171[63], 8LL, 0LL) | 0x80000000;
    v71 = v70;
    v72 = *((_DWORD *)pRemoteEndpointTable + 2);
    v73 = v70 & v72;
    v74 = (unsigned __int64)(v70 & v72) << 7;
    v75 = KeGetCurrentIrql();
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v74 + 64), &v151, 0);
    if ( v75 != 2 && gWfpPerProContext )
    {
      v76 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v76 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v76 = 4;
    }
    v77 = (char *)pRemoteEndpointTable;
    if ( v72 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock(&v77[v74 + 64], &v151);
        v78 = *((_DWORD *)pRemoteEndpointTable + 2);
        v73 = v78 & v71;
        v74 = (unsigned __int64)(v78 & (unsigned int)v71) << 7;
        WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v74 + 64, &v151);
        v77 = (char *)pRemoteEndpointTable;
      }
      while ( v78 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    memset(&v167, 0, sizeof(v167));
    v79 = 0LL;
    v80 = (unsigned __int64)v73 << 7;
    v81 = (void *)v73;
    v82 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v77[v80 + 72], v71, &v167);
    if ( v82 )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v82[-24], v171) )
      {
        v82 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v80 + 72), &v167);
        if ( !v82 )
          goto LABEL_99;
      }
      v79 = v83;
    }
LABEL_99:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v80 + 128))
                      / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (byte_1C020AC99 & 0x20) != 0 )
      {
        v84 = KeReadStateEvent(LowNonPagedPoolEvent);
        v85 = KeReadStateEvent(LowMemoryEvent);
        v86 = KeReadStateEvent(HighNonPagedPoolEvent);
        v87 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v87,
          v86,
          v85,
          v84);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, v81);
    }
    if ( v79 )
    {
      SystemArgument2 = (PVOID)(v79 + 104);
      v88 = *(_BYTE *)(v79 + 109);
      while ( 1 )
      {
        v89 = *(_DWORD *)SystemArgument2;
        if ( (*(_DWORD *)SystemArgument2 & 2) != 0 || (v89 & 1) == 0 && (v88 || v89 < 4) )
          break;
        if ( v89 == _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2, v89 + 4, v89) )
        {
          if ( (*(_DWORD *)(v79 + 32) & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v79 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          v50 = (__int64)a14;
          *a14 = v79;
          goto LABEL_115;
        }
      }
    }
    v50 = (__int64)a14;
LABEL_115:
    v90 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v80);
    if ( gWfpPerProContext )
    {
      v91 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v91 == 4 )
        **v91 = 0;
    }
    NdisReleaseRWLock(v90[8], &v151);
    if ( *(_QWORD *)v50 )
      return 1;
    v57 = v160;
    v56 = v155;
    v59 = v158;
    v58 = a11;
    v54 = v159;
  }
  if ( v149 )
  {
    v121 = a11;
LABEL_187:
    v122 = v158;
    goto LABEL_188;
  }
  *(_QWORD *)v50 = 0LL;
  *(_WORD *)&v152.OldIrql = 0;
  v152.Flags = 0;
  memset(v172, 0, sizeof(v172));
  if ( a8 )
  {
    LOBYTE(v92) = 1;
    WfpAleModifyFlagsAtomic(&v172[4], 0x1000000LL, v92);
  }
  v93 = *(__int64 **)(v59 + 16);
  v172[63] = v54;
  LOWORD(v172[5]) = v56;
  LODWORD(v172[3]) = v156;
  v94 = *v93;
  v95 = *(_QWORD *)(v59 + 8);
  LOBYTE(v172[77]) = v58;
  v172[61] = v94;
  v172[2] = v57;
  WORD2(v172[62]) = 2;
  v172[60] = *(_QWORD *)(v95 + 16);
  if ( v56 == 2 )
  {
    v96 = 4LL;
    LODWORD(v172[62]) = 4;
    if ( v156 != 1 )
    {
LABEL_126:
      *(_DWORD *)((char *)&v172[5] + 2) = a5;
      goto LABEL_127;
    }
  }
  else
  {
    v96 = 16LL;
    LODWORD(v172[62]) = 16;
    if ( v56 != 23 || v156 != 58 )
      goto LABEL_126;
  }
  LOWORD(v172[71]) = WORD2(v157);
  HIDWORD(v172[5]) = 0;
LABEL_127:
  v97 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v57, v96, 0LL);
  v98 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v172[5] + 4, 4LL, 0LL) ^ v97;
  v99 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v172[5] + 2, 2LL, 0LL) ^ v98;
  if ( LODWORD(v172[3]) == 58 )
  {
    if ( LOWORD(v172[5]) == 23
      && (unsigned __int8)(LOBYTE(v172[71]) + 123) > 3u
      && (unsigned __int8)(LOBYTE(v172[71]) + 0x80) > 1u )
    {
LABEL_139:
      v101 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v172[71], 1LL, 0LL) ^ v99;
      v99 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v172[71] + 1, 1LL, 0LL) ^ v101;
    }
  }
  else if ( LODWORD(v172[3]) == 1 && LOWORD(v172[5]) == 2 )
  {
    if ( LOBYTE(v172[71]) > 0x12u )
      goto LABEL_139;
    v100 = 419585;
    if ( !_bittest(&v100, LOBYTE(v172[71])) )
      goto LABEL_139;
  }
  v102 = v99 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v172[63], 8LL, 0LL) | 0x80000000;
  v103 = v102;
  v104 = *((_DWORD *)pRemoteEndpointTable + 2);
  v105 = v102 & v104;
  v106 = (unsigned __int64)(v102 & v104) << 7;
  v107 = KeGetCurrentIrql();
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v106 + 64), &v152, 0);
  if ( v107 != 2 && gWfpPerProContext )
  {
    v108 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v108 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v108 = 4;
  }
  v109 = (char *)pRemoteEndpointTable;
  if ( v104 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock(&v109[v106 + 64], &v152);
      v110 = *((_DWORD *)pRemoteEndpointTable + 2);
      v105 = v110 & v103;
      v106 = (unsigned __int64)(v110 & (unsigned int)v103) << 7;
      WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v106 + 64, &v152);
      v109 = (char *)pRemoteEndpointTable;
    }
    while ( v110 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  memset(&v168, 0, sizeof(v168));
  v111 = 0LL;
  v112 = (unsigned __int64)v105 << 7;
  v113 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v109[v112 + 72], v103, &v168);
  if ( v113 )
  {
    while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v113[-24], v172) )
    {
      v113 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v112 + 72), &v168);
      if ( !v113 )
        goto LABEL_150;
    }
    v111 = v114;
  }
LABEL_150:
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v112 + 128))
                    / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    WfpLruCleanupDpc(1LL, v105);
  }
  if ( v111 )
  {
    v160 = (int *)(v111 + 104);
    SystemArgument2 = (PVOID)(v111 + 104);
    v115 = *(_BYTE *)(v111 + 109);
    while ( 1 )
    {
      v116 = *(_DWORD *)SystemArgument2;
      if ( (*(_DWORD *)SystemArgument2 & 2) != 0 || (v116 & 1) == 0 && (v115 || v116 < 4) )
        break;
      if ( v116 == _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2, v116 + 4, v116) )
      {
        v117 = *(_DWORD *)(v111 + 32);
        v118 = a11;
        if ( (v117 & 0x8000) == 0 && a11 )
        {
          v118 = a11;
          _InterlockedExchange64((volatile __int64 *)(v111 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          v117 = *(_DWORD *)(v111 + 32);
        }
        if ( (v117 & 0x100000) == 0 && v118 )
          *(_BYTE *)(v111 + 502) = 1;
        v50 = (__int64)a14;
        *a14 = v111;
        goto LABEL_168;
      }
    }
  }
  v50 = (__int64)a14;
LABEL_168:
  v119 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v112 + 64);
  if ( gWfpPerProContext )
  {
    v120 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v120 == 4 )
      **v120 = 0;
  }
  NdisReleaseRWLock(*v119, &v152);
  v121 = a11;
  if ( !*(_QWORD *)v50 )
    goto LABEL_187;
  if ( a11 )
    return 1;
  if ( (*(_BYTE *)(*(_QWORD *)v50 + 500LL) & 8) != 0 )
    return 1;
  v122 = v158;
  if ( (unsigned __int8)HasPrefix(v165, **(_QWORD **)(v158 + 16), a12) )
    return 1;
  if ( a7 == 17152 )
  {
    if ( a5 == 17408 && v56 == 2 && !**(_DWORD **)(v123 + 488) )
      return 1;
    goto LABEL_185;
  }
  if ( a7 == 8962 && a5 == 8706 && v56 == 23 )
  {
    v124 = *(_BYTE **)(v123 + 488);
    if ( *v124 == 0xFE && (v124[1] & 0xC0) == 0x80 )
      return 1;
  }
LABEL_185:
  WfpAleDecrementWaitRef(v123 + 104);
  *(_QWORD *)v50 = 0LL;
LABEL_188:
  v125 = v161;
  if ( *(_DWORD *)(v122 + 24) == 1 && (*(_DWORD *)(v159 + 36) & 0x40000) != 0 )
  {
    v148 = v121;
    v126 = v156;
    if ( !WfpAleFindRemoteEndpoint(v159, v56, v156, v122, a5, (__int64)v57, 0, a8, (__int64)v161, 1, 2, v148, v50)
      && *(_QWORD *)v50 )
    {
      v14 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)v50 + 32LL) & 0xC000) != 0xC000 || !v164 )
        return v14;
      *v164 = 1;
    }
  }
  else
  {
    v126 = v156;
  }
  v14 = 0;
  if ( *(_DWORD *)(v122 + 24) == 1 )
  {
    *(_WORD *)&v153.OldIrql = 0;
    v153.Flags = 0;
    v163 = 0LL;
    *(_QWORD *)v50 = 0LL;
    memset(v173, 0, sizeof(v173));
    if ( a8 )
    {
      LOBYTE(v127) = 1;
      WfpAleModifyFlagsAtomic(&v173[4], 0x1000000LL, v127);
    }
    v173[63] = v159;
    v128 = *(__int64 **)(v122 + 16);
    LOWORD(v173[5]) = v56;
    LODWORD(v173[3]) = v126;
    v129 = *v128;
    v130 = *(_QWORD *)(v122 + 8);
    v173[2] = v57;
    v173[61] = v129;
    WORD2(v173[62]) = 257;
    LOBYTE(v173[77]) = a11;
    v173[60] = *(_QWORD *)(v130 + 16);
    if ( v56 == 2 )
    {
      LODWORD(v173[62]) = 4;
      if ( v126 != 1 )
      {
LABEL_201:
        WORD1(v173[5]) = a5;
        WORD2(v173[5]) = a7;
LABEL_202:
        WfpAlepHashRemoteEndpoint(v173, &v163);
        v131 = v163;
        v132 = *((_DWORD *)pRemoteEndpointTable + 2);
        v133 = v132 & v163;
        v134 = (unsigned __int64)(v132 & (unsigned int)v163) << 7;
        v135 = KeGetCurrentIrql();
        NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v134 + 64), &v153, 0);
        if ( v135 != 2 && gWfpPerProContext )
        {
          v136 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          v131 = v163;
          *(_QWORD *)(v136 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v136 = 4;
        }
        v137 = (char *)pRemoteEndpointTable;
        if ( v132 != *((_DWORD *)pRemoteEndpointTable + 2) )
        {
          do
          {
            WfpReleaseFastWriteLock(&v137[v134 + 64], &v153);
            v138 = *((_DWORD *)pRemoteEndpointTable + 2);
            v133 = v138 & v131;
            v134 = (unsigned __int64)(v138 & (unsigned int)v131) << 7;
            WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v134 + 64, &v153);
            v137 = (char *)pRemoteEndpointTable;
          }
          while ( v138 != *((_DWORD *)pRemoteEndpointTable + 2) );
        }
        memset(&v169, 0, sizeof(v169));
        v139 = 0LL;
        v140 = (unsigned __int64)v133 << 7;
        if ( !v131 )
          v131 = -1LL;
        v141 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v137[v140 + 72], v131, &v169);
        if ( v141 )
        {
          while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v141[-24], v173) )
          {
            v141 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v140 + 72), &v169);
            if ( !v141 )
              goto LABEL_217;
          }
          v139 = v142;
        }
LABEL_217:
        if ( !LruCleanupDpcQueued
          && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                           - *(_QWORD *)((char *)pRemoteEndpointTable + v140 + 128))
                          / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
        {
          WfpLruCleanupDpc(1LL, v133);
        }
        if ( v139 && (v160 = (int *)(v139 + 104), (unsigned __int8)WfpAleIncrementWaitRefEx(v139 + 104, 1LL)) )
        {
          v144 = *(_DWORD *)(v139 + 32);
          if ( (v144 & 0x8000) == 0 )
          {
            _InterlockedExchange64((volatile __int64 *)(v139 + 552), *v143 / 0x2710uLL);
            v144 = *(_DWORD *)(v139 + 32);
          }
          if ( (v144 & 0x100000) == 0 && a11 )
            *(_BYTE *)(v139 + 502) = 1;
          v145 = a14;
          *a14 = v139;
        }
        else
        {
          v145 = a14;
        }
        v146 = (char *)pRemoteEndpointTable;
        if ( gWfpPerProContext )
        {
          v147 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v147 == 4 )
            *v147 = 0;
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v146[v140 + 64], &v153);
        v53 = *v145;
        v14 = 0;
        if ( !*v145 )
          return v14;
        goto LABEL_233;
      }
    }
    else
    {
      LODWORD(v173[62]) = 16;
      if ( v56 != 23 || v126 != 58 )
        goto LABEL_201;
    }
    HIDWORD(v173[5]) = *v125;
    LOWORD(v173[71]) = *((_WORD *)v125 + 2);
    goto LABEL_202;
  }
  return v14;
}
