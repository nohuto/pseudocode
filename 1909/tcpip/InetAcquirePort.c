/*
 * XREFs of InetAcquirePort @ 0x1C001C7A4
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C0006D24 (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0018B90 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C001AF50 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007FF50 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013D3F4 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C001D40C (FindPermittedPorts.c)
 *     InitializeAssignmentArray @ 0x1C00666EC (InitializeAssignmentArray.c)
 *     InsertEndpointInAssignment @ 0x1C0081208 (InsertEndpointInAssignment.c)
 *     IsReusableAssignment @ 0x1C0090C54 (IsReusableAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C0090FDC (QueryPortEndpointLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     McTemplateK0phqp @ 0x1C0138874 (McTemplateK0phqp.c)
 *     McTemplateK0qh @ 0x1C01BB720 (McTemplateK0qh.c)
 *     ComputeHashKey @ 0x1C01BEFD0 (ComputeHashKey.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C01BF71C (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C01BFEF0 (InitializeAssignmentPerProcEndpointTable.c)
 */

__int64 __fastcall InetAcquirePort(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        unsigned __int16 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int8 a10,
        char a11)
{
  char v12; // r14
  char v14; // r12
  int v15; // r15d
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int16 v18; // di
  int v19; // ecx
  int v20; // r14d
  ULONG v21; // eax
  unsigned int ClearBits; // r13d
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // cx
  ULONG v25; // eax
  __int64 v26; // r12
  int *v27; // r9
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 j; // rax
  __int64 v31; // r10
  __int16 v32; // dx
  __int16 v33; // cx
  unsigned __int16 v34; // r8
  unsigned __int16 v35; // ax
  unsigned __int16 v36; // r14
  int v37; // ecx
  void *v38; // r10
  __int64 v39; // rdx
  __int64 v40; // rax
  int PermittedPorts; // eax
  int v42; // ecx
  int v43; // ecx
  PVOID PoolWithTag; // rax
  char v45; // r14
  int v46; // eax
  unsigned int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // r15
  int v50; // eax
  __int64 *v51; // r14
  __int64 v52; // rax
  __int64 v53; // rbx
  __int64 v54; // rax
  unsigned __int64 v55; // r15
  ULONG_PTR v56; // r14
  char *v57; // rax
  unsigned int v58; // r8d
  __int64 v59; // rcx
  unsigned __int64 v60; // r14
  __int64 *i; // rax
  unsigned __int16 v62; // cx
  unsigned int v63; // r15d
  __int64 v64; // rdi
  __int64 v65; // r13
  __int64 v66; // rax
  int v67; // r9d
  __int64 v68; // rax
  char v69; // r13
  unsigned int *v70; // r15
  unsigned int v71; // eax
  int v73; // [rsp+20h] [rbp-E0h]
  int v74; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v75; // [rsp+70h] [rbp-90h]
  char v76; // [rsp+71h] [rbp-8Fh]
  char v77; // [rsp+72h] [rbp-8Eh]
  char v78; // [rsp+73h] [rbp-8Dh]
  char v79; // [rsp+74h] [rbp-8Ch]
  int v80; // [rsp+78h] [rbp-88h] BYREF
  char v81; // [rsp+7Ch] [rbp-84h]
  ULONG HintIndex; // [rsp+80h] [rbp-80h] BYREF
  int v83; // [rsp+84h] [rbp-7Ch]
  int v84; // [rsp+88h] [rbp-78h]
  __int16 v85; // [rsp+8Ch] [rbp-74h]
  __int16 v86[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v87; // [rsp+94h] [rbp-6Ch] BYREF
  int v88; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v89; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v90; // [rsp+A0h] [rbp-60h]
  __int64 v91; // [rsp+A8h] [rbp-58h]
  __int64 v92; // [rsp+B0h] [rbp-50h]
  PRTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-48h]
  __int64 v94; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  int *v96; // [rsp+E0h] [rbp-20h]
  _WORD *v97; // [rsp+E8h] [rbp-18h]
  __int64 v98; // [rsp+F0h] [rbp-10h]
  int *v99; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v100; // [rsp+100h] [rbp+0h]

  v12 = a2;
  v98 = a5;
  v91 = a9;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v94 = a4;
  v92 = a3;
  v84 = a2;
  v97 = a6;
  v90 = a8;
  KeEnterCriticalRegion();
  v14 = 0;
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)a1, 1u);
    v60 = (unsigned __int16)__ROR2__(*a6, 8);
    for ( i = *(__int64 **)(a1 + 136); ; i = (__int64 *)*i )
    {
      if ( !i )
        goto LABEL_151;
      v62 = *((_WORD *)i + 4);
      if ( (unsigned __int16)v60 <= v62 )
        break;
      if ( (unsigned __int16)v60 <= *((_WORD *)i + 5) )
        goto LABEL_152;
    }
    if ( (unsigned __int16)v60 < v62 )
LABEL_151:
      i = 0LL;
LABEL_152:
    if ( i && (i[2] & 0x12) == 2 )
    {
      *a6 = 0;
LABEL_155:
      v15 = -1073741790;
      goto LABEL_178;
    }
    v63 = (unsigned __int8)v60;
    v83 = (unsigned __int8)v60;
    v64 = *(_QWORD *)(a1 + 8 * (v60 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v64, &LockHandle);
    while ( *(_DWORD *)(v64 + 8) )
      ;
    if ( *(_WORD *)(v64 + 16)
      && (v65 = *(_QWORD *)(v64 + 24) + 24LL * (unsigned __int8)v60, (v66 = *(_QWORD *)(v65 + 8)) != 0) )
    {
      while ( (v66 & 3) == 0 )
      {
        v66 = *(_QWORD *)(v66 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v66 )
          goto LABEL_162;
      }
      if ( v90 )
        v68 = *(_QWORD *)(v90 + 16);
      else
        v68 = 0LL;
      v15 = IsReusableAssignment(a1, v64, v65, v60, v84, v94, v98, a7, v68, &LockHandle);
      if ( v15 < 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *v97 = 0;
        goto LABEL_178;
      }
      v63 = v83;
    }
    else
    {
LABEL_162:
      v65 = 0LL;
      if ( !(unsigned __int8)InitializeAssignmentArray(v64) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *v97 = 0;
        goto LABEL_164;
      }
    }
    if ( v65 )
    {
      LOBYTE(v67) = a10;
      InsertEndpointInAssignment(a1, v65, v91, v67, a7, v90, v84);
    }
    else
    {
      v69 = v84;
      v70 = (unsigned int *)(*(_QWORD *)(v64 + 24) + 24LL * v63);
      v71 = *v70;
      if ( (v84 & 8) != 0 )
      {
        *v70 = v71 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v70);
      }
      else
      {
        *v70 = v71 & 0xFFFFFFE0;
      }
      LOBYTE(v67) = a10;
      InsertEndpointInAssignment(a1, (_DWORD)v70, v91, v67, a7, v90, v69);
      ++*(_WORD *)(v64 + 16);
      RtlSetBit((PRTL_BITMAP)(a1 + 208), v60);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = 0;
    goto LABEL_178;
  }
  v80 = 0;
  v77 = 0;
  v78 = 0;
  BitMapHeader = (PRTL_BITMAP)(a1 + 208);
  v15 = -1073741303;
  v88 = 0;
  v75 = 0;
  ExAcquireResourceSharedLite((PERESOURCE)a1, 1u);
  if ( a8 && a11 && *(_QWORD *)(a8 + 40) )
  {
    BitMapHeader = *(PRTL_BITMAP *)(a8 + 40);
    v78 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL, v16, v17) )
  {
    NetioNcmQueryRtcPortRange(&v88, *(unsigned int *)(a1 + 104));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(a4) || (v12 & 0x40) != 0) && (v12 & 4) == 0 )
    {
      v14 = 1;
      v75 = 1;
    }
    else
    {
      v77 = 1;
    }
  }
  v18 = HIWORD(v80);
  v19 = v12 & 4;
  v79 = 0;
  v83 = v19;
  v76 = 0;
  v20 = 3;
LABEL_13:
  if ( v19 )
  {
    SystemPrng(&v89, 2LL);
    v21 = v89 * *(unsigned __int16 *)(a1 + 146) / 0xFFFF + (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8);
  }
  else
  {
    if ( v14 )
    {
      NetioNcmQueryRtcPortHint(&HintIndex, *(unsigned int *)(a1 + 104));
      goto LABEL_19;
    }
    v21 = *(_DWORD *)(a1 + 204);
  }
  HintIndex = v21;
  while ( 1 )
  {
LABEL_19:
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 208), 1u, HintIndex);
    if ( ClearBits == -1 )
    {
LABEL_85:
      v14 = v75;
      if ( !v75 )
      {
        if ( v77 )
        {
          v77 = 0;
        }
        else
        {
          if ( v79 || v76 != 1 )
          {
            InetLogThrottledPortPoolEvent(*(unsigned int *)(a1 + 200), a1 + 192);
            goto LABEL_178;
          }
          v79 = 1;
        }
        v19 = v83;
        v18 = 0;
        HIWORD(v80) = 0;
        goto LABEL_13;
      }
      v14 = 0;
      v19 = v83;
      v18 = 0;
      v75 = 0;
      HIWORD(v80) = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 1) != 0 )
      {
        LOWORD(v73) = 0;
        McTemplateK0qh(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          0LL,
          v73);
        v19 = v83;
      }
      goto LABEL_13;
    }
    v81 = 0;
    if ( ClearBits < HintIndex )
      HIWORD(v80) = ++v18;
    if ( v77 )
    {
      v23 = __ROR2__(v88, 8);
      v24 = v23 + HIWORD(v88);
      if ( ClearBits >= v23 )
      {
        v25 = v24;
        if ( ClearBits < v24 )
        {
LABEL_25:
          HIWORD(v80) = ++v18;
          goto LABEL_83;
        }
      }
    }
    if ( !v78 )
      break;
    v25 = RtlFindClearBits(BitMapHeader, 1u, ClearBits);
    if ( v25 == -1 )
      goto LABEL_85;
    if ( v25 == ClearBits )
      break;
    if ( v25 < ClearBits )
      goto LABEL_25;
LABEL_83:
    HintIndex = v25;
LABEL_84:
    if ( v18 >= (unsigned __int16)v20 )
      goto LABEL_85;
  }
  v26 = *(_QWORD *)(a1 + 8LL * (ClearBits >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v26, &LockHandle);
  while ( *(_DWORD *)(v26 + 8) )
    ;
  v28 = *(_QWORD *)(v26 + 24);
  v98 = 3LL * (unsigned __int8)ClearBits;
  v29 = v28 + 24LL * (unsigned __int8)ClearBits;
  if ( *(_WORD *)(v26 + 16) )
  {
    for ( j = *(_QWORD *)(v29 + 8); j; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( ((unsigned __int8)j & (unsigned __int8)v20) != 0 )
      {
        if ( v78 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v29 & 1) != 0 )
        {
          v81 = 1;
          break;
        }
        HintIndex = *(_DWORD *)(a1 + 204);
        if ( (*(_DWORD *)v29 & 1) != 0 )
          HintIndex = ClearBits + 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v18 = HIWORD(v80);
        goto LABEL_84;
      }
    }
  }
  if ( !v79 && *(_QWORD *)(v26 + 24) && *(_DWORD *)v29 >= 0x20u )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v25 = ClearBits + 1;
    v76 = 1;
LABEL_82:
    v18 = HIWORD(v80);
    goto LABEL_83;
  }
  v31 = v92;
  if ( !v92 )
    goto LABEL_96;
  v27 = &v88;
  if ( !v75 )
    v27 = (int *)(a1 + 144);
  v32 = *(_WORD *)v27;
  v33 = __ROR2__(ClearBits, 8);
  v94 = 0LL;
  v34 = __ROR2__(v33, 8);
  v35 = __ROR2__(v32, 8);
  v96 = v27;
  v85 = v33;
  if ( v34 < v35 || v34 >= v35 + (unsigned int)*((unsigned __int16 *)v27 + 1) )
  {
    v86[0] = v32;
    if ( __ROR2__(v32, 8) < v34 )
      ++HIWORD(v80);
    v37 = v20;
  }
  else
  {
    v36 = 38;
    if ( *(_WORD *)(v92 + 40) == 2 )
      v36 = 36;
    if ( (unsigned int)KfdIsLayerEmpty(v36) )
    {
      v31 = v92;
      v37 = 0;
LABEL_67:
      *(_QWORD *)(v31 + 480) = v90;
      *(_WORD *)(v31 + 42) = v85;
      goto LABEL_68;
    }
    v38 = &gAleNullSid;
    v39 = *(_QWORD *)(v92 + 496);
    if ( *(_QWORD *)(v39 + 200) )
      v38 = *(void **)(v39 + 200);
    v40 = *(_QWORD *)(v39 + 96);
    if ( v40 )
      v94 = *(_QWORD *)(*(_QWORD *)(v40 + 8) + 32LL);
    PermittedPorts = FindPermittedPorts(
                       (_DWORD)v96,
                       v36,
                       *(_QWORD *)(*(_QWORD *)(v92 + 488) + 16LL),
                       *(unsigned __int16 *)(*(_QWORD *)(v92 + 488) + 10LL),
                       v39 + 136,
                       *(_DWORD *)(v39 + 48),
                       (__int64)v38,
                       v94,
                       v90,
                       v85,
                       v74,
                       *(_BYTE *)(v92 + 24),
                       (__int64)&v80,
                       (__int64)v86);
    v31 = v92;
    v37 = PermittedPorts;
  }
  if ( !v37 )
    goto LABEL_67;
LABEL_68:
  _InterlockedOr((volatile signed __int32 *)(v31 + 32), 0x100u);
  if ( !v37 )
  {
    v20 = 0;
    goto LABEL_76;
  }
  v42 = v37 - 1;
  if ( !v42 )
    goto LABEL_74;
  v43 = v42 - 1;
  if ( !v43 )
  {
    v20 = 2;
    goto LABEL_76;
  }
  if ( v43 != 1 )
  {
LABEL_74:
    v20 = 1;
    goto LABEL_76;
  }
  v20 = 3;
LABEL_76:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v99 = 0LL;
    v100 = 0LL;
    if ( (byte_1C020ACBB & 0x10) != 0 )
    {
      v100 = 0LL;
      v99 = v96;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT_PORT,
        (unsigned int)&v99,
        (_DWORD)v96,
        v31,
        17,
        v20,
        0);
    }
  }
  if ( v20 == 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_155;
  }
  if ( v20 == 3 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v25 = (unsigned __int16)__ROR2__(v86[0], 8);
    goto LABEL_82;
  }
LABEL_96:
  if ( v81 )
  {
    LOBYTE(v27) = a10;
    InsertEndpointInAssignment(a1, v29, v91, (_DWORD)v27, a7, v90, v84);
    goto LABEL_128;
  }
  if ( *(_WORD *)(v26 + 16) )
    goto LABEL_103;
  if ( *(_QWORD *)(v26 + 24) )
    goto LABEL_102;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
  *(_QWORD *)(v26 + 24) = PoolWithTag;
  if ( !PoolWithTag )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_164:
    v15 = -1073741670;
    goto LABEL_178;
  }
  memset(PoolWithTag, 0, 0x1800uLL);
LABEL_102:
  _InterlockedAdd((volatile signed __int32 *)(v26 + 20), 1u);
LABEL_103:
  v45 = v84;
  v29 = *(_QWORD *)(v26 + 24) + 8 * v98;
  v46 = *(_DWORD *)v29;
  if ( v78 )
  {
    v47 = v46 & 0xFFFFFFE0 | 1;
    goto LABEL_109;
  }
  if ( (v84 & 8) != 0 )
  {
    v48 = *(_QWORD *)(v26 + 24) + 8 * v98;
    *(_DWORD *)v29 = v46 & 0xFFFFFFE0 | 2;
    InitializeAssignmentPerProcEndpointTable(v48);
  }
  else
  {
    v47 = v46 & 0xFFFFFFE0;
LABEL_109:
    *(_DWORD *)v29 = v47;
  }
  v49 = v91;
  v50 = 0;
  *(_DWORD *)(v91 + 8) = 0;
  if ( (v45 & 2) != 0 )
  {
    *(_DWORD *)(v49 + 8) = 1;
    v50 = 1;
  }
  if ( (v45 & 0x10) != 0 )
    *(_DWORD *)(v49 + 8) = v50 | 2;
  v51 = (__int64 *)(v29 + 8);
  v52 = *(_QWORD *)(v29 + 8);
  if ( v52 )
  {
    v53 = v90;
    do
    {
      v54 = QueryPortEndpointLocalAddress(a1, v52, &v87);
      if ( v54 != -1
        && a7 >= v87
        && (a7 > v87 || (v53 != 0) >= (unsigned int)(v54 != 0) && (v53 != 0) > (unsigned int)(v54 != 0)) )
      {
        break;
      }
      v51 = (__int64 *)(*v51 & 0xFFFFFFFFFFFFFFFCuLL);
      v52 = *v51;
    }
    while ( *v51 );
    v49 = v91;
  }
  *(_QWORD *)v49 = *v51;
  *v51 = v49 | a10;
  if ( (*(_DWORD *)v29 & 2) != 0 )
  {
    v55 = v49 & 0xFFFFFFFFFFFFFFFCuLL;
    v56 = (unsigned int)ComputeHashKey(
                          *(unsigned __int16 *)(v55 + 18),
                          *(unsigned __int16 *)(v55 + 20),
                          *(_QWORD *)(v55 + 24));
    if ( !RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v29 + 16), v56, 0LL) )
    {
      v57 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
      if ( v57 )
      {
        *((_QWORD *)v57 + 1) = 0LL;
        *((_QWORD *)v57 + 2) = 0LL;
        *((_QWORD *)v57 + 3) = 0LL;
        *(_QWORD *)v57 = v55;
        RtlInsertEntryHashTable(
          *(PRTL_DYNAMIC_HASH_TABLE *)(v29 + 16),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v57 + 8),
          (unsigned int)v56,
          0LL);
      }
    }
  }
  ++*(_WORD *)(v26 + 16);
LABEL_128:
  RtlSetBit(BitMapHeader, ClearBits);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v15 = 0;
  if ( v75 )
  {
    v58 = (ClearBits + 1) % 0xFFFF;
    v59 = (unsigned __int16)__ROR2__(v88, 8);
    if ( v58 >= (unsigned int)v59 )
      v59 = v58;
    NetioNcmStoreRtcPortHint(v59, *(unsigned int *)(a1 + 104));
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 204), (ClearBits + 1) % 0xFFFF);
  }
  *v97 = __ROR2__(ClearBits, 8);
  if ( (byte_1C020ACB5 & 0x10) != 0
    && v79 == 1
    && v29
    && *(_DWORD *)v29 >= 0x20u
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
  if ( v75 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 1) != 0 )
  {
    LOWORD(v73) = ClearBits;
    McTemplateK0qh(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RTC_PORT_RANGE_ASSIGNMENT,
      &MICROSOFT_TCPIP_PROVIDER,
      v75,
      v73);
  }
LABEL_178:
  ExReleaseResourceLite((PERESOURCE)a1);
  KeLeaveCriticalRegion();
  return (unsigned int)v15;
}
