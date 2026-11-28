/*
 * XREFs of InetAcquirePort @ 0x1C0046908
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C00630B8 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C00F6DA0 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C00470FC (FindPermittedPorts.c)
 *     InsertEndpointInAssignment @ 0x1C008B7B0 (InsertEndpointInAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C008B854 (QueryPortEndpointLocalAddress.c)
 *     IsReusableAssignment @ 0x1C008D260 (IsReusableAssignment.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     McTemplateK0qh @ 0x1C01A13B8 (McTemplateK0qh.c)
 *     ComputeHashKey @ 0x1C01A5000 (ComputeHashKey.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C01A5B2C (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C01A6860 (InitializeAssignmentPerProcEndpointTable.c)
 */

__int64 __fastcall InetAcquirePort(
        PERESOURCE Resource,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        unsigned __int16 a7,
        __int64 a8,
        _QWORD *a9,
        unsigned __int8 a10,
        char a11)
{
  char v12; // r12
  char v14; // r13
  int v15; // r14d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int16 v19; // di
  int v20; // eax
  ULONG Flink_high; // eax
  unsigned int ClearBits; // r15d
  __int64 v23; // r13
  __int64 OwnerThread_low; // rdx
  OWNER_ENTRY *p_OwnerEntry; // r9
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 i; // rax
  __int64 v29; // r10
  __int16 v30; // cx
  unsigned __int16 v31; // r8
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // r12
  void *v34; // r10
  __int64 v35; // rdx
  __int64 v36; // rax
  int PermittedPorts; // eax
  int v38; // ecx
  int v39; // r12d
  int v40; // eax
  unsigned int v41; // eax
  __int64 *v42; // r14
  __int64 v43; // rax
  unsigned __int64 v44; // rdx
  KIRQL v46; // al
  __int64 SpinLock_low; // rcx
  KIRQL v48; // r12
  unsigned __int16 v49; // r13
  PVOID v50; // rax
  unsigned __int64 v51; // r12
  _WORD *ExclusiveWaiters; // rax
  unsigned __int16 v53; // cx
  __int64 v54; // rdi
  int v55; // r9d
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // r15
  __int64 v59; // rax
  __int64 v60; // r14
  int v61; // eax
  unsigned int v62; // eax
  __int64 *v63; // r15
  __int64 v64; // rax
  unsigned __int64 v65; // rdx
  PVOID v66; // rax
  __int64 v67; // rax
  unsigned __int16 v68; // ax
  unsigned __int16 v69; // cx
  ULONG v70; // eax
  int v71; // ecx
  int v72; // ecx
  __int64 v73; // rcx
  __int64 v74; // rbx
  __int64 PortEndpointLocalAddress; // rax
  unsigned int v76; // r12d
  char *v77; // rax
  char *v78; // r14
  unsigned int v79; // r8d
  __int64 v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // r12
  __int64 v83; // rax
  unsigned int v84; // r13d
  char *PoolWithTag; // rax
  char *v86; // r15
  int v87; // [rsp+20h] [rbp-E0h]
  __int64 v88; // [rsp+38h] [rbp-C8h]
  int v89; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v90; // [rsp+70h] [rbp-90h]
  char v91; // [rsp+71h] [rbp-8Fh]
  char v92; // [rsp+72h] [rbp-8Eh]
  char v93; // [rsp+73h] [rbp-8Dh]
  int v94; // [rsp+74h] [rbp-8Ch] BYREF
  char v95; // [rsp+78h] [rbp-88h]
  char v96; // [rsp+79h] [rbp-87h]
  ULONG HintIndex; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v98; // [rsp+80h] [rbp-80h]
  __int16 v99; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned __int16 v100[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v101; // [rsp+8Ch] [rbp-74h] BYREF
  int v102; // [rsp+90h] [rbp-70h] BYREF
  int v103; // [rsp+94h] [rbp-6Ch]
  _QWORD *v104; // [rsp+98h] [rbp-68h]
  int v105; // [rsp+A0h] [rbp-60h]
  __int64 v106; // [rsp+A8h] [rbp-58h]
  __int64 v107; // [rsp+B0h] [rbp-50h]
  PRTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-48h]
  __int64 v109; // [rsp+C0h] [rbp-40h]
  OWNER_ENTRY *v110; // [rsp+C8h] [rbp-38h]
  _WORD *v111; // [rsp+D0h] [rbp-30h]
  __int64 v112; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v114[2]; // [rsp+F8h] [rbp-8h] BYREF

  v12 = a2;
  v112 = a5;
  v104 = a9;
  v109 = a4;
  v107 = a3;
  v105 = a2;
  v111 = a6;
  v106 = a8;
  KeEnterCriticalRegion();
  v14 = 0;
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v51 = (unsigned __int16)__ROR2__(*a6, 8);
    ExclusiveWaiters = Resource[1].ExclusiveWaiters;
    v103 = v51;
    while ( 1 )
    {
      if ( !ExclusiveWaiters )
        goto LABEL_73;
      v53 = ExclusiveWaiters[4];
      if ( (unsigned __int16)v51 <= v53 )
        break;
      if ( (unsigned __int16)v51 <= ExclusiveWaiters[5] )
        goto LABEL_74;
      ExclusiveWaiters = *(_WORD **)ExclusiveWaiters;
    }
    if ( (unsigned __int16)v51 < v53 )
LABEL_73:
      ExclusiveWaiters = 0LL;
LABEL_74:
    if ( ExclusiveWaiters && (ExclusiveWaiters[8] & 0x12) == 2 )
    {
      *a6 = 0;
LABEL_183:
      v15 = -1073741790;
      goto LABEL_59;
    }
    v98 = (unsigned __int8)v51;
    v54 = *((_QWORD *)&Resource[2].ActiveCount + (v51 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v54, &LockHandle);
    v56 = 0LL;
    while ( *(_DWORD *)(v54 + 8) )
      ;
    v57 = *(unsigned __int16 *)(v54 + 16);
    if ( (_WORD)v57 )
    {
      v58 = *(_QWORD *)(v54 + 24) + 24LL * (unsigned __int8)v51;
      v59 = *(_QWORD *)(v58 + 8);
      if ( v59 )
      {
        while ( (v59 & 3) == 0 )
        {
          v59 = *(_QWORD *)(v59 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v59 )
            goto LABEL_79;
        }
        if ( v106 )
          v67 = *(_QWORD *)(v106 + 16);
        else
          v67 = 0LL;
        v15 = IsReusableAssignment(Resource, v54, v58, (unsigned int)v51, v105, v109, v112, a7, v67, &LockHandle);
        if ( v15 < 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *v111 = 0;
          goto LABEL_59;
        }
LABEL_80:
        if ( v58 )
        {
          LOBYTE(v55) = a10;
          InsertEndpointInAssignment((_DWORD)Resource, v58, (_DWORD)v104, v55, a7, v106);
        }
        else
        {
          v60 = *(_QWORD *)(v54 + 24) + 24LL * v98;
          v61 = *(_DWORD *)v60;
          if ( (v105 & 8) != 0 )
          {
            v81 = *(_QWORD *)(v54 + 24) + 24LL * v98;
            *(_DWORD *)v60 = v61 & 0xFFFFFFE0 | 8;
            InitializeAssignmentPerProcEndpointTable(v81, v57, v56);
          }
          else
          {
            if ( (v105 & 2) != 0 )
              v62 = v61 & 0xFFFFFFE0 | 1;
            else
              v62 = v61 & 0xFFFFFFE0;
            *(_DWORD *)v60 = v62;
          }
          v63 = (__int64 *)(v60 + 8);
          v64 = *(_QWORD *)(v60 + 8);
          if ( v64 )
          {
            v82 = v106;
            do
            {
              v83 = QueryPortEndpointLocalAddress(Resource, v64, &v101);
              if ( v83 != -1
                && a7 >= v101
                && (a7 > v101 || (v82 != 0) >= (unsigned int)(v83 != 0) && (v82 != 0) > (unsigned int)(v83 != 0)) )
              {
                break;
              }
              v63 = (__int64 *)(*v63 & 0xFFFFFFFFFFFFFFFCuLL);
              v64 = *v63;
            }
            while ( *v63 );
            LODWORD(v51) = v103;
          }
          v65 = (unsigned __int64)v104;
          *v104 = *v63;
          *v63 = v65 | a10;
          if ( (*(_DWORD *)v60 & 8) != 0 )
          {
            v104 = (_QWORD *)(v65 & 0xFFFFFFFFFFFFFFFCuLL);
            v84 = ComputeHashKey(
                    *(unsigned __int16 *)((v65 & 0xFFFFFFFFFFFFFFFCuLL) + 10),
                    *(unsigned __int16 *)((v65 & 0xFFFFFFFFFFFFFFFCuLL) + 12),
                    *(_QWORD *)((v65 & 0xFFFFFFFFFFFFFFFCuLL) + 16));
            if ( !RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v60 + 16), v84, 0LL) )
            {
              PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
              v86 = PoolWithTag;
              if ( PoolWithTag )
              {
                memset(PoolWithTag, 0, 0x20uLL);
                *(_QWORD *)v86 = v104;
                RtlInsertEntryHashTable(
                  *(PRTL_DYNAMIC_HASH_TABLE *)(v60 + 16),
                  (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v86 + 8),
                  v84,
                  0LL);
              }
            }
          }
          ++*(_WORD *)(v54 + 16);
          RtlSetBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v51);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v15 = 0;
        goto LABEL_59;
      }
    }
    else
    {
      if ( !*(_QWORD *)(v54 + 24) )
      {
        v66 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
        *(_QWORD *)(v54 + 24) = v66;
        if ( !v66 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *v111 = 0;
          goto LABEL_188;
        }
        memset(v66, 0, 0x1800uLL);
        v56 = 0LL;
      }
      _InterlockedAdd((volatile signed __int32 *)(v54 + 20), 1u);
    }
LABEL_79:
    v58 = 0LL;
    goto LABEL_80;
  }
  v92 = 0;
  v94 = 0;
  v91 = 0;
  BitMapHeader = (PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink;
  v90 = 0;
  v102 = 0;
  v15 = -1073741303;
  ExAcquireResourceSharedLite(Resource, 1u);
  if ( a8 && a11 && *(_QWORD *)(a8 + 40) )
  {
    BitMapHeader = *(PRTL_BITMAP *)(a8 + 40);
    v92 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v17, v16, v18) )
  {
    NetioNcmQueryRtcPortRange(&v102, LODWORD(Resource[1].SystemResourcesList.Flink));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(a4) || (v12 & 0x40) != 0) && (v12 & 4) == 0 )
    {
      v14 = 1;
      v90 = 1;
    }
    else
    {
      v91 = 1;
    }
  }
  v19 = HIWORD(v94);
  v20 = v12 & 4;
  v93 = 0;
  v98 = v20;
  v95 = 0;
LABEL_5:
  if ( v20 )
  {
    v46 = KeAcquireSpinLockRaiseToDpc(&Resource[26].SpinLock);
    SpinLock_low = LOWORD(Resource[21].SpinLock);
    v48 = v46;
    v49 = *((_WORD *)&Resource[21].SpinLock + SpinLock_low + 1);
    LOWORD(SpinLock_low) = SpinLock_low + 1;
    LOWORD(Resource[21].SpinLock) = SpinLock_low;
    if ( (_WORD)SpinLock_low == 256 )
    {
      SystemPrng((char *)&Resource[21].SpinLock + 2, 512LL);
      LOWORD(Resource[21].SpinLock) = 0;
    }
    KeReleaseSpinLock(&Resource[26].SpinLock, v48);
    Flink_high = v49 * WORD1(Resource[1].OwnerEntry.OwnerThread) / 0xFFFF
               + (unsigned __int16)__ROR2__(Resource[1].OwnerEntry.OwnerThread, 8);
    goto LABEL_8;
  }
  if ( !v14 )
  {
    Flink_high = HIDWORD(Resource[2].SystemResourcesList.Flink);
LABEL_8:
    HintIndex = Flink_high;
    goto LABEL_9;
  }
  NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(Resource[1].SystemResourcesList.Flink));
  while ( 1 )
  {
LABEL_9:
    ClearBits = RtlFindClearBits((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, 1u, HintIndex);
    if ( ClearBits == -1 )
    {
LABEL_140:
      v14 = v90;
      if ( !v90 )
      {
        if ( v91 )
        {
          v91 = 0;
        }
        else
        {
          if ( v93 || v95 != 1 )
          {
            InetLogThrottledPortPoolEvent(LODWORD(Resource[2].SystemResourcesList.Flink), &Resource[1].SpinLock);
            goto LABEL_59;
          }
          v93 = 1;
        }
        v19 = 0;
        HIWORD(v94) = 0;
        goto LABEL_146;
      }
      v14 = 0;
      v20 = v98;
      v19 = 0;
      v90 = 0;
      HIWORD(v94) = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        LOWORD(v87) = 0;
        McTemplateK0qh(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          0LL,
          v87);
LABEL_146:
        v20 = v98;
        goto LABEL_5;
      }
      goto LABEL_5;
    }
    v96 = 0;
    if ( ClearBits < HintIndex )
      HIWORD(v94) = ++v19;
    if ( v91 )
    {
      v68 = __ROR2__(v102, 8);
      v69 = v68 + HIWORD(v102);
      if ( ClearBits >= v68 )
      {
        v70 = v69;
        if ( ClearBits < v69 )
        {
LABEL_118:
          HIWORD(v94) = ++v19;
          goto LABEL_139;
        }
      }
    }
    if ( !v92 )
      break;
    v70 = RtlFindClearBits(BitMapHeader, 1u, ClearBits);
    if ( v70 == -1 )
      goto LABEL_140;
    if ( v70 == ClearBits )
      break;
    if ( v70 < ClearBits )
      goto LABEL_118;
LABEL_139:
    HintIndex = v70;
LABEL_94:
    if ( v19 >= 3u )
      goto LABEL_140;
  }
  v23 = *((_QWORD *)&Resource[2].ActiveCount + (ClearBits >> 8));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &LockHandle);
  while ( *(_DWORD *)(v23 + 8) )
    ;
  v26 = *(_QWORD *)(v23 + 24);
  v112 = 3LL * (unsigned __int8)ClearBits;
  v27 = v26 + 24LL * (unsigned __int8)ClearBits;
  if ( *(_WORD *)(v23 + 16) )
  {
    for ( i = *(_QWORD *)(v27 + 8); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( (i & 3) != 0 )
      {
        if ( v92 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v27 & 4) != 0 )
        {
          v96 = 1;
          break;
        }
        HintIndex = HIDWORD(Resource[2].SystemResourcesList.Flink);
        if ( (*(_DWORD *)v27 & 4) != 0 )
          HintIndex = ClearBits + 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v19 = HIWORD(v94);
        goto LABEL_94;
      }
    }
  }
  if ( !v93 && *(_QWORD *)(v23 + 24) && *(_DWORD *)v27 >= 0x20u )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v70 = ClearBits + 1;
    v95 = 1;
LABEL_138:
    v19 = HIWORD(v94);
    goto LABEL_139;
  }
  v29 = v107;
  if ( !v107 )
    goto LABEL_44;
  p_OwnerEntry = (OWNER_ENTRY *)&v102;
  if ( !v90 )
    p_OwnerEntry = &Resource[1].OwnerEntry;
  OwnerThread_low = LOWORD(p_OwnerEntry->OwnerThread);
  v30 = __ROR2__(ClearBits, 8);
  v109 = 0LL;
  v31 = __ROR2__(v30, 8);
  v32 = __ROR2__(OwnerThread_low, 8);
  v110 = p_OwnerEntry;
  LOWORD(v103) = v30;
  if ( v31 < v32 || v31 >= v32 + (unsigned int)WORD1(p_OwnerEntry->OwnerThread) )
  {
    v99 = OwnerThread_low;
    LOWORD(OwnerThread_low) = __ROR2__(OwnerThread_low, 8);
    if ( (unsigned __int16)OwnerThread_low < v31 )
      ++HIWORD(v94);
    v38 = 3;
LABEL_35:
    if ( !v38 )
      goto LABEL_36;
  }
  else
  {
    v33 = 38;
    if ( *(_WORD *)(v107 + 40) == 2 )
      v33 = 36;
    if ( !(unsigned int)KfdIsLayerEmpty(v33) )
    {
      v34 = &gAleNullSid;
      v35 = *(_QWORD *)(v107 + 496);
      if ( *(_QWORD *)(v35 + 160) )
        v34 = *(void **)(v35 + 160);
      v36 = *(_QWORD *)(v35 + 96);
      if ( v36 )
        v109 = *(_QWORD *)(*(_QWORD *)(v36 + 8) + 32LL);
      PermittedPorts = FindPermittedPorts(
                         (_DWORD)v110,
                         v33,
                         *(_QWORD *)(*(_QWORD *)(v107 + 488) + 16LL),
                         *(unsigned __int16 *)(*(_QWORD *)(v107 + 488) + 10LL),
                         v35 + 104,
                         *(_DWORD *)(v35 + 48),
                         (__int64)v34,
                         v109,
                         v106,
                         v103,
                         v89,
                         *(_BYTE *)(v107 + 24),
                         (__int64)&v94,
                         (__int64)&v99);
      v29 = v107;
      v38 = PermittedPorts;
      goto LABEL_35;
    }
    v29 = v107;
    v38 = 0;
LABEL_36:
    *(_QWORD *)(v29 + 480) = v106;
    *(_WORD *)(v29 + 42) = v103;
  }
  _InterlockedOr((volatile signed __int32 *)(v29 + 32), 0x100u);
  if ( v38 )
  {
    v71 = v38 - 1;
    if ( !v71 )
      goto LABEL_136;
    v72 = v71 - 1;
    if ( !v72 )
    {
      v39 = 2;
      goto LABEL_39;
    }
    if ( v72 != 1 )
    {
LABEL_136:
      v39 = 1;
      goto LABEL_39;
    }
    v39 = 3;
  }
  else
  {
    v39 = 0;
  }
LABEL_39:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
  {
    LODWORD(v88) = 0;
    v114[1] = 0LL;
    v114[0] = v110;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT_PORT,
      (unsigned int)v114,
      (_DWORD)v110,
      v29,
      17,
      v39,
      v88);
  }
  if ( v39 == 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_183;
  }
  if ( v39 == 3 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v70 = (unsigned __int16)__ROR2__(v99, 8);
    goto LABEL_138;
  }
LABEL_44:
  if ( v96 )
  {
    LOBYTE(p_OwnerEntry) = a10;
    InsertEndpointInAssignment((_DWORD)Resource, v27, (_DWORD)v104, (_DWORD)p_OwnerEntry, a7, v106);
LABEL_54:
    RtlSetBit(BitMapHeader, ClearBits);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v90 )
    {
      v79 = (ClearBits + 1) % 0xFFFF;
      v80 = (unsigned __int16)__ROR2__(v102, 8);
      if ( v79 >= (unsigned int)v80 )
        v80 = v79;
      NetioNcmStoreRtcPortHint(v80, LODWORD(Resource[1].SystemResourcesList.Flink));
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)&Resource[2].SystemResourcesList.Flink + 1, (ClearBits + 1) % 0xFFFF);
    }
    *v111 = __ROR2__(ClearBits, 8);
    if ( (dword_1C01E9F14 & 0x1000) != 0
      && v93 == 1
      && v27
      && *(_DWORD *)v27 >= 0x20u
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        0,
        ClearBits,
        0,
        0);
    }
    if ( v90
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LOWORD(v87) = ClearBits;
      McTemplateK0qh(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_RTC_PORT_RANGE_ASSIGNMENT,
        &MICROSOFT_TCPIP_PROVIDER,
        v90,
        v87);
    }
    v15 = 0;
    goto LABEL_59;
  }
  if ( *(_WORD *)(v23 + 16) )
    goto LABEL_46;
  if ( *(_QWORD *)(v23 + 24) )
  {
LABEL_67:
    _InterlockedAdd((volatile signed __int32 *)(v23 + 20), 1u);
LABEL_46:
    v27 = *(_QWORD *)(v23 + 24) + 8 * v112;
    v40 = *(_DWORD *)v27;
    if ( v92 )
    {
      v41 = v40 & 0xFFFFFFE0 | 4;
    }
    else
    {
      if ( (v105 & 8) != 0 )
      {
        v73 = *(_QWORD *)(v23 + 24) + 8 * v112;
        *(_DWORD *)v27 = v40 & 0xFFFFFFE0 | 8;
        InitializeAssignmentPerProcEndpointTable(v73, OwnerThread_low, 0LL);
        goto LABEL_51;
      }
      if ( (v105 & 2) != 0 )
        v41 = v40 & 0xFFFFFFE0 | 1;
      else
        v41 = v40 & 0xFFFFFFE0;
    }
    *(_DWORD *)v27 = v41;
LABEL_51:
    v42 = (__int64 *)(v27 + 8);
    v43 = *(_QWORD *)(v27 + 8);
    if ( v43 )
    {
      v74 = v106;
      do
      {
        PortEndpointLocalAddress = QueryPortEndpointLocalAddress(Resource, v43, v100);
        if ( PortEndpointLocalAddress != -1
          && a7 >= v100[0]
          && (a7 > v100[0]
           || (v74 != 0) >= (unsigned int)(PortEndpointLocalAddress != 0)
           && (v74 != 0) > (unsigned int)(PortEndpointLocalAddress != 0)) )
        {
          break;
        }
        v42 = (__int64 *)(*v42 & 0xFFFFFFFFFFFFFFFCuLL);
        v43 = *v42;
      }
      while ( *v42 );
    }
    v44 = (unsigned __int64)v104;
    *v104 = *v42;
    *v42 = v44 | a10;
    if ( (*(_DWORD *)v27 & 8) != 0 )
    {
      v104 = (_QWORD *)(v44 & 0xFFFFFFFFFFFFFFFCuLL);
      v76 = ComputeHashKey(
              *(unsigned __int16 *)((v44 & 0xFFFFFFFFFFFFFFFCuLL) + 10),
              *(unsigned __int16 *)((v44 & 0xFFFFFFFFFFFFFFFCuLL) + 12),
              *(_QWORD *)((v44 & 0xFFFFFFFFFFFFFFFCuLL) + 16));
      if ( !RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v27 + 16), v76, 0LL) )
      {
        v77 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
        v78 = v77;
        if ( v77 )
        {
          memset(v77, 0, 0x20uLL);
          *(_QWORD *)v78 = v104;
          RtlInsertEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(v27 + 16),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v78 + 8),
            v76,
            0LL);
        }
      }
    }
    ++*(_WORD *)(v23 + 16);
    goto LABEL_54;
  }
  v50 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
  *(_QWORD *)(v23 + 24) = v50;
  if ( v50 )
  {
    memset(v50, 0, 0x1800uLL);
    goto LABEL_67;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_188:
  v15 = -1073741670;
LABEL_59:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)v15;
}
