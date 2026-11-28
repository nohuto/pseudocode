/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x1C0050AF0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C0051B30 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C011D8D0 (WfpGetConnectionContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C011E508 (ProcessNDRecvControlIcmp.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C004F260 (WfpAlepIsSameEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0077618 (WfpAleFindRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x1C0077AB8 (WfpLruCleanupDpc.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0qqqq @ 0x1C0112654 (McTemplateK0qqqq.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        ULONG_PTR a4,
        unsigned __int16 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        int a9,
        char a10,
        unsigned int a11,
        _BYTE *a12,
        __int64 *a13)
{
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r8
  int v21; // ebx
  int v22; // ebx
  int v23; // eax
  int v24; // edx
  int v25; // ebx
  ULONG_PTR v26; // rsi
  int v27; // ebx
  unsigned int v28; // edi
  unsigned __int64 v29; // r14
  bool v30; // r15
  char *v31; // rax
  __int64 v32; // r13
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PNDIS_RW_LOCK_EX *v36; // rbx
  _DWORD **v37; // rax
  volatile signed __int32 *v38; // r15
  int v39; // eax
  unsigned __int16 v40; // r13
  int *v41; // rbx
  char v42; // si
  ULONG_PTR v43; // rdi
  __int64 *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r8
  char v48; // bl
  int v50; // ebx
  int v51; // ebx
  int v52; // ebx
  ULONG_PTR v53; // rsi
  int v54; // r14d
  bool v55; // bl
  char *v56; // rax
  unsigned __int64 v57; // rbx
  __int64 v58; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v59; // rax
  __int64 v60; // r11
  char v61; // r9
  unsigned __int32 v62; // edx
  PNDIS_RW_LOCK_EX *v63; // rbx
  _DWORD **v64; // rax
  __int64 *v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rax
  unsigned int v68; // ecx
  int v69; // ebx
  int v70; // ebx
  int v71; // ebx
  ULONG_PTR v72; // r14
  int v73; // ebx
  char *v74; // rax
  ULONG_PTR v75; // rdx
  __int64 v76; // r14
  unsigned __int64 v77; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v78; // rax
  PNDIS_RW_LOCK_EX *v79; // rbx
  _DWORD *v80; // rcx
  __int64 v81; // r8
  int v82; // ebx
  __int64 v83; // r11
  __int64 v84; // r11
  char v85; // r9
  unsigned __int32 v86; // edx
  int v87; // ecx
  unsigned int v88; // edx
  char *v89; // r10
  char *v90; // r9
  _BYTE *v91; // rax
  char v92; // r9
  unsigned __int32 v93; // edx
  int v94; // eax
  int v95; // ebx
  char v96; // cl
  char v97; // al
  __int64 v98; // rcx
  int v99; // ebx
  char StateEvent; // si
  char v101; // di
  char v102; // bl
  LONG v103; // eax
  _BYTE *v104; // rax
  int v105; // ecx
  int v106; // ebx
  __int64 v107; // rcx
  unsigned __int64 v108; // r14
  int v109; // ebx
  char v110; // si
  char v111; // di
  char v112; // bl
  LONG v113; // eax
  int v114; // ecx
  __int64 v115; // rcx
  unsigned __int64 v116; // r15
  int v117; // ebx
  __int64 RemoteEndpoint; // rax
  struct _LOCK_STATE_EX *v119; // [rsp+20h] [rbp-E0h]
  bool v120; // [rsp+60h] [rbp-A0h]
  bool v121; // [rsp+60h] [rbp-A0h]
  unsigned int SystemArgument2a; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *SystemArgument2b; // [rsp+68h] [rbp-98h]
  unsigned int SystemArgument2c; // [rsp+68h] [rbp-98h]
  struct _LOCK_STATE_EX LockState; // [rsp+74h] [rbp-8Ch] BYREF
  struct _LOCK_STATE_EX v128; // [rsp+78h] [rbp-88h] BYREF
  struct _LOCK_STATE_EX v129; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned __int64 v130; // [rsp+80h] [rbp-80h]
  unsigned __int32 *v131; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v132; // [rsp+90h] [rbp-70h]
  ULONG_PTR Signature; // [rsp+98h] [rbp-68h]
  int *v134; // [rsp+A0h] [rbp-60h]
  __int64 v135; // [rsp+A8h] [rbp-58h]
  int v136; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v137; // [rsp+B8h] [rbp-48h]
  __int64 v138; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v139; // [rsp+C8h] [rbp-38h]
  ULONG_PTR v140; // [rsp+D0h] [rbp-30h]
  ULONG_PTR v141; // [rsp+D8h] [rbp-28h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E0h] [rbp-20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v143; // [rsp+F8h] [rbp-8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v144; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v145[79]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v146[79]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _QWORD v147[79]; // [rsp+618h] [rbp+518h] BYREF
  _QWORD v148[2]; // [rsp+890h] [rbp+790h] BYREF

  v135 = a8;
  Signature = a4;
  v132 = (volatile signed __int32 *)a1;
  v138 = a6;
  v137 = a12;
  if ( a12 )
    *a12 = 0;
  if ( a13 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0xC0) == 0 && (*(_DWORD *)(a1 + 32) & 0xC000) != 0xC000 )
      return 0;
    v120 = a10 && a9 == 1;
    *a13 = 0LL;
    memset(v145, 0, sizeof(v145));
    v17 = *(__int64 **)(a4 + 16);
    v145[63] = a1;
    LOWORD(v145[5]) = a2;
    LODWORD(v145[3]) = a3;
    v18 = *v17;
    v19 = *(_QWORD *)(a4 + 8);
    v145[61] = v18;
    v145[2] = a6;
    WORD2(v145[62]) = 1;
    LOBYTE(v145[77]) = a10;
    v145[60] = *(_QWORD *)(v19 + 16);
    if ( a2 == 2 )
    {
      v20 = 4LL;
      LODWORD(v145[62]) = 4;
      if ( a3 != 1 )
      {
LABEL_9:
        WORD1(v145[5]) = a5;
        WORD2(v145[5]) = a7;
        goto LABEL_10;
      }
    }
    else
    {
      v20 = 16LL;
      LODWORD(v145[62]) = 16;
      if ( a3 != 58 || a2 != 23 )
        goto LABEL_9;
    }
    HIDWORD(v145[5]) = *(_DWORD *)v135;
    LOWORD(v145[71]) = *(_WORD *)(v135 + 4);
LABEL_10:
    v21 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a6, v20, 0LL);
    v22 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v145[5] + 4, 4LL, 0LL) ^ v21;
    v23 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v145[5] + 2, 2LL, 0LL);
    v24 = 419585;
    v25 = v23 ^ v22;
    if ( LODWORD(v145[3]) == 58 )
    {
      if ( LOWORD(v145[5]) == 23
        && (unsigned __int8)(LOBYTE(v145[71]) + 123) > 3u
        && (unsigned __int8)(LOBYTE(v145[71]) + 0x80) > 1u )
      {
        goto LABEL_93;
      }
    }
    else if ( LODWORD(v145[3]) == 1
           && LOWORD(v145[5]) == 2
           && (LOBYTE(v145[71]) > 0x12u || !_bittest(&v24, LOBYTE(v145[71]))) )
    {
LABEL_93:
      v82 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v145[71], 1LL, 0LL) ^ v25;
      v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v145[71] + 1, 1LL, 0LL) ^ v82;
    }
    v26 = v25 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v145[63], 8LL, 0LL) | 0x80000000;
    v139 = v26;
    v27 = *((_DWORD *)pRemoteEndpointTable + 2);
    v28 = v26 & v27;
    v29 = (unsigned __int64)((unsigned int)v26 & v27) << 7;
    v30 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v29 + 64), &LockState, 0);
    if ( !v30 && gWfpPerProContext )
    {
      v98 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v26 = v139;
      *(_QWORD *)(v98 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v98 = 4;
    }
    v31 = (char *)pRemoteEndpointTable;
    if ( v27 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock(&v31[v29 + 64], &LockState);
        v99 = *((_DWORD *)pRemoteEndpointTable + 2);
        v28 = v26 & v99;
        v29 = (unsigned __int64)((unsigned int)v26 & v99) << 7;
        WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v29 + 64, &LockState);
        v31 = (char *)pRemoteEndpointTable;
      }
      while ( v99 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v32 = 0LL;
    v33 = (unsigned __int64)v28 << 7;
    v34 = v28;
    if ( !v26 )
      v26 = -1LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v31[v33 + 72], v26, &Context);
    if ( NextEntryHashTable )
    {
      while ( !WfpAlepIsSameEndpoint((__int64)&NextEntryHashTable[-24], (__int64)v145) )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(
                               (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v33 + 72),
                               &Context);
        if ( !NextEntryHashTable )
          goto LABEL_17;
      }
      v32 = v83;
    }
LABEL_17:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v33 + 128))
                      / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (dword_1C01E9F18 & 0x4000) != 0 )
      {
        StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
        v101 = KeReadStateEvent(LowMemoryEvent);
        v102 = KeReadStateEvent(HighNonPagedPoolEvent);
        v103 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v103,
          v102,
          v101,
          StateEvent);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v34);
    }
    if ( v32 )
    {
      v134 = (int *)(v32 + 104);
      v131 = (unsigned __int32 *)(v32 + 104);
      v92 = *(_BYTE *)(v32 + 109);
      while ( 1 )
      {
        v93 = *v131;
        if ( (*v131 & 2) != 0 || (v93 & 1) == 0 && (v92 || v93 < 4) )
          break;
        if ( v93 == _InterlockedCompareExchange((volatile signed __int32 *)v131, v93 + 4, v93) )
        {
          v94 = *(_DWORD *)(v32 + 32);
          if ( (v94 & 0x8000) == 0 )
          {
            _InterlockedExchange64((volatile __int64 *)(v32 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
            v94 = *(_DWORD *)(v32 + 32);
          }
          if ( (v94 & 0x100000) == 0 && a10 )
            *(_BYTE *)(v32 + 502) = 1;
          *a13 = v32;
          break;
        }
      }
    }
    v36 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v33 + 64);
    if ( gWfpPerProContext )
    {
      v37 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v37 == 4 )
        **v37 = 0;
    }
    NdisReleaseRWLock(*v36, &LockState);
    if ( *a13 )
    {
      v48 = 1;
      if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 )
        return v48;
      v104 = v137;
      if ( !v137 )
        return v48;
LABEL_224:
      *v104 = 1;
      return 0;
    }
    v38 = v132;
    if ( v120 && (*((_DWORD *)v132 + 8) & 0x80u) == 0 )
      return 0;
    v39 = *((_DWORD *)v132 + 8);
    if ( (v39 & 0x80u) == 0 || *(_DWORD *)v135 || (v39 & 0x4000) != 0 && (v39 & 0x8000) != 0 )
      return 0;
    v40 = a2;
    v41 = (int *)v148;
    v42 = a10;
    v43 = Signature;
    v148[0] = 0LL;
    v148[1] = 0LL;
    v131 = *(unsigned __int32 **)v135;
    if ( a2 == 2 )
      v41 = &v136;
    v136 = 0;
    v134 = v41;
    if ( a10 || (unsigned int)(*(_DWORD *)(Signature + 24) - 3) > 1 )
    {
LABEL_68:
      if ( v120 )
        goto LABEL_85;
      *a13 = 0LL;
      memset(v147, 0, sizeof(v147));
      v65 = *(__int64 **)(v43 + 16);
      v147[63] = v38;
      LOWORD(v147[5]) = v40;
      LODWORD(v147[3]) = a3;
      v66 = *v65;
      v67 = *(_QWORD *)(v43 + 8);
      v147[61] = v66;
      v147[2] = v41;
      WORD2(v147[62]) = 2;
      LOBYTE(v147[77]) = v42;
      v147[60] = *(_QWORD *)(v67 + 16);
      if ( v40 == 2 )
      {
        v68 = 4;
        LODWORD(v147[62]) = 4;
        if ( a3 != 1 )
        {
LABEL_71:
          *(_DWORD *)((char *)&v147[5] + 2) = a5;
          goto LABEL_72;
        }
      }
      else
      {
        v68 = 16;
        LODWORD(v147[62]) = 16;
        if ( a3 != 58 || v40 != 23 )
          goto LABEL_71;
      }
      LOWORD(v147[71]) = WORD2(v131);
      HIDWORD(v147[5]) = 0;
LABEL_72:
      v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v41, v68, 0LL);
      v70 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v147[5] + 4, 4LL, 0LL) ^ v69;
      v71 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v147[5] + 2, 2LL, 0LL) ^ v70;
      if ( LODWORD(v147[3]) == 58 )
      {
        if ( LOWORD(v147[5]) == 23
          && (unsigned __int8)(LOBYTE(v147[71]) + 123) > 3u
          && (unsigned __int8)(LOBYTE(v147[71]) + 0x80) > 1u )
        {
          goto LABEL_156;
        }
      }
      else if ( LODWORD(v147[3]) == 1 && LOWORD(v147[5]) == 2 )
      {
        if ( LOBYTE(v147[71]) > 0x12u || (v114 = 419585, !_bittest(&v114, LOBYTE(v147[71]))) )
        {
LABEL_156:
          v95 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v147[71], 1LL, 0LL) ^ v71;
          v71 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v147[71] + 1, 1LL, 0LL) ^ v95;
        }
      }
      v72 = v71 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v147[63], 8LL, 0LL) | 0x80000000;
      v73 = *((_DWORD *)pRemoteEndpointTable + 2);
      Signature = v72;
      v130 = (unsigned __int64)((unsigned int)v72 & v73) << 7;
      v141 = v72;
      SystemArgument2c = v72 & v73;
      v121 = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v130 + 64), &v129, 0);
      if ( !v121 && gWfpPerProContext )
      {
        v115 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        LODWORD(v72) = v141;
        Signature = v141;
        *(_QWORD *)(v115 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v115 = 4;
      }
      v74 = (char *)pRemoteEndpointTable;
      if ( v73 != *((_DWORD *)pRemoteEndpointTable + 2) )
      {
        v116 = v130;
        do
        {
          WfpReleaseFastWriteLock(&v74[v116 + 64], &v129);
          v117 = *((_DWORD *)pRemoteEndpointTable + 2);
          SystemArgument2c = v117 & v72;
          v116 = (unsigned __int64)(v117 & (unsigned int)v72) << 7;
          WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v116 + 64, &v129);
          v74 = (char *)pRemoteEndpointTable;
        }
        while ( v117 != *((_DWORD *)pRemoteEndpointTable + 2) );
        v38 = v132;
      }
      v75 = Signature;
      v76 = 0LL;
      v77 = (unsigned __int64)SystemArgument2c << 7;
      if ( !Signature )
        v75 = -1LL;
      v78 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v74[v77 + 72], v75, &v144);
      if ( v78 )
      {
        while ( !WfpAlepIsSameEndpoint((__int64)&v78[-24], (__int64)v147) )
        {
          v78 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v77 + 72), &v144);
          if ( !v78 )
            goto LABEL_79;
        }
        v76 = v84;
      }
LABEL_79:
      if ( !LruCleanupDpcQueued
        && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v77 + 128))
                        / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
      {
        WfpLruCleanupDpc(1LL, SystemArgument2c);
      }
      if ( v76 )
      {
        v130 = v76 + 104;
        v132 = (volatile signed __int32 *)(v76 + 104);
        v85 = *(_BYTE *)(v76 + 109);
        while ( 1 )
        {
          v86 = *v132;
          if ( (*v132 & 2) != 0 || (v86 & 1) == 0 && (v85 || v86 < 4) )
            break;
          if ( v86 == _InterlockedCompareExchange(v132, v86 + 4, v86) )
          {
            v87 = *(_DWORD *)(v76 + 32);
            if ( (v87 & 0x8000) == 0 && v42 )
            {
              _InterlockedExchange64((volatile __int64 *)(v76 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
              v87 = *(_DWORD *)(v76 + 32);
            }
            if ( (v87 & 0x100000) == 0 && v42 )
              *(_BYTE *)(v76 + 502) = 1;
            *a13 = v76;
            break;
          }
        }
      }
      v79 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v77 + 64);
      if ( gWfpPerProContext )
      {
        v80 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v80 == 4 )
          *v80 = 0;
      }
      NdisReleaseRWLock(*v79, &v129);
      v81 = *a13;
      if ( !*a13 )
      {
LABEL_85:
        if ( *(_DWORD *)(v43 + 24) == 1 && (v38[9] & 0x40000) != 0 )
        {
          LOWORD(v119) = a5;
          RemoteEndpoint = WfpAleFindRemoteEndpoint((__int16)v38, v40, a3, v43, v119, (char)v134, 0, v135);
          if ( !RemoteEndpoint && *a13 )
          {
            v48 = 1;
            if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 || !v137 )
              return v48;
            *v137 = 1;
          }
        }
        v48 = 0;
        if ( *(_DWORD *)(v43 + 24) != 1 )
          return v48;
        LOWORD(v119) = a5;
        if ( WfpAleFindRemoteEndpoint((__int16)v38, v40, a3, v43, v119, (char)v134, a7, v135) )
          return v48;
        if ( !*a13 )
          return v48;
        v48 = 1;
        if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 )
          return v48;
        v104 = v137;
        if ( !v137 )
          return v48;
        goto LABEL_224;
      }
      if ( !v42 && (*(_BYTE *)(v81 + 500) & 8) == 0 )
      {
        v88 = a11;
        v89 = (char *)v138;
        v90 = **(char ***)(v43 + 16);
        if ( a11 > 8 )
        {
          while ( 1 )
          {
            v96 = *v89++;
            v97 = *v90++;
            if ( v96 != v97 )
              break;
            v88 -= 8;
            if ( v88 <= 8 )
              goto LABEL_128;
          }
        }
        else
        {
LABEL_128:
          if ( !v88 || (unsigned __int8)*v89 >> (8 - v88) == (unsigned __int8)*v90 >> (8 - v88) )
            return 1;
        }
        if ( a7 == 17152 )
        {
          if ( a5 != 17408 || v40 != 2 || **(_DWORD **)(v81 + 488) )
            goto LABEL_135;
        }
        else if ( a7 != 8962
               || a5 != 8706
               || v40 != 23
               || (v91 = *(_BYTE **)(v81 + 488), *v91 != 0xFE)
               || (v91[1] & 0xC0) != 0x80 )
        {
LABEL_135:
          WfpAleDecrementWaitRef(v81 + 104);
          *a13 = 0LL;
          goto LABEL_85;
        }
      }
      return 1;
    }
    *a13 = 0LL;
    memset(v146, 0, sizeof(v146));
    v44 = *(__int64 **)(v43 + 16);
    v146[63] = v38;
    LOWORD(v146[5]) = a2;
    LODWORD(v146[3]) = a3;
    v45 = *v44;
    v46 = *(_QWORD *)(v43 + 8);
    LOBYTE(v146[77]) = 0;
    v146[61] = v45;
    v146[2] = v41;
    WORD2(v146[62]) = 4;
    v146[60] = *(_QWORD *)(v46 + 16);
    if ( a2 == 2 )
    {
      v47 = 4LL;
      LODWORD(v146[62]) = 4;
      if ( a3 == 1 )
      {
LABEL_35:
        LOWORD(v146[71]) = WORD2(v131);
        HIDWORD(v146[5]) = 0;
        goto LABEL_44;
      }
    }
    else
    {
      v47 = 16LL;
      LODWORD(v146[62]) = 16;
      if ( a3 == 58 && a2 == 23 )
        goto LABEL_35;
    }
    *(_DWORD *)((char *)&v146[5] + 2) = a5;
LABEL_44:
    v50 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v41, v47, 0LL);
    v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v146[5] + 4, 4LL, 0LL) ^ v50;
    v52 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v146[5] + 2, 2LL, 0LL) ^ v51;
    if ( LODWORD(v146[3]) == 58 )
    {
      if ( LOWORD(v146[5]) != 23
        || (unsigned __int8)(LOBYTE(v146[71]) + 123) <= 3u
        || (unsigned __int8)(LOBYTE(v146[71]) + 0x80) <= 1u )
      {
        goto LABEL_46;
      }
    }
    else
    {
      if ( LODWORD(v146[3]) != 1 )
        goto LABEL_46;
      if ( LOWORD(v146[5]) != 2 )
        goto LABEL_46;
      if ( LOBYTE(v146[71]) <= 0x12u )
      {
        v105 = 419585;
        if ( _bittest(&v105, LOBYTE(v146[71])) )
          goto LABEL_46;
      }
    }
    v106 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v146[71], 1LL, 0LL) ^ v52;
    v52 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v146[71] + 1, 1LL, 0LL) ^ v106;
LABEL_46:
    v53 = v52 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v146[63], 8LL, 0LL) | 0x80000000;
    v54 = *((_DWORD *)pRemoteEndpointTable + 2);
    v140 = v53;
    v130 = (unsigned __int64)((unsigned int)v53 & v54) << 7;
    SystemArgument2a = v53 & v54;
    v55 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v130 + 64), &v128, 0);
    if ( !v55 && gWfpPerProContext )
    {
      v107 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v53 = v140;
      *(_QWORD *)(v107 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v107 = 4;
    }
    v56 = (char *)pRemoteEndpointTable;
    if ( v54 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      v108 = v130;
      do
      {
        WfpReleaseFastWriteLock(&v56[v108 + 64], &v128);
        v109 = *((_DWORD *)pRemoteEndpointTable + 2);
        SystemArgument2a = v53 & v109;
        v108 = (unsigned __int64)((unsigned int)v53 & v109) << 7;
        WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v108 + 64, &v128);
        v56 = (char *)pRemoteEndpointTable;
      }
      while ( v109 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v57 = (unsigned __int64)SystemArgument2a << 7;
    v58 = 0LL;
    v130 = v57;
    if ( !v53 )
      v53 = -1LL;
    v59 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v56[v57 + 72], v53, &v143);
    if ( v59 )
    {
      while ( !WfpAlepIsSameEndpoint((__int64)&v59[-24], (__int64)v146) )
      {
        v59 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v57 + 72), &v143);
        if ( !v59 )
          goto LABEL_53;
      }
      v58 = v60;
    }
LABEL_53:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v57 + 128))
                      / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (dword_1C01E9F18 & 0x4000) != 0 )
      {
        v110 = KeReadStateEvent(LowNonPagedPoolEvent);
        v111 = KeReadStateEvent(LowMemoryEvent);
        v112 = KeReadStateEvent(HighNonPagedPoolEvent);
        v113 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v113,
          v112,
          v111,
          v110);
        v43 = Signature;
        v57 = v130;
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)SystemArgument2a);
    }
    if ( v58 )
    {
      v130 = v58 + 104;
      SystemArgument2b = (volatile signed __int32 *)(v58 + 104);
      v61 = *(_BYTE *)(v58 + 109);
      while ( 1 )
      {
        v62 = *SystemArgument2b;
        if ( (*SystemArgument2b & 2) != 0 || (v62 & 1) == 0 && (v61 || v62 < 4) )
          break;
        if ( v62 == _InterlockedCompareExchange(SystemArgument2b, v62 + 4, v62) )
        {
          if ( (*(_DWORD *)(v58 + 32) & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v58 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          *a13 = v58;
          break;
        }
      }
    }
    v63 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v57 + 64);
    if ( gWfpPerProContext )
    {
      v64 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v64 == 4 )
        **v64 = 0;
    }
    NdisReleaseRWLock(*v63, &v128);
    if ( *a13 )
      return 1;
    v42 = a10;
    v41 = v134;
    goto LABEL_68;
  }
  return 0;
}
