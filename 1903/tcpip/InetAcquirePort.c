/*
 * XREFs of InetAcquirePort @ 0x1C000CFC4
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0052904 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007EFA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013DA64 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C000DC2C (FindPermittedPorts.c)
 *     InitializeAssignmentArray @ 0x1C00415DC (InitializeAssignmentArray.c)
 *     InsertEndpointInAssignment @ 0x1C0080258 (InsertEndpointInAssignment.c)
 *     IsReusableAssignment @ 0x1C008F584 (IsReusableAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C008F90C (QueryPortEndpointLocalAddress.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     McTemplateK0phqp @ 0x1C0138EE4 (McTemplateK0phqp.c)
 *     McTemplateK0qh @ 0x1C01BBC60 (McTemplateK0qh.c)
 *     ComputeHashKey @ 0x1C01BF510 (ComputeHashKey.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C01BFC5C (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C01C0430 (InitializeAssignmentPerProcEndpointTable.c)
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
  unsigned __int16 v16; // di
  int v17; // ecx
  int v18; // r14d
  ULONG v19; // eax
  unsigned int ClearBits; // r13d
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // cx
  ULONG v23; // eax
  __int64 v24; // r12
  int *v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 j; // rax
  __int64 v29; // r10
  __int16 v30; // dx
  __int16 v31; // cx
  unsigned __int16 v32; // r8
  unsigned __int16 v33; // ax
  unsigned __int16 v34; // r14
  int v35; // ecx
  void *v36; // r10
  __int64 v37; // rdx
  __int64 v38; // rax
  int PermittedPorts; // eax
  int v40; // ecx
  int v41; // ecx
  PVOID PoolWithTag; // rax
  char v43; // r14
  int v44; // eax
  unsigned int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // r15
  int v48; // eax
  __int64 *v49; // r14
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rax
  unsigned __int64 v53; // r15
  ULONG_PTR v54; // r14
  char *v55; // rax
  unsigned int v56; // r8d
  __int64 v57; // rcx
  unsigned __int64 v58; // r14
  __int64 *i; // rax
  unsigned __int16 v60; // cx
  unsigned int v61; // r15d
  __int64 v62; // rdi
  __int64 v63; // r13
  __int64 v64; // rax
  int v65; // r9d
  __int64 v66; // rax
  char v67; // r13
  unsigned int *v68; // r15
  unsigned int v69; // eax
  int v71; // [rsp+20h] [rbp-E0h]
  int v72; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v73; // [rsp+70h] [rbp-90h]
  char v74; // [rsp+71h] [rbp-8Fh]
  char v75; // [rsp+72h] [rbp-8Eh]
  char v76; // [rsp+73h] [rbp-8Dh]
  char v77; // [rsp+74h] [rbp-8Ch]
  int v78; // [rsp+78h] [rbp-88h] BYREF
  char v79; // [rsp+7Ch] [rbp-84h]
  ULONG HintIndex; // [rsp+80h] [rbp-80h] BYREF
  int v81; // [rsp+84h] [rbp-7Ch]
  int v82; // [rsp+88h] [rbp-78h]
  __int16 v83; // [rsp+8Ch] [rbp-74h]
  __int16 v84[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v85; // [rsp+94h] [rbp-6Ch] BYREF
  int v86; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v87; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v88; // [rsp+A0h] [rbp-60h]
  __int64 v89; // [rsp+A8h] [rbp-58h]
  __int64 v90; // [rsp+B0h] [rbp-50h]
  PRTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-48h]
  __int64 v92; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  int *v94; // [rsp+E0h] [rbp-20h]
  _WORD *v95; // [rsp+E8h] [rbp-18h]
  __int64 v96; // [rsp+F0h] [rbp-10h]
  int *v97; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v98; // [rsp+100h] [rbp+0h]

  v12 = a2;
  v96 = a5;
  v89 = a9;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v92 = a4;
  v90 = a3;
  v82 = a2;
  v95 = a6;
  v88 = a8;
  KeEnterCriticalRegion();
  v14 = 0;
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)a1, 1u);
    v58 = (unsigned __int16)__ROR2__(*a6, 8);
    for ( i = *(__int64 **)(a1 + 136); ; i = (__int64 *)*i )
    {
      if ( !i )
        goto LABEL_151;
      v60 = *((_WORD *)i + 4);
      if ( (unsigned __int16)v58 <= v60 )
        break;
      if ( (unsigned __int16)v58 <= *((_WORD *)i + 5) )
        goto LABEL_152;
    }
    if ( (unsigned __int16)v58 < v60 )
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
    v61 = (unsigned __int8)v58;
    v81 = (unsigned __int8)v58;
    v62 = *(_QWORD *)(a1 + 8 * (v58 >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v62, &LockHandle);
    while ( *(_DWORD *)(v62 + 8) )
      ;
    if ( *(_WORD *)(v62 + 16)
      && (v63 = *(_QWORD *)(v62 + 24) + 24LL * (unsigned __int8)v58, (v64 = *(_QWORD *)(v63 + 8)) != 0) )
    {
      while ( (v64 & 3) == 0 )
      {
        v64 = *(_QWORD *)(v64 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v64 )
          goto LABEL_162;
      }
      if ( v88 )
        v66 = *(_QWORD *)(v88 + 16);
      else
        v66 = 0LL;
      v15 = IsReusableAssignment(a1, v62, v63, v58, v82, v92, v96, a7, v66, &LockHandle);
      if ( v15 < 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *v95 = 0;
        goto LABEL_178;
      }
      v61 = v81;
    }
    else
    {
LABEL_162:
      v63 = 0LL;
      if ( !(unsigned __int8)InitializeAssignmentArray(v62) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *v95 = 0;
        goto LABEL_164;
      }
    }
    if ( v63 )
    {
      LOBYTE(v65) = a10;
      InsertEndpointInAssignment(a1, v63, v89, v65, a7, v88, v82);
    }
    else
    {
      v67 = v82;
      v68 = (unsigned int *)(*(_QWORD *)(v62 + 24) + 24LL * v61);
      v69 = *v68;
      if ( (v82 & 8) != 0 )
      {
        *v68 = v69 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v68);
      }
      else
      {
        *v68 = v69 & 0xFFFFFFE0;
      }
      LOBYTE(v65) = a10;
      InsertEndpointInAssignment(a1, (_DWORD)v68, v89, v65, a7, v88, v67);
      ++*(_WORD *)(v62 + 16);
      RtlSetBit((PRTL_BITMAP)(a1 + 208), v58);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = 0;
    goto LABEL_178;
  }
  v78 = 0;
  v75 = 0;
  v76 = 0;
  BitMapHeader = (PRTL_BITMAP)(a1 + 208);
  v15 = -1073741303;
  v86 = 0;
  v73 = 0;
  ExAcquireResourceSharedLite((PERESOURCE)a1, 1u);
  if ( a8 && a11 && *(_QWORD *)(a8 + 40) )
  {
    BitMapHeader = *(PRTL_BITMAP *)(a8 + 40);
    v76 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL) )
  {
    NetioNcmQueryRtcPortRange(&v86, *(unsigned int *)(a1 + 104));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(a4) || (v12 & 0x40) != 0) && (v12 & 4) == 0 )
    {
      v14 = 1;
      v73 = 1;
    }
    else
    {
      v75 = 1;
    }
  }
  v16 = HIWORD(v78);
  v17 = v12 & 4;
  v77 = 0;
  v81 = v17;
  v74 = 0;
  v18 = 3;
LABEL_13:
  if ( v17 )
  {
    SystemPrng(&v87, 2LL);
    v19 = v87 * *(unsigned __int16 *)(a1 + 146) / 0xFFFF + (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8);
  }
  else
  {
    if ( v14 )
    {
      NetioNcmQueryRtcPortHint(&HintIndex, *(unsigned int *)(a1 + 104));
      goto LABEL_19;
    }
    v19 = *(_DWORD *)(a1 + 204);
  }
  HintIndex = v19;
  while ( 1 )
  {
LABEL_19:
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 208), 1u, HintIndex);
    if ( ClearBits == -1 )
    {
LABEL_85:
      v14 = v73;
      if ( !v73 )
      {
        if ( v75 )
        {
          v75 = 0;
        }
        else
        {
          if ( v77 || v74 != 1 )
          {
            InetLogThrottledPortPoolEvent(*(unsigned int *)(a1 + 200), a1 + 192);
            goto LABEL_178;
          }
          v77 = 1;
        }
        v17 = v81;
        v16 = 0;
        HIWORD(v78) = 0;
        goto LABEL_13;
      }
      v14 = 0;
      v17 = v81;
      v16 = 0;
      v73 = 0;
      HIWORD(v78) = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
      {
        LOWORD(v71) = 0;
        McTemplateK0qh(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          0LL,
          v71);
        v17 = v81;
      }
      goto LABEL_13;
    }
    v79 = 0;
    if ( ClearBits < HintIndex )
      HIWORD(v78) = ++v16;
    if ( v75 )
    {
      v21 = __ROR2__(v86, 8);
      v22 = v21 + HIWORD(v86);
      if ( ClearBits >= v21 )
      {
        v23 = v22;
        if ( ClearBits < v22 )
        {
LABEL_25:
          HIWORD(v78) = ++v16;
          goto LABEL_83;
        }
      }
    }
    if ( !v76 )
      break;
    v23 = RtlFindClearBits(BitMapHeader, 1u, ClearBits);
    if ( v23 == -1 )
      goto LABEL_85;
    if ( v23 == ClearBits )
      break;
    if ( v23 < ClearBits )
      goto LABEL_25;
LABEL_83:
    HintIndex = v23;
LABEL_84:
    if ( v16 >= (unsigned __int16)v18 )
      goto LABEL_85;
  }
  v24 = *(_QWORD *)(a1 + 8LL * (ClearBits >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v24, &LockHandle);
  while ( *(_DWORD *)(v24 + 8) )
    ;
  v26 = *(_QWORD *)(v24 + 24);
  v96 = 3LL * (unsigned __int8)ClearBits;
  v27 = v26 + 24LL * (unsigned __int8)ClearBits;
  if ( *(_WORD *)(v24 + 16) )
  {
    for ( j = *(_QWORD *)(v27 + 8); j; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( ((unsigned __int8)j & (unsigned __int8)v18) != 0 )
      {
        if ( v76 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v27 & 1) != 0 )
        {
          v79 = 1;
          break;
        }
        HintIndex = *(_DWORD *)(a1 + 204);
        if ( (*(_DWORD *)v27 & 1) != 0 )
          HintIndex = ClearBits + 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v16 = HIWORD(v78);
        goto LABEL_84;
      }
    }
  }
  if ( !v77 && *(_QWORD *)(v24 + 24) && *(_DWORD *)v27 >= 0x20u )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v23 = ClearBits + 1;
    v74 = 1;
LABEL_82:
    v16 = HIWORD(v78);
    goto LABEL_83;
  }
  v29 = v90;
  if ( !v90 )
    goto LABEL_96;
  v25 = &v86;
  if ( !v73 )
    v25 = (int *)(a1 + 144);
  v30 = *(_WORD *)v25;
  v31 = __ROR2__(ClearBits, 8);
  v92 = 0LL;
  v32 = __ROR2__(v31, 8);
  v33 = __ROR2__(v30, 8);
  v94 = v25;
  v83 = v31;
  if ( v32 < v33 || v32 >= v33 + (unsigned int)*((unsigned __int16 *)v25 + 1) )
  {
    v84[0] = v30;
    if ( __ROR2__(v30, 8) < v32 )
      ++HIWORD(v78);
    v35 = v18;
  }
  else
  {
    v34 = 38;
    if ( *(_WORD *)(v90 + 40) == 2 )
      v34 = 36;
    if ( (unsigned int)KfdIsLayerEmpty(v34) )
    {
      v29 = v90;
      v35 = 0;
LABEL_67:
      *(_QWORD *)(v29 + 480) = v88;
      *(_WORD *)(v29 + 42) = v83;
      goto LABEL_68;
    }
    v36 = &gAleNullSid;
    v37 = *(_QWORD *)(v90 + 496);
    if ( *(_QWORD *)(v37 + 200) )
      v36 = *(void **)(v37 + 200);
    v38 = *(_QWORD *)(v37 + 96);
    if ( v38 )
      v92 = *(_QWORD *)(*(_QWORD *)(v38 + 8) + 32LL);
    PermittedPorts = FindPermittedPorts(
                       (_DWORD)v94,
                       v34,
                       *(_QWORD *)(*(_QWORD *)(v90 + 488) + 16LL),
                       *(unsigned __int16 *)(*(_QWORD *)(v90 + 488) + 10LL),
                       v37 + 136,
                       *(_DWORD *)(v37 + 48),
                       (__int64)v36,
                       v92,
                       v88,
                       v83,
                       v72,
                       *(_BYTE *)(v90 + 24),
                       (__int64)&v78,
                       (__int64)v84);
    v29 = v90;
    v35 = PermittedPorts;
  }
  if ( !v35 )
    goto LABEL_67;
LABEL_68:
  _InterlockedOr((volatile signed __int32 *)(v29 + 32), 0x100u);
  if ( !v35 )
  {
    v18 = 0;
    goto LABEL_76;
  }
  v40 = v35 - 1;
  if ( !v40 )
    goto LABEL_74;
  v41 = v40 - 1;
  if ( !v41 )
  {
    v18 = 2;
    goto LABEL_76;
  }
  if ( v41 != 1 )
  {
LABEL_74:
    v18 = 1;
    goto LABEL_76;
  }
  v18 = 3;
LABEL_76:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v97 = 0LL;
    v98 = 0LL;
    if ( (byte_1C020AC9B & 0x10) != 0 )
    {
      v98 = 0LL;
      v97 = v94;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT_PORT,
        (unsigned int)&v97,
        (_DWORD)v94,
        v29,
        17,
        v18,
        0);
    }
  }
  if ( v18 == 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_155;
  }
  if ( v18 == 3 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v23 = (unsigned __int16)__ROR2__(v84[0], 8);
    goto LABEL_82;
  }
LABEL_96:
  if ( v79 )
  {
    LOBYTE(v25) = a10;
    InsertEndpointInAssignment(a1, v27, v89, (_DWORD)v25, a7, v88, v82);
    goto LABEL_128;
  }
  if ( *(_WORD *)(v24 + 16) )
    goto LABEL_103;
  if ( *(_QWORD *)(v24 + 24) )
    goto LABEL_102;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
  *(_QWORD *)(v24 + 24) = PoolWithTag;
  if ( !PoolWithTag )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_164:
    v15 = -1073741670;
    goto LABEL_178;
  }
  memset(PoolWithTag, 0, 0x1800uLL);
LABEL_102:
  _InterlockedAdd((volatile signed __int32 *)(v24 + 20), 1u);
LABEL_103:
  v43 = v82;
  v27 = *(_QWORD *)(v24 + 24) + 8 * v96;
  v44 = *(_DWORD *)v27;
  if ( v76 )
  {
    v45 = v44 & 0xFFFFFFE0 | 1;
    goto LABEL_109;
  }
  if ( (v82 & 8) != 0 )
  {
    v46 = *(_QWORD *)(v24 + 24) + 8 * v96;
    *(_DWORD *)v27 = v44 & 0xFFFFFFE0 | 2;
    InitializeAssignmentPerProcEndpointTable(v46);
  }
  else
  {
    v45 = v44 & 0xFFFFFFE0;
LABEL_109:
    *(_DWORD *)v27 = v45;
  }
  v47 = v89;
  v48 = 0;
  *(_DWORD *)(v89 + 8) = 0;
  if ( (v43 & 2) != 0 )
  {
    *(_DWORD *)(v47 + 8) = 1;
    v48 = 1;
  }
  if ( (v43 & 0x10) != 0 )
    *(_DWORD *)(v47 + 8) = v48 | 2;
  v49 = (__int64 *)(v27 + 8);
  v50 = *(_QWORD *)(v27 + 8);
  if ( v50 )
  {
    v51 = v88;
    do
    {
      v52 = QueryPortEndpointLocalAddress(a1, v50, &v85);
      if ( v52 != -1
        && a7 >= v85
        && (a7 > v85 || (v51 != 0) >= (unsigned int)(v52 != 0) && (v51 != 0) > (unsigned int)(v52 != 0)) )
      {
        break;
      }
      v49 = (__int64 *)(*v49 & 0xFFFFFFFFFFFFFFFCuLL);
      v50 = *v49;
    }
    while ( *v49 );
    v47 = v89;
  }
  *(_QWORD *)v47 = *v49;
  *v49 = v47 | a10;
  if ( (*(_DWORD *)v27 & 2) != 0 )
  {
    v53 = v47 & 0xFFFFFFFFFFFFFFFCuLL;
    v54 = (unsigned int)ComputeHashKey(
                          *(unsigned __int16 *)(v53 + 18),
                          *(unsigned __int16 *)(v53 + 20),
                          *(_QWORD *)(v53 + 24));
    if ( !RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v27 + 16), v54, 0LL) )
    {
      v55 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
      if ( v55 )
      {
        *((_QWORD *)v55 + 1) = 0LL;
        *((_QWORD *)v55 + 2) = 0LL;
        *((_QWORD *)v55 + 3) = 0LL;
        *(_QWORD *)v55 = v53;
        RtlInsertEntryHashTable(
          *(PRTL_DYNAMIC_HASH_TABLE *)(v27 + 16),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v55 + 8),
          (unsigned int)v54,
          0LL);
      }
    }
  }
  ++*(_WORD *)(v24 + 16);
LABEL_128:
  RtlSetBit(BitMapHeader, ClearBits);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v15 = 0;
  if ( v73 )
  {
    v56 = (ClearBits + 1) % 0xFFFF;
    v57 = (unsigned __int16)__ROR2__(v86, 8);
    if ( v56 >= (unsigned int)v57 )
      v57 = v56;
    NetioNcmStoreRtcPortHint(v57, *(unsigned int *)(a1 + 104));
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 204), (ClearBits + 1) % 0xFFFF);
  }
  *v95 = __ROR2__(ClearBits, 8);
  if ( (byte_1C020AC95 & 0x10) != 0
    && v77 == 1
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
  if ( v73 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
  {
    LOWORD(v71) = ClearBits;
    McTemplateK0qh(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RTC_PORT_RANGE_ASSIGNMENT,
      &MICROSOFT_TCPIP_PROVIDER,
      v73,
      v71);
  }
LABEL_178:
  ExReleaseResourceLite((PERESOURCE)a1);
  KeLeaveCriticalRegion();
  return (unsigned int)v15;
}
