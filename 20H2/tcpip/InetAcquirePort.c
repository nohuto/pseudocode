/*
 * XREFs of InetAcquirePort @ 0x1C006FC78
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004750 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C00187BC (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C006DCC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C006E290 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105B68 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InsertEndpointInAssignment @ 0x1C0064854 (InsertEndpointInAssignment.c)
 *     FindPermittedPorts @ 0x1C0070B9C (FindPermittedPorts.c)
 *     InitializeAssignmentArray @ 0x1C0088020 (InitializeAssignmentArray.c)
 *     IsPortInExclusion @ 0x1C00880C4 (IsPortInExclusion.c)
 *     IsEmptyAssignment @ 0x1C0099B40 (IsEmptyAssignment.c)
 *     RemoveEndpointFromAssignment @ 0x1C0099B64 (RemoveEndpointFromAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C009A024 (QueryPortEndpointLocalAddress.c)
 *     IsReusableAssignment @ 0x1C009A314 (IsReusableAssignment.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F16CC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C00F1F0C (CleanupAssignmentPerProcEndpointTable.c)
 *     ComputePerProcHash @ 0x1C00F1F48 (ComputePerProcHash.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C00F2EAC (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C00F3C44 (InitializeAssignmentPerProcEndpointTable.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3D30 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x1C00F3DC0 (McTemplateK0qh_EtwWriteTransfer.c)
 *     TraceVailGuestPortFailure @ 0x1C00F4488 (TraceVailGuestPortFailure.c)
 *     PtClientReservePortRange @ 0x1C01B4D38 (PtClientReservePortRange.c)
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
        __int64 a9,
        unsigned __int8 a10,
        char a11)
{
  char v11; // r15
  unsigned int *v13; // rbx
  __int64 v14; // rsi
  char v15; // r12
  _RTL_BITMAP *v16; // rsi
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // ecx
  char v21; // r12
  char v22; // r15
  ULONG SpinLock_high; // eax
  unsigned int ClearBits; // r12d
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // cx
  ULONG v27; // eax
  PKSPIN_LOCK v28; // r15
  __int64 v29; // rbx
  __int64 v30; // rsi
  __int64 i; // rax
  __int64 v32; // r9
  PVOID *p_ExclusiveWaiters; // rcx
  __int16 v34; // dx
  __int16 v35; // r15
  __int64 v36; // r12
  unsigned __int16 v37; // r8
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // bx
  PVOID *v40; // r12
  int v41; // ecx
  void *v42; // r10
  __int64 v43; // rdx
  __int64 v44; // rax
  int PermittedPorts; // eax
  int v46; // ecx
  int v47; // ecx
  int v48; // ebx
  char v49; // di
  __int64 v50; // rbx
  PVOID PoolWithTag; // rax
  int v52; // eax
  unsigned int v53; // eax
  KSPIN_LOCK v54; // rcx
  __int64 v55; // rcx
  int v56; // eax
  _QWORD *v57; // rbx
  __int64 v58; // r12
  __int64 PortEndpointLocalAddress; // rax
  int v60; // eax
  unsigned __int64 v61; // rbx
  unsigned int v62; // eax
  _RTL_DYNAMIC_HASH_TABLE *v63; // rcx
  ULONG_PTR v64; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rcx
  unsigned int v66; // r8d
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // eax
  _RTL_BITMAP *v71; // rcx
  unsigned __int64 v72; // r15
  __int64 v73; // rax
  unsigned int v74; // edi
  __int64 v75; // rdx
  unsigned int *v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rbx
  char v79; // di
  unsigned int v80; // eax
  __int64 v81; // rdx
  __int64 v82; // rcx
  unsigned int v83; // eax
  int v84; // r8d
  int v86; // [rsp+20h] [rbp-E0h]
  __int64 v87; // [rsp+38h] [rbp-C8h]
  __int64 v88; // [rsp+38h] [rbp-C8h]
  int v89; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v90; // [rsp+70h] [rbp-90h]
  char v91; // [rsp+71h] [rbp-8Fh]
  char v92; // [rsp+72h] [rbp-8Eh]
  char v93; // [rsp+73h] [rbp-8Dh]
  char v94; // [rsp+74h] [rbp-8Ch]
  char v95; // [rsp+75h] [rbp-8Bh]
  int v96; // [rsp+78h] [rbp-88h] BYREF
  ULONG HintIndex; // [rsp+7Ch] [rbp-84h] BYREF
  int v98; // [rsp+80h] [rbp-80h]
  __int16 v99; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned __int16 v100[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v101; // [rsp+8Ch] [rbp-74h] BYREF
  int v102; // [rsp+90h] [rbp-70h]
  int v103; // [rsp+94h] [rbp-6Ch] BYREF
  PRTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-68h]
  unsigned int v105; // [rsp+A0h] [rbp-60h]
  __int64 v106; // [rsp+A8h] [rbp-58h]
  __int64 v107; // [rsp+B0h] [rbp-50h]
  __int16 v108[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v109; // [rsp+BCh] [rbp-44h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v111; // [rsp+D8h] [rbp-28h]
  PVOID *v112; // [rsp+E0h] [rbp-20h]
  _WORD *v113; // [rsp+E8h] [rbp-18h]
  __int64 v114; // [rsp+F0h] [rbp-10h]
  __int64 v115; // [rsp+F8h] [rbp-8h]
  PKSPIN_LOCK v116; // [rsp+100h] [rbp+0h]
  __int64 v117; // [rsp+108h] [rbp+8h] BYREF
  __int64 v118; // [rsp+110h] [rbp+10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+118h] [rbp+18h] BYREF
  _WORD v120[2]; // [rsp+130h] [rbp+30h] BYREF
  int v121; // [rsp+134h] [rbp+34h]
  int v122; // [rsp+138h] [rbp+38h]
  _WORD v123[2]; // [rsp+140h] [rbp+40h] BYREF
  int Flink; // [rsp+144h] [rbp+44h]
  int v125; // [rsp+148h] [rbp+48h]
  __int128 v126; // [rsp+150h] [rbp+50h] BYREF

  v115 = a5;
  v11 = a2;
  v106 = a8;
  v13 = 0LL;
  v14 = 0LL;
  v107 = a9;
  v15 = 0;
  v114 = a4;
  v111 = a3;
  v98 = a2;
  v113 = a6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v72 = (unsigned __int16)__ROR2__(*a6, 8);
    v73 = IsPortInExclusion(Resource[1].SharedWaiters, v72);
    if ( v73 && (*(_BYTE *)(v73 + 16) & 0x12) == 2 )
    {
      *a6 = 0;
      v17 = -1073741790;
      goto LABEL_194;
    }
    v74 = (unsigned __int8)v72;
    v105 = (unsigned __int8)v72;
    v14 = *((_QWORD *)&Resource[2].OwnerTable + (v72 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
    v75 = 0LL;
    while ( *(_DWORD *)(v14 + 8) )
      ;
    if ( !*(_WORD *)(v14 + 16)
      || (unsigned __int8)IsEmptyAssignment(*(_QWORD *)(v14 + 24) + 32LL * (unsigned __int8)v72, 0LL) )
    {
      if ( !(unsigned __int8)InitializeAssignmentArray(v14, v75) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v17 = -1073741670;
        goto LABEL_183;
      }
    }
    else
    {
      if ( v106 )
        v77 = *(_QWORD *)(v106 + 16);
      else
        v77 = v75;
      v13 = v76;
      v17 = IsReusableAssignment(Resource, v14, v76, (unsigned int)v72, v98, v114, v115, a7, v77, &LockHandle);
      if ( v17 < 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_183:
        v15 = 0;
        *v113 = 0;
        goto LABEL_194;
      }
      v74 = v105;
    }
    if ( v13 )
    {
      InsertEndpointInAssignment((__int64)Resource, (__int64)v13, v107, a10, a7, v106, v98);
    }
    else
    {
      v78 = v74;
      v79 = v98;
      v13 = (unsigned int *)(*(_QWORD *)(v14 + 24) + 32 * v78);
      v80 = *v13;
      if ( (v98 & 8) != 0 )
      {
        *v13 = v80 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v13);
      }
      else
      {
        *v13 = v80 & 0xFFFFFFE0;
      }
      InsertEndpointInAssignment((__int64)Resource, (__int64)v13, v107, a10, a7, v106, v79);
      ++*(_WORD *)(v14 + 16);
      RtlSetBit((PRTL_BITMAP)&Resource[2], v72);
    }
    v15 = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = 0;
LABEL_194:
    if ( PortTrackerEnabled && v15 )
    {
      Flink = (int)Resource[1].SystemResourcesList.Flink;
      v123[0] = v72;
      v123[1] = v72;
      v118 = 0LL;
      v109 = 0;
      v125 = (v98 & 0x10) != 0 ? 8 : 4;
      v17 = PtClientReservePortRange(v123, &v118, &v109);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
      while ( *(_DWORD *)(v14 + 8) )
        ;
      if ( v17 )
      {
        RemoveEndpointFromAssignment(v13, v107);
        if ( (unsigned __int8)IsEmptyAssignment(v13, v81) )
        {
          --*(_WORD *)(v14 + 16);
          v83 = *v13;
          if ( (*v13 & 2) != 0 )
          {
            CleanupAssignmentPerProcEndpointTable(v82);
            v83 = *v13;
          }
          *v13 = v83 & 0xFFFFFFE0;
          RtlClearBit((PRTL_BITMAP)&Resource[2], v72);
        }
        if ( v17 == -1073741801 || v17 == 258 )
          v17 = -1073741670;
        else
          v17 = -1073741757;
      }
      else
      {
        *(_QWORD *)(v107 + 8) = v118;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    goto LABEL_209;
  }
  HintIndex = 0;
  v96 = 0;
  v16 = (_RTL_BITMAP *)&Resource[2];
  v103 = 0;
  v17 = -1073741303;
  v93 = 0;
  v95 = 0;
  BitMapHeader = (PRTL_BITMAP)&Resource[2];
  v90 = 0;
  ExAcquireResourceSharedLite(Resource, 1u);
  if ( v106 && a11 && *(_QWORD *)(v106 + 40) )
  {
    v16 = *(_RTL_BITMAP **)(v106 + 40);
    BitMapHeader = v16;
    v93 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL, v18, v19) )
  {
    NetioNcmQueryRtcPortRange(&v103, LODWORD(Resource[1].SystemResourcesList.Flink));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(v114) || (v11 & 0x40) != 0) && (v11 & 4) == 0 )
    {
      LOBYTE(v13) = 1;
      v90 = 1;
    }
    else
    {
      v95 = 1;
    }
  }
  v91 = 0;
  v20 = v11 & 4;
  v94 = 0;
  v102 = v20;
  v21 = 0;
  v22 = 0;
  while ( 1 )
  {
    if ( v20 )
    {
      v101 = 0;
      SystemPrng(&v101, 2LL);
      SpinLock_high = v101 * WORD1(Resource[1].ExclusiveWaiters) / 0xFFFF
                    + (unsigned __int16)__ROR2__(Resource[1].ExclusiveWaiters, 8);
    }
    else
    {
      if ( (_BYTE)v13 )
      {
        NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(Resource[1].SystemResourcesList.Flink));
        goto LABEL_19;
      }
      SpinLock_high = HIDWORD(Resource[1].SpinLock);
    }
    HintIndex = SpinLock_high;
LABEL_19:
    if ( HIWORD(v96) < 3u )
      break;
LABEL_157:
    if ( (_BYTE)v13 )
    {
      LOBYTE(v13) = 0;
      v16 = BitMapHeader;
      v20 = v102;
      v90 = 0;
      HIWORD(v96) = 0;
      if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 1) != 0 )
      {
        LOWORD(v86) = 0;
        McTemplateK0qh_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          0LL,
          v86);
        v20 = v102;
      }
    }
    else
    {
      if ( v95 )
      {
        v95 = 0;
      }
      else
      {
        if ( v21 || v22 != 1 )
        {
          InetLogThrottledPortPoolEvent(LODWORD(Resource[1].SpinLock), &Resource[1].Address);
          goto LABEL_209;
        }
        v21 = 1;
        v91 = 1;
      }
      v16 = BitMapHeader;
      v20 = v102;
      HIWORD(v96) = 0;
    }
  }
  while ( 1 )
  {
    ClearBits = RtlFindClearBits((PRTL_BITMAP)&Resource[2], 1u, HintIndex);
    v105 = ClearBits;
    if ( ClearBits == -1 )
      goto LABEL_155;
    v92 = 0;
    if ( ClearBits < HintIndex )
      ++HIWORD(v96);
    if ( v95 )
    {
      v25 = __ROR2__(v103, 8);
      v26 = v25 + HIWORD(v103);
      if ( ClearBits >= v25 )
      {
        v27 = v26;
        if ( ClearBits < v26 )
          goto LABEL_26;
      }
    }
    if ( v93 )
    {
      v27 = RtlFindClearBits(v16, 1u, ClearBits);
      if ( v27 == -1 )
        goto LABEL_155;
      if ( v27 != ClearBits )
      {
        if ( v27 < ClearBits )
LABEL_26:
          ++HIWORD(v96);
        goto LABEL_137;
      }
    }
    v116 = (PKSPIN_LOCK)*((_QWORD *)&Resource[2].OwnerTable + (ClearBits >> 8));
    v28 = v116;
    KeAcquireInStackQueuedSpinLock(v116, &LockHandle);
    while ( *((_DWORD *)v28 + 2) )
      ;
    v29 = 32LL * (unsigned __int8)ClearBits;
    v30 = v29 + v28[3];
    v115 = v29;
    if ( *((_WORD *)v28 + 8) )
    {
      for ( i = *(_QWORD *)(v30 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (i & 3) != 0 )
        {
          if ( v93 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v30 & 1) != 0 )
          {
            v92 = 1;
            break;
          }
          HintIndex = HIDWORD(Resource[1].SpinLock);
          if ( (*(_DWORD *)v30 & 1) != 0 )
            HintIndex = ClearBits + 1;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          LOBYTE(v13) = v90;
          goto LABEL_138;
        }
      }
    }
    if ( !v91 && v28[3] && *(_DWORD *)v30 >= 0x20u )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v27 = ClearBits + 1;
      v94 = 1;
      goto LABEL_43;
    }
    v32 = v111;
    if ( !v111 )
      goto LABEL_85;
    p_ExclusiveWaiters = (PVOID *)&v103;
    v99 = 0;
    if ( !v90 )
      p_ExclusiveWaiters = &Resource[1].ExclusiveWaiters;
    v34 = *(_WORD *)p_ExclusiveWaiters;
    v35 = __ROR2__(ClearBits, 8);
    v36 = 0LL;
    v112 = p_ExclusiveWaiters;
    v37 = __ROR2__(v35, 8);
    v38 = __ROR2__(v34, 8);
    if ( v37 < v38 || v37 >= v38 + (unsigned int)*((unsigned __int16 *)p_ExclusiveWaiters + 1) )
    {
      v99 = v34;
      if ( __ROR2__(v34, 8) < v37 )
        ++HIWORD(v96);
      v40 = v112;
      v41 = 3;
LABEL_68:
      if ( v41 )
        goto LABEL_70;
      goto LABEL_69;
    }
    v39 = 38;
    if ( *(_WORD *)(v111 + 40) == 2 )
      v39 = 36;
    if ( !(unsigned int)KfdIsLayerEmpty(v39) )
    {
      v42 = &gAleNullSid;
      v43 = *(_QWORD *)(v111 + 496);
      if ( *(_QWORD *)(v43 + 256) )
        v42 = *(void **)(v43 + 256);
      v44 = *(_QWORD *)(v43 + 136);
      if ( v44 )
        v36 = *(_QWORD *)(*(_QWORD *)(v44 + 8) + 32LL);
      LOWORD(v89) = 1;
      v88 = v36;
      v40 = v112;
      PermittedPorts = FindPermittedPorts(
                         (_DWORD)v112,
                         v39,
                         *(_QWORD *)(*(_QWORD *)(v111 + 488) + 16LL),
                         *(unsigned __int16 *)(*(_QWORD *)(v111 + 488) + 10LL),
                         v43 + 200,
                         *(_DWORD *)(v43 + 64),
                         (__int64)v42,
                         v88,
                         v106,
                         v35,
                         v89,
                         *(_BYTE *)(v111 + 24),
                         (__int64)&v96,
                         (__int64)&v99);
      v32 = v111;
      v41 = PermittedPorts;
      goto LABEL_68;
    }
    v40 = v112;
    v41 = 0;
    v32 = v111;
LABEL_69:
    *(_QWORD *)(v32 + 480) = v106;
    *(_WORD *)(v32 + 42) = v35;
LABEL_70:
    _InterlockedOr((volatile signed __int32 *)(v32 + 32), 0x100u);
    if ( v41 )
    {
      v46 = v41 - 1;
      if ( v46 )
      {
        v47 = v46 - 1;
        if ( !v47 )
        {
          v48 = 2;
          goto LABEL_78;
        }
        if ( v47 == 1 )
        {
          v48 = 3;
          goto LABEL_78;
        }
      }
      v48 = 1;
    }
    else
    {
      v48 = 0;
    }
LABEL_78:
    if ( dword_1C0200D24 == 1 )
    {
      v126 = 0LL;
      if ( (byte_1C0208D8B & 0x10) != 0 )
      {
        LODWORD(v87) = 0;
        v126 = (unsigned __int64)v40;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT_PORT,
          (unsigned int)&v126,
          (_DWORD)v40,
          v32,
          17,
          v48,
          v87);
      }
    }
    if ( v48 == 1 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v17 = -1073741790;
      goto LABEL_209;
    }
    if ( v48 == 3 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v27 = (unsigned __int16)__ROR2__(v99, 8);
LABEL_43:
      LOBYTE(v13) = v90;
LABEL_137:
      HintIndex = v27;
      goto LABEL_138;
    }
    v28 = v116;
    ClearBits = v105;
    v29 = v115;
LABEL_85:
    if ( v92 )
    {
      v49 = v98;
      v50 = v107;
      InsertEndpointInAssignment((__int64)Resource, v30, v107, a10, a7, v106, v98);
      goto LABEL_121;
    }
    if ( !*((_WORD *)v28 + 8) )
    {
      if ( !v28[3] )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x2000uLL, 0x61506E49u);
        v28[3] = (KSPIN_LOCK)PoolWithTag;
        if ( !PoolWithTag )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_169;
        }
        memset(PoolWithTag, 0, 0x2000uLL);
      }
      _InterlockedAdd((volatile signed __int32 *)v28 + 5, 1u);
    }
    v49 = v98;
    v30 = v29 + v28[3];
    v52 = *(_DWORD *)v30;
    if ( v93 )
    {
      v53 = v52 & 0xFFFFFFE0 | 1;
LABEL_97:
      *(_DWORD *)v30 = v53;
      goto LABEL_98;
    }
    if ( (v98 & 8) == 0 )
    {
      v53 = v52 & 0xFFFFFFE0;
      goto LABEL_97;
    }
    v54 = v29 + v28[3];
    *(_DWORD *)v30 = v52 & 0xFFFFFFE0 | 2;
    InitializeAssignmentPerProcEndpointTable(v54);
LABEL_98:
    v55 = v107;
    v56 = 0;
    *(_DWORD *)(v107 + 16) = 0;
    if ( (v49 & 2) != 0 )
    {
      *(_DWORD *)(v55 + 16) = 1;
      v56 = 1;
    }
    if ( (v49 & 0x10) != 0 )
      *(_DWORD *)(v55 + 16) = v56 | 2;
    v57 = (_QWORD *)(v30 + 16);
    if ( *(_QWORD *)(v30 + 16) )
    {
      v58 = v106;
      do
      {
        v100[0] = 0;
        PortEndpointLocalAddress = QueryPortEndpointLocalAddress(Resource, *v57, v100);
        if ( PortEndpointLocalAddress != -1
          && a7 >= v100[0]
          && (a7 > v100[0]
           || (v58 != 0) >= (unsigned int)(PortEndpointLocalAddress != 0)
           && (v58 != 0) > (unsigned int)(PortEndpointLocalAddress != 0)) )
        {
          break;
        }
        v57 = (_QWORD *)(*v57 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( *v57 );
      v28 = v116;
      ClearBits = v105;
      v55 = v107;
    }
    *(_QWORD *)v55 = *v57;
    *v57 = v55 | a10;
    v60 = *(_DWORD *)v30;
    memset(&Context, 0, sizeof(Context));
    if ( (v60 & 2) != 0 )
    {
      v61 = v55 & 0xFFFFFFFFFFFFFFFCuLL;
      v62 = ComputePerProcHash(
              *(unsigned __int16 *)((v55 & 0xFFFFFFFFFFFFFFFCuLL) + 50),
              *(unsigned __int16 *)(v61 + 54),
              *(_QWORD *)(v61 + 56));
      v63 = *(_RTL_DYNAMIC_HASH_TABLE **)(v30 + 24);
      *(_OWORD *)&Context.ChainHead = 0LL;
      v64 = v62;
      NextEntryHashTable = RtlLookupEntryHashTable(v63, v62, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_118;
      do
      {
        if ( WORD1(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v61 + 50)
          && HIWORD(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v61 + 54)
          && NextEntryHashTable[1].Linkage.Blink == *(_LIST_ENTRY **)(v61 + 56) )
        {
          break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v30 + 24), &Context);
      }
      while ( NextEntryHashTable );
      if ( !NextEntryHashTable )
      {
LABEL_118:
        *(_BYTE *)(v61 + 52) = 1;
        RtlInsertEntryHashTable(
          *(PRTL_DYNAMIC_HASH_TABLE *)(v30 + 24),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v61 + 24),
          v64,
          &Context);
      }
      v49 = v98;
    }
    ++*((_WORD *)v28 + 8);
    v50 = v107;
LABEL_121:
    RtlSetBit(BitMapHeader, ClearBits);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v66 = (ClearBits + 1) % 0xFFFF;
    if ( v90 )
    {
      v67 = (unsigned __int16)__ROR2__(v103, 8);
      if ( v66 >= (unsigned int)v67 )
        v67 = v66;
      NetioNcmStoreRtcPortHint(v67, LODWORD(Resource[1].SystemResourcesList.Flink));
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)&Resource[1].SpinLock + 1, v66);
    }
    if ( !PortTrackerEnabled )
      goto LABEL_145;
    v117 = 0LL;
    v108[0] = 0;
    v121 = (int)Resource[1].SystemResourcesList.Flink;
    v120[0] = ClearBits + ClearBits / 0xFFFF;
    v120[1] = v120[0];
    v122 = (v49 & 0x10) != 0 ? 32 : 16;
    v17 = PtClientReservePortRange(v120, &v117, v108);
    KeAcquireInStackQueuedSpinLock(v28, &LockHandle);
    if ( !v17 )
    {
      while ( *((_DWORD *)v28 + 2) )
        ;
      *(_QWORD *)(v50 + 8) = v117;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_145:
      *v113 = __ROR2__(ClearBits, 8);
      if ( (byte_1C0208D85 & 0x10) != 0 && v91 == 1 && v30 && *(_DWORD *)v30 >= 0x20u && dword_1C0200D24 == 1 )
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          0,
          ClearBits,
          0,
          0);
      LOBYTE(v13) = v90;
      v17 = 0;
      if ( v90 && dword_1C0200D24 == 1 && (byte_1C0208D83 & 1) != 0 )
      {
        LOWORD(v86) = ClearBits;
        McTemplateK0qh_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          v90,
          v86);
      }
LABEL_155:
      if ( v17 != -1073741303 )
        goto LABEL_209;
LABEL_156:
      v22 = v94;
      v21 = v91;
      goto LABEL_157;
    }
    while ( *((_DWORD *)v28 + 2) )
      ;
    RemoveEndpointFromAssignment(v30, v50);
    if ( (unsigned __int8)IsEmptyAssignment(v30, v68) )
    {
      --*((_WORD *)v28 + 8);
      v70 = *(_DWORD *)v30;
      if ( (*(_DWORD *)v30 & 2) != 0 )
      {
        CleanupAssignmentPerProcEndpointTable(v69);
        v70 = *(_DWORD *)v30;
      }
      v71 = BitMapHeader;
      *(_DWORD *)v30 = v70 & 0xFFFFFFE0;
      RtlClearBit(v71, ClearBits);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v17 != -1073740024 )
      break;
    LOBYTE(v13) = v90;
    if ( !v90 )
    {
      v27 = HIDWORD(Resource[1].SpinLock);
      goto LABEL_137;
    }
    NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(Resource[1].SystemResourcesList.Flink));
LABEL_138:
    v16 = BitMapHeader;
    if ( HIWORD(v96) >= 3u )
      goto LABEL_155;
  }
  if ( v17 != -1073741801 && v17 != 258 )
  {
    LOBYTE(v13) = v90;
    v17 = -1073741303;
    goto LABEL_156;
  }
LABEL_169:
  v17 = -1073741670;
LABEL_209:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( TcpipIsVailGuest )
  {
    if ( v17 < 0 )
    {
      v84 = (unsigned __int16)*v113;
      if ( (_WORD)v84 )
      {
        LOWORD(v84) = __ROR2__(v84, 8);
        TraceVailGuestPortFailure(v114, Resource[1].SystemResourcesList.Flink, v84, 1, v17, 0);
      }
    }
  }
  return (unsigned int)v17;
}
