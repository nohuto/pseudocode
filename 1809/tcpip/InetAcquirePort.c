/*
 * XREFs of InetAcquirePort @ 0x1C004F6E8
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047240 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004DF90 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005C240 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013AE80 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C005051C (FindPermittedPorts.c)
 *     IsReusableAssignment @ 0x1C00A8688 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C00A8990 (InsertEndpointInAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C00A8A50 (QueryPortEndpointLocalAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     ComputePerProcHash @ 0x1C00E5464 (ComputePerProcHash.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 *     McTemplateK0qh @ 0x1C01B84E0 (McTemplateK0qh.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C01BBE7C (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C01BC6A0 (InitializeAssignmentPerProcEndpointTable.c)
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
  char v12; // r13
  int v14; // esi
  char v15; // al
  unsigned __int16 v16; // di
  int v17; // ecx
  KIRQL v18; // al
  __int64 v19; // rcx
  KIRQL v20; // r13
  __int16 v21; // ax
  unsigned int v22; // eax
  unsigned int ClearBits; // r15d
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // cx
  __int64 v26; // r13
  __int64 v27; // rdx
  unsigned __int16 *v28; // r9
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 i; // rax
  __int64 v32; // r10
  __int16 v33; // cx
  unsigned __int16 v34; // r8
  unsigned __int16 v35; // ax
  unsigned __int16 v36; // r13
  int v37; // ecx
  void *v38; // r10
  __int64 v39; // rdx
  __int64 v40; // rax
  int PermittedPorts; // eax
  int v42; // ecx
  int v43; // ecx
  int v44; // r13d
  PVOID v45; // rax
  int v46; // eax
  unsigned int v47; // eax
  __int64 v48; // rcx
  __int64 *v49; // rsi
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rax
  unsigned __int64 v53; // r12
  unsigned int v54; // eax
  _RTL_DYNAMIC_HASH_TABLE *v55; // rcx
  ULONG_PTR v56; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v57; // rcx
  unsigned int v58; // r8d
  __int64 v59; // rcx
  unsigned __int64 v60; // r13
  __int64 *v61; // rax
  unsigned __int16 v62; // cx
  __int64 v63; // rdi
  int v64; // r9d
  __int64 v65; // r8
  __int64 v66; // rdx
  __int64 v67; // r15
  __int64 v68; // rax
  PVOID PoolWithTag; // rax
  __int64 v70; // rsi
  int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rax
  unsigned int v74; // eax
  __int64 *v75; // r15
  __int64 v76; // rax
  __int64 v77; // rdi
  __int64 PortEndpointLocalAddress; // rax
  unsigned __int64 v79; // r12
  unsigned int v80; // eax
  _RTL_DYNAMIC_HASH_TABLE *v81; // rcx
  ULONG_PTR v82; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rdx
  int v85; // [rsp+20h] [rbp-E0h]
  __int16 v86[4]; // [rsp+38h] [rbp-C8h]
  int v87; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v88; // [rsp+70h] [rbp-90h]
  char v89; // [rsp+71h] [rbp-8Fh]
  char v90; // [rsp+72h] [rbp-8Eh]
  char v91; // [rsp+73h] [rbp-8Dh]
  int v92; // [rsp+74h] [rbp-8Ch] BYREF
  char v93; // [rsp+78h] [rbp-88h]
  char v94; // [rsp+79h] [rbp-87h]
  ULONG HintIndex; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v96; // [rsp+80h] [rbp-80h]
  int v97; // [rsp+84h] [rbp-7Ch]
  __int16 v98[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v99; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned __int16 v100[2]; // [rsp+90h] [rbp-70h] BYREF
  int v101; // [rsp+94h] [rbp-6Ch] BYREF
  char v102; // [rsp+98h] [rbp-68h] BYREF
  char v103[3]; // [rsp+99h] [rbp-67h] BYREF
  int v104; // [rsp+9Ch] [rbp-64h]
  __int64 v105; // [rsp+A0h] [rbp-60h]
  __int64 v106; // [rsp+A8h] [rbp-58h]
  PRTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-50h]
  __int64 v108; // [rsp+B8h] [rbp-48h]
  __int64 v109; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v110; // [rsp+C8h] [rbp-38h]
  _WORD *v111; // [rsp+D0h] [rbp-30h]
  __int64 v112; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F8h] [rbp-8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v115; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v116[2]; // [rsp+128h] [rbp+28h] BYREF

  v12 = a2;
  v112 = a5;
  v111 = a6;
  v105 = a8;
  v109 = a4;
  v106 = a3;
  v104 = a2;
  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)a1, 1u);
    v60 = (unsigned __int16)__ROR2__(*a6, 8);
    v61 = *(__int64 **)(a1 + 136);
    v97 = v60;
    while ( 1 )
    {
      if ( !v61 )
        goto LABEL_158;
      v62 = *((_WORD *)v61 + 4);
      if ( (unsigned __int16)v60 <= v62 )
        break;
      if ( (unsigned __int16)v60 <= *((_WORD *)v61 + 5) )
        goto LABEL_159;
      v61 = (__int64 *)*v61;
    }
    if ( (unsigned __int16)v60 < v62 )
LABEL_158:
      v61 = 0LL;
LABEL_159:
    if ( v61 && (v61[2] & 0x12) == 2 )
    {
      *a6 = 0;
LABEL_162:
      v14 = -1073741790;
      goto LABEL_209;
    }
    v96 = (unsigned __int8)v60;
    v63 = *(_QWORD *)(a1 + 8 * (v60 >> 8) + 224);
    v108 = v63;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v63, &LockHandle);
    v65 = 0LL;
    while ( *(_DWORD *)(v63 + 8) )
      ;
    v66 = *(unsigned __int16 *)(v63 + 16);
    if ( (_WORD)v66 )
    {
      v67 = *(_QWORD *)(v63 + 24) + 24LL * (unsigned __int8)v60;
      v68 = *(_QWORD *)(v67 + 8);
      if ( v68 )
      {
        while ( (v68 & 3) == 0 )
        {
          v68 = *(_QWORD *)(v68 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !v68 )
            goto LABEL_174;
        }
        if ( v105 )
          v73 = *(_QWORD *)(v105 + 16);
        else
          v73 = 0LL;
        v14 = IsReusableAssignment(a1, v63, v67, v60, v104, v109, v112, a7, v73, &LockHandle);
        if ( v14 < 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *v111 = 0;
          goto LABEL_209;
        }
LABEL_175:
        if ( v67 )
        {
          LOBYTE(v64) = a10;
          InsertEndpointInAssignment(a1, v67, a9, v64, a7, v105);
        }
        else
        {
          v70 = *(_QWORD *)(v63 + 24) + 24LL * v96;
          v71 = *(_DWORD *)v70;
          if ( (v104 & 8) != 0 )
          {
            v72 = *(_QWORD *)(v63 + 24) + 24LL * v96;
            *(_DWORD *)v70 = v71 & 0xFFFFFFE0 | 8;
            InitializeAssignmentPerProcEndpointTable(v72, v66, v65);
          }
          else
          {
            if ( (v104 & 2) != 0 )
              v74 = v71 & 0xFFFFFFE0 | 1;
            else
              v74 = v71 & 0xFFFFFFE0;
            *(_DWORD *)v70 = v74;
          }
          v75 = (__int64 *)(v70 + 8);
          v76 = *(_QWORD *)(v70 + 8);
          if ( v76 )
          {
            v77 = v105;
            do
            {
              PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, v76, v100, v103);
              if ( PortEndpointLocalAddress != -1
                && a7 >= v100[0]
                && (a7 > v100[0]
                 || (v77 != 0) >= (unsigned int)(PortEndpointLocalAddress != 0)
                 && (v77 != 0) > (unsigned int)(PortEndpointLocalAddress != 0)) )
              {
                break;
              }
              v75 = (__int64 *)(*v75 & 0xFFFFFFFFFFFFFFFCuLL);
              v76 = *v75;
            }
            while ( *v75 );
            v63 = v108;
            LODWORD(v60) = v97;
          }
          *(_QWORD *)a9 = *v75;
          *v75 = a9 | a10;
          if ( (*(_DWORD *)v70 & 8) != 0 )
          {
            v79 = a9 & 0xFFFFFFFFFFFFFFFCuLL;
            v80 = ComputePerProcHash(
                    *(unsigned __int16 *)(v79 + 34),
                    *(unsigned __int16 *)(v79 + 38),
                    *(_QWORD *)(v79 + 40));
            v81 = *(_RTL_DYNAMIC_HASH_TABLE **)(v70 + 16);
            *(_OWORD *)&v115.ChainHead = 0LL;
            v82 = v80;
            NextEntryHashTable = RtlLookupEntryHashTable(v81, v80, &v115);
            if ( !NextEntryHashTable )
              goto LABEL_205;
            do
            {
              if ( WORD1(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v79 + 34)
                && HIWORD(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v79 + 38)
                && NextEntryHashTable[1].Linkage.Blink == *(_LIST_ENTRY **)(v79 + 40) )
              {
                break;
              }
              NextEntryHashTable = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v70 + 16), &v115);
            }
            while ( NextEntryHashTable );
            if ( !NextEntryHashTable )
            {
LABEL_205:
              *(_BYTE *)(v79 + 36) = 1;
              RtlInsertEntryHashTable(
                *(PRTL_DYNAMIC_HASH_TABLE *)(v70 + 16),
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v79 + 8),
                v82,
                &v115);
            }
          }
          ++*(_WORD *)(v63 + 16);
          RtlSetBit((PRTL_BITMAP)(a1 + 208), v60);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v14 = 0;
        goto LABEL_209;
      }
    }
    else
    {
      if ( !*(_QWORD *)(v63 + 24) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
        *(_QWORD *)(v63 + 24) = PoolWithTag;
        if ( !PoolWithTag )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *v111 = 0;
          goto LABEL_184;
        }
        memset(PoolWithTag, 0, 0x1800uLL);
        v65 = 0LL;
      }
      _InterlockedAdd((volatile signed __int32 *)(v63 + 20), 1u);
    }
LABEL_174:
    v67 = 0LL;
    goto LABEL_175;
  }
  v90 = 0;
  v92 = 0;
  v14 = -1073741303;
  v88 = 0;
  BitMapHeader = (PRTL_BITMAP)(a1 + 208);
  v89 = 0;
  v101 = 0;
  ExAcquireResourceSharedLite((PERESOURCE)a1, 1u);
  if ( a8 && a11 && *(_QWORD *)(a8 + 40) )
  {
    BitMapHeader = *(PRTL_BITMAP *)(a8 + 40);
    v90 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL) )
  {
    NetioNcmQueryRtcPortRange(&v101, *(unsigned int *)(a1 + 104));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(a4) || (v12 & 0x40) != 0) && (v12 & 4) == 0 )
    {
      v15 = 1;
      v88 = 1;
      goto LABEL_13;
    }
    v89 = 1;
  }
  v15 = 0;
LABEL_13:
  v16 = HIWORD(v92);
  v17 = v12 & 4;
  v91 = 0;
  v96 = v17;
  v93 = 0;
LABEL_14:
  if ( v17 )
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2792));
    v19 = *(unsigned __int16 *)(a1 + 2272);
    v20 = v18;
    v21 = *(_WORD *)(a1 + 2 * v19 + 2274);
    LOWORD(v19) = v19 + 1;
    LOWORD(v97) = v21;
    *(_WORD *)(a1 + 2272) = v19;
    if ( (_WORD)v19 == 256 )
    {
      SystemPrng(a1 + 2274, 512LL);
      *(_WORD *)(a1 + 2272) = 0;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2792), v20);
    v22 = (unsigned __int16)v97 * *(unsigned __int16 *)(a1 + 146) / 0xFFFF
        + (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8);
    goto LABEL_85;
  }
  if ( !v15 )
  {
    v22 = *(_DWORD *)(a1 + 204);
    goto LABEL_85;
  }
  NetioNcmQueryRtcPortHint(&HintIndex, *(unsigned int *)(a1 + 104));
  while ( 1 )
  {
LABEL_86:
    if ( v16 >= 3u || (ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 208), 1u, HintIndex), ClearBits == -1) )
    {
LABEL_87:
      v15 = v88;
      if ( !v88 )
      {
        if ( v89 )
        {
          v89 = 0;
        }
        else
        {
          if ( v91 || v93 != 1 )
          {
            InetLogThrottledPortPoolEvent(*(unsigned int *)(a1 + 200), a1 + 192);
            goto LABEL_209;
          }
          v91 = 1;
        }
        v16 = 0;
        HIWORD(v92) = 0;
LABEL_91:
        v17 = v96;
        goto LABEL_14;
      }
      v15 = 0;
      v17 = v96;
      v16 = 0;
      v88 = 0;
      HIWORD(v92) = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v15 = 0;
        if ( (byte_1C0206F33 & 1) != 0 )
        {
          LOWORD(v85) = 0;
          McTemplateK0qh(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RTC_PORT_RANGE_ASSIGNMENT,
            &MICROSOFT_TCPIP_PROVIDER,
            0LL,
            v85);
          v15 = 0;
          goto LABEL_91;
        }
      }
      goto LABEL_14;
    }
    v94 = 0;
    if ( ClearBits < HintIndex )
      HIWORD(v92) = ++v16;
    if ( v89 )
    {
      v24 = __ROR2__(v101, 8);
      v25 = v24 + HIWORD(v101);
      if ( ClearBits >= v24 )
      {
        v22 = v25;
        if ( ClearBits < v25 )
        {
LABEL_27:
          HIWORD(v92) = ++v16;
          goto LABEL_85;
        }
      }
    }
    if ( !v90 )
      break;
    v22 = RtlFindClearBits(BitMapHeader, 1u, ClearBits);
    if ( v22 == -1 )
      goto LABEL_87;
    if ( v22 == ClearBits )
      break;
    if ( v22 < ClearBits )
      goto LABEL_27;
LABEL_85:
    HintIndex = v22;
  }
  v109 = *(_QWORD *)(a1 + 8LL * (ClearBits >> 8) + 224);
  v26 = v109;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v109, &LockHandle);
  while ( *(_DWORD *)(v26 + 8) )
    ;
  v29 = *(_QWORD *)(v26 + 24);
  v112 = 3LL * (unsigned __int8)ClearBits;
  v30 = v29 + 24LL * (unsigned __int8)ClearBits;
  if ( *(_WORD *)(v26 + 16) )
  {
    for ( i = *(_QWORD *)(v30 + 8); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( (i & 3) != 0 )
      {
        if ( v90 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v30 & 4) != 0 )
        {
          v94 = 1;
          break;
        }
        HintIndex = *(_DWORD *)(a1 + 204);
        if ( (*(_DWORD *)v30 & 4) != 0 )
          HintIndex = ClearBits + 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v16 = HIWORD(v92);
        goto LABEL_86;
      }
    }
  }
  if ( !v91 && *(_QWORD *)(v26 + 24) && *(_DWORD *)v30 >= 0x20u )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v22 = ClearBits + 1;
    v93 = 1;
LABEL_84:
    v16 = HIWORD(v92);
    goto LABEL_85;
  }
  v32 = v106;
  if ( !v106 )
    goto LABEL_100;
  v28 = (unsigned __int16 *)&v101;
  if ( !v88 )
    v28 = (unsigned __int16 *)(a1 + 144);
  v27 = *v28;
  v33 = __ROR2__(ClearBits, 8);
  v108 = 0LL;
  v34 = __ROR2__(v33, 8);
  v35 = __ROR2__(v27, 8);
  v110 = v28;
  LOWORD(v97) = v33;
  if ( v34 < v35 || v34 >= v35 + (unsigned int)v28[1] )
  {
    v98[0] = v27;
    LOWORD(v27) = __ROR2__(v27, 8);
    if ( (unsigned __int16)v27 < v34 )
      ++HIWORD(v92);
    v37 = 3;
  }
  else
  {
    v36 = 38;
    if ( *(_WORD *)(v106 + 40) == 2 )
      v36 = 36;
    if ( (unsigned int)KfdIsLayerEmpty(v36) )
    {
      v32 = v106;
      v37 = 0;
      goto LABEL_69;
    }
    v38 = &gAleNullSid;
    v39 = *(_QWORD *)(v106 + 496);
    if ( *(_QWORD *)(v39 + 168) )
      v38 = *(void **)(v39 + 168);
    v40 = *(_QWORD *)(v39 + 96);
    if ( v40 )
      v108 = *(_QWORD *)(*(_QWORD *)(v40 + 8) + 32LL);
    PermittedPorts = FindPermittedPorts(
                       (_DWORD)v110,
                       v36,
                       *(_QWORD *)(*(_QWORD *)(v106 + 488) + 16LL),
                       *(unsigned __int16 *)(*(_QWORD *)(v106 + 488) + 10LL),
                       v39 + 104,
                       *(_DWORD *)(v39 + 48),
                       (__int64)v38,
                       v108,
                       v105,
                       v97,
                       v87,
                       *(_BYTE *)(v106 + 24),
                       (__int64)&v92,
                       (__int64)v98);
    v32 = v106;
    v37 = PermittedPorts;
  }
  if ( !v37 )
  {
LABEL_69:
    *(_QWORD *)(v32 + 480) = v105;
    *(_WORD *)(v32 + 42) = v97;
  }
  _InterlockedOr((volatile signed __int32 *)(v32 + 32), 0x100u);
  if ( !v37 )
  {
    v44 = 0;
    goto LABEL_78;
  }
  v42 = v37 - 1;
  if ( !v42 )
    goto LABEL_76;
  v43 = v42 - 1;
  if ( !v43 )
  {
    v44 = 2;
    goto LABEL_78;
  }
  if ( v43 != 1 )
  {
LABEL_76:
    v44 = 1;
    goto LABEL_78;
  }
  v44 = 3;
LABEL_78:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
  {
    *(_DWORD *)v86 = 0;
    v116[1] = 0LL;
    v116[0] = v110;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT_PORT,
      (unsigned int)v116,
      (_DWORD)v110,
      v32,
      17,
      v44,
      *(_QWORD *)v86);
  }
  if ( v44 == 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_162;
  }
  if ( v44 == 3 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v22 = (unsigned __int16)__ROR2__(v98[0], 8);
    goto LABEL_84;
  }
  v26 = v109;
LABEL_100:
  if ( v94 )
  {
    LOBYTE(v28) = a10;
    InsertEndpointInAssignment(a1, v30, a9, (_DWORD)v28, a7, v105);
    goto LABEL_134;
  }
  if ( *(_WORD *)(v26 + 16) )
    goto LABEL_107;
  if ( *(_QWORD *)(v26 + 24) )
    goto LABEL_106;
  v45 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
  *(_QWORD *)(v26 + 24) = v45;
  if ( !v45 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_184:
    v14 = -1073741670;
    goto LABEL_209;
  }
  memset(v45, 0, 0x1800uLL);
LABEL_106:
  _InterlockedAdd((volatile signed __int32 *)(v26 + 20), 1u);
LABEL_107:
  v30 = *(_QWORD *)(v26 + 24) + 8 * v112;
  v46 = *(_DWORD *)v30;
  if ( v90 )
  {
    v47 = v46 & 0xFFFFFFE0 | 4;
    goto LABEL_115;
  }
  if ( (v104 & 8) != 0 )
  {
    v48 = *(_QWORD *)(v26 + 24) + 8 * v112;
    *(_DWORD *)v30 = v46 & 0xFFFFFFE0 | 8;
    InitializeAssignmentPerProcEndpointTable(v48, v27, 0LL);
  }
  else
  {
    if ( (v104 & 2) != 0 )
      v47 = v46 & 0xFFFFFFE0 | 1;
    else
      v47 = v46 & 0xFFFFFFE0;
LABEL_115:
    *(_DWORD *)v30 = v47;
  }
  v49 = (__int64 *)(v30 + 8);
  v50 = *(_QWORD *)(v30 + 8);
  if ( v50 )
  {
    v51 = v105;
    do
    {
      v52 = QueryPortEndpointLocalAddress(a1, v50, &v99, &v102);
      if ( v52 != -1
        && a7 >= v99
        && (a7 > v99 || (v51 != 0) >= (unsigned int)(v52 != 0) && (v51 != 0) > (unsigned int)(v52 != 0)) )
      {
        break;
      }
      v49 = (__int64 *)(*v49 & 0xFFFFFFFFFFFFFFFCuLL);
      v50 = *v49;
    }
    while ( *v49 );
    v26 = v109;
  }
  *(_QWORD *)a9 = *v49;
  *v49 = a9 | a10;
  if ( (*(_DWORD *)v30 & 8) != 0 )
  {
    v53 = a9 & 0xFFFFFFFFFFFFFFFCuLL;
    v54 = ComputePerProcHash(*(unsigned __int16 *)(v53 + 34), *(unsigned __int16 *)(v53 + 38), *(_QWORD *)(v53 + 40));
    v55 = *(_RTL_DYNAMIC_HASH_TABLE **)(v30 + 16);
    *(_OWORD *)&Context.ChainHead = 0LL;
    v56 = v54;
    v57 = RtlLookupEntryHashTable(v55, v54, &Context);
    if ( !v57 )
      goto LABEL_132;
    do
    {
      if ( WORD1(v57[1].Linkage.Flink) == *(_WORD *)(v53 + 34)
        && HIWORD(v57[1].Linkage.Flink) == *(_WORD *)(v53 + 38)
        && v57[1].Linkage.Blink == *(_LIST_ENTRY **)(v53 + 40) )
      {
        break;
      }
      v57 = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v30 + 16), &Context);
    }
    while ( v57 );
    if ( !v57 )
    {
LABEL_132:
      *(_BYTE *)(v53 + 36) = 1;
      RtlInsertEntryHashTable(
        *(PRTL_DYNAMIC_HASH_TABLE *)(v30 + 16),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v53 + 8),
        v56,
        &Context);
    }
  }
  ++*(_WORD *)(v26 + 16);
LABEL_134:
  RtlSetBit(BitMapHeader, ClearBits);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v88 )
  {
    v58 = (ClearBits + 1) % 0xFFFF;
    v59 = (unsigned __int16)__ROR2__(v101, 8);
    if ( v58 >= (unsigned int)v59 )
      v59 = v58;
    NetioNcmStoreRtcPortHint(v59, *(unsigned int *)(a1 + 104));
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 204), (ClearBits + 1) % 0xFFFF);
  }
  *v111 = __ROR2__(ClearBits, 8);
  if ( (byte_1C0206F35 & 0x10) != 0
    && v91 == 1
    && v30
    && *(_DWORD *)v30 >= 0x20u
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
  if ( v88 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 1) != 0 )
  {
    LOWORD(v85) = ClearBits;
    McTemplateK0qh(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RTC_PORT_RANGE_ASSIGNMENT,
      &MICROSOFT_TCPIP_PROVIDER,
      v88,
      v85);
  }
  v14 = 0;
LABEL_209:
  ExReleaseResourceLite((PERESOURCE)a1);
  KeLeaveCriticalRegion();
  return (unsigned int)v14;
}
