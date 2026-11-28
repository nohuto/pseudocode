/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C00B23E0
 * Callers:
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C0132BC8 (InetInspectAccept.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00455D0 (InsertEventEntryInLookUpTable.c)
 *     CheckAcceptBypass @ 0x1C0047F54 (CheckAcceptBypass.c)
 *     AleCacheAcceptBypass @ 0x1C004AD88 (AleCacheAcceptBypass.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0096EC0 (WfpGetProfileIdFromPacketInbound.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00AECA0 (CheckAcceptBypassOnListeningSocket.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00AEE70 (WfpAlepAuthorizeAccept.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015FB5C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015FC38 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAcquireEndpoint @ 0x1C0162698 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C016A01C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016C8B8 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        int **a9,
        int a10,
        NET_BUFFER_LIST *netBufferList,
        _SLIST_ENTRY *a12,
        _DWORD *a13)
{
  int v15; // esi
  int v16; // r12d
  __int64 InterruptTimePrecise; // r13
  __int64 v18; // rdi
  char *v19; // rbx
  int v20; // edx
  _DWORD *v21; // rcx
  ULONG_PTR v22; // r8
  _RTL_DYNAMIC_HASH_TABLE *v23; // rcx
  __int64 v24; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v25; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // edi
  char v28; // r9
  unsigned __int32 v29; // edx
  _SLIST_ENTRY *v30; // rdi
  bool v31; // zf
  unsigned __int16 *v32; // rbx
  __int64 v33; // rax
  __int64 v34; // r8
  int v35; // ecx
  int v36; // eax
  PVOID v37; // rcx
  char *v38; // rcx
  unsigned __int64 v39; // r15
  __int16 v40; // r12
  int v41; // edi
  int v42; // r13d
  int v43; // esi
  int v44; // ebx
  _QWORD *v45; // rbx
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rax
  bool v48; // al
  unsigned __int8 v49; // r9
  char *v50; // rax
  char v51; // cl
  __int64 v53; // rcx
  char v54; // r8
  int v55; // edx
  __int64 v56; // rcx
  __int64 v57; // rdi
  __int64 v58; // r8
  UINT64 v59; // rax
  __int16 v60; // r15
  int **v61; // rbx
  unsigned int ProfileIdFromPacketInbound; // esi
  int v63; // r12d
  unsigned int v64; // eax
  unsigned int v65; // r13d
  int v66; // ecx
  int ThreadObjectCompartmentId; // edi
  KIRQL v68; // r15
  _QWORD **v69; // rcx
  _QWORD *v70; // rax
  _QWORD *v71; // rbx
  KIRQL v72; // r15
  _QWORD *v73; // rax
  volatile signed __int32 *v74; // rdi
  bool v75; // cc
  int v76; // edi
  KIRQL v77; // r15
  _QWORD **v78; // rcx
  _QWORD *v79; // rax
  _QWORD *v80; // rbx
  KIRQL v81; // r15
  _QWORD *v82; // rax
  volatile signed __int32 *v83; // rdi
  KSPIN_LOCK v84; // rax
  unsigned int v85; // ebx
  __int64 v87; // rcx
  __int64 v88; // r8
  int v89; // ecx
  int v90; // eax
  KSPIN_LOCK v91; // rcx
  NTSTATUS v92; // ebx
  __int64 v93; // r8
  int v94; // ecx
  int v95; // r10d
  int v96; // edx
  char v97; // r9
  bool v98; // al
  __int64 v99; // r15
  __int16 v100; // di
  __int16 v101; // si
  __int64 v102; // rbx
  __int64 v103; // rax
  __int64 v104; // rcx
  __int64 v105; // rcx
  KSPIN_LOCK v106; // r9
  KSPIN_LOCK v107; // r9
  int context; // [rsp+20h] [rbp-130h]
  __int64 v109; // [rsp+38h] [rbp-118h]
  NET_BUFFER_LIST *v110; // [rsp+90h] [rbp-C0h]
  __int64 v111; // [rsp+C0h] [rbp-90h]
  char v113; // [rsp+D2h] [rbp-7Eh]
  char v114; // [rsp+D3h] [rbp-7Dh]
  char v115; // [rsp+D4h] [rbp-7Ch]
  char v116; // [rsp+D5h] [rbp-7Bh]
  volatile signed __int32 *v117; // [rsp+D8h] [rbp-78h]
  __int64 v118; // [rsp+D8h] [rbp-78h]
  unsigned __int16 v120; // [rsp+E8h] [rbp-68h]
  __int64 v122; // [rsp+108h] [rbp-48h] BYREF
  __int16 v123; // [rsp+110h] [rbp-40h] BYREF
  __int16 v124; // [rsp+114h] [rbp-3Ch] BYREF
  unsigned int v125; // [rsp+118h] [rbp-38h]
  NET_BUFFER_LIST *v126; // [rsp+120h] [rbp-30h]
  PVOID P; // [rsp+130h] [rbp-20h]
  volatile signed __int32 *v128; // [rsp+138h] [rbp-18h] BYREF
  volatile signed __int32 *v129; // [rsp+140h] [rbp-10h]
  __int64 v130; // [rsp+148h] [rbp-8h]
  __int64 v131; // [rsp+150h] [rbp+0h] BYREF
  __int64 v132; // [rsp+158h] [rbp+8h] BYREF
  __int128 v133; // [rsp+160h] [rbp+10h] BYREF
  __int128 v134; // [rsp+170h] [rbp+20h] BYREF
  int v135; // [rsp+180h] [rbp+30h] BYREF
  int v136; // [rsp+184h] [rbp+34h] BYREF
  UINT64 v137; // [rsp+188h] [rbp+38h] BYREF
  int v138; // [rsp+190h] [rbp+40h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+198h] [rbp+48h] BYREF
  __int64 v140; // [rsp+1A8h] [rbp+58h] BYREF
  unsigned __int64 v141; // [rsp+1B0h] [rbp+60h] BYREF
  unsigned __int64 v142; // [rsp+1B8h] [rbp+68h] BYREF
  unsigned __int64 v143; // [rsp+1C0h] [rbp+70h] BYREF
  _DWORD *v144; // [rsp+1C8h] [rbp+78h]
  UINT64 v145; // [rsp+1D0h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1D8h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v147; // [rsp+1F0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v148; // [rsp+208h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v149; // [rsp+220h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v150; // [rsp+238h] [rbp+E8h] BYREF
  char v151[8]; // [rsp+250h] [rbp+100h] BYREF
  char v152[8]; // [rsp+258h] [rbp+108h] BYREF
  __int64 v153[6]; // [rsp+260h] [rbp+110h] BYREF
  __int64 v154[12]; // [rsp+290h] [rbp+140h] BYREF
  void *UserData; // [rsp+2F0h] [rbp+1A0h] BYREF
  int v156; // [rsp+2F8h] [rbp+1A8h]
  int v157; // [rsp+2FCh] [rbp+1ACh]
  void *v158; // [rsp+300h] [rbp+1B0h]
  int v159; // [rsp+308h] [rbp+1B8h]
  int v160; // [rsp+30Ch] [rbp+1BCh]
  __int64 *v161; // [rsp+310h] [rbp+1C0h]
  _QWORD v162[17]; // [rsp+318h] [rbp+1C8h]

  v144 = a13;
  v134 = 0uLL;
  v133 = 0uLL;
  v126 = netBufferList;
  v120 = 0;
  P = 0LL;
  memset(v154, 0, sizeof(v154));
  v15 = 0;
  memset(v153, 0, 0x28uLL);
  v16 = a7 - a8;
  v128 = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  v113 = 0;
  v114 = 0;
  v115 = 0;
  v132 = 0LL;
  v131 = 0LL;
  v122 = 0LL;
  v137 = 0LL;
  if ( dword_1C02038D8 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v151);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  v116 = *(_BYTE *)(a2 + 24);
  if ( !a5 )
    goto LABEL_4;
  if ( (SpinLock[4] & 0x200) == 0 )
  {
    v118 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
    if ( v118 )
    {
LABEL_200:
      LODWORD(v153[0]) = 4097;
      goto LABEL_54;
    }
  }
  _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x1000000u);
  v91 = SpinLock[62];
  if ( *(_QWORD *)(v91 + 200) && (*(_DWORD *)(v91 + 188) & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x2000000u);
  v92 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &v137);
  if ( v92 || !v137 )
  {
    v93 = v122;
LABEL_187:
    v94 = *((_DWORD *)SpinLock + 8);
    v95 = 0;
    goto LABEL_188;
  }
  WfpAleAcquireEndpoint(v137, &v122);
  v93 = v122;
  if ( !v122 )
    goto LABEL_187;
  v96 = *((_DWORD *)SpinLock + 8);
  v94 = v96;
  v95 = (*(int *)(v122 + 36) >> 31) & 0x40000000;
  if ( (v96 & 0x2000000) != 0 && *(_DWORD *)(*(_QWORD *)(v122 + 496) + 192LL) == *(_DWORD *)(SpinLock[62] + 192) )
  {
    v113 = 1;
LABEL_220:
    v97 = 0;
    v94 = v96;
    goto LABEL_191;
  }
LABEL_188:
  v113 = 0;
  v96 = v94;
  if ( v92 != -1073741275 || (v94 & 0x2000000) != 0 )
    goto LABEL_220;
  v97 = 1;
LABEL_191:
  v98 = v93 && (v94 & 0x2000000) == 0 && (v95 & 0x40000000) != 0;
  v115 = v98;
  if ( v97 || (v114 = 0, v98) )
    v114 = 1;
LABEL_4:
  SpinLock[42] = 0LL;
  SpinLock[44] = 0LL;
  SpinLock[46] = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v18 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v19 = (char *)endpointHandleTable + v18;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v18 + 64), &LockHandle);
  v20 = 0;
  if ( *((int *)v19 + 18) >= 0 )
  {
    v21 = v19 + 128;
    do
    {
      while ( *v21 )
        ;
      ++v20;
      v21 += 16;
    }
    while ( v20 <= *((_DWORD *)v19 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)SpinLock + 68,
          *(_QWORD *)((char *)endpointHandleTable + v18 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v18 + 424) += *(unsigned int *)endpointHandleTable;
    SpinLock[67] = SpinLock[68];
    v22 = SpinLock[67];
    v23 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v18 + 384);
    if ( !v22 )
    {
      SpinLock[67] = -1LL;
      v22 = -1LL;
    }
    if ( !RtlInsertEntryHashTable(v23, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 65), v22, 0LL) )
    {
      v103 = WfpReportSysErrorAsNtStatus(v24, (int)"RtlCreateHashTable", -1073741801);
      if ( v103 )
        WfpReportError(v103, (int)"WfpHashtableInsert");
    }
    v25 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v18 + 384);
    TableSize = v25->TableSize;
    NumEntries = v25->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v25) && NumEntries > 3 * v25->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v25) && NumEntries < v25->TableSize )
        ;
    }
    v117 = (volatile signed __int32 *)(SpinLock + 13);
    v28 = *((_BYTE *)SpinLock + 109);
    do
      v29 = *v117;
    while ( (*v117 & 2) == 0
         && ((v29 & 1) != 0 || !v28 && v29 >= 4)
         && v29 != _InterlockedCompareExchange(v117, v29 + 4, v29) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v30 = (_SLIST_ENTRY *)SpinLock[68];
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v129 = &dword_1C020B8C4;
    v128 = &dword_1C020B8C8;
    v120 = 44;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
      v105 = 44LL;
      *((_WORD *)SpinLock + 200) = 44;
      goto LABEL_199;
    }
    v31 = (SpinLock[4] & 0x200) == 0;
    v32 = word_1C01CD814;
    LODWORD(v134) = 3;
    LODWORD(v133) = 3;
    DWORD2(v134) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    DWORD2(v133) = _byteswap_ulong(*a4);
    if ( !v31 )
    {
LABEL_41:
      v118 = 0LL;
      P = ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
      v37 = P;
      if ( P )
      {
        v33 = 0LL;
      }
      else
      {
        v33 = WfpReportSysErrorAsNtStatus(0LL, (int)"ExAllocatePoolWithTag", -1073741801);
        v118 = v33;
        if ( v33 )
        {
          WfpReportError(v33, (int)"WfpPoolAllocNonPaged");
          v33 = v118;
        }
        v37 = P;
      }
      if ( !v33 )
      {
        memset(v37, 0, 0x158uLL);
        v38 = (char *)P;
        *((_DWORD *)P + 3) = 3;
        *((_WORD *)v38 + 108) = *((_WORD *)SpinLock + 20);
        *((_QWORD *)v38 + 28) = a2;
        *((_WORD *)v38 + 116) = a3;
        if ( *((_WORD *)SpinLock + 20) == 2 )
          *(_DWORD *)(v38 + 234) = *a4;
        else
          *(_OWORD *)(v38 + 234) = *(_OWORD *)a4;
        *((_QWORD *)v38 + 3) = WfpAlepAuthorizeReceiveCompletion;
        v111 = v122;
        v110 = v126;
        *((_WORD *)v38 + 125) = a6;
        *((_QWORD *)v38 + 9) = InterruptTimePrecise;
        v38[80] = 1;
        *(_OWORD *)(v38 + 88) = *(_OWORD *)(SpinLock + 17);
        *(_OWORD *)(v38 + 104) = *(_OWORD *)(SpinLock + 19);
        *(_OWORD *)(v38 + 120) = *(_OWORD *)(SpinLock + 21);
        *(_OWORD *)(v38 + 136) = *(_OWORD *)(SpinLock + 23);
        *(_OWORD *)(v38 + 152) = *(_OWORD *)(SpinLock + 25);
        *(_OWORD *)(v38 + 168) = *(_OWORD *)(SpinLock + 27);
        *(_OWORD *)(v38 + 184) = *(_OWORD *)(SpinLock + 29);
        *((_QWORD *)v38 + 25) = SpinLock[31];
        v109 = *(_QWORD *)(a2 + 8);
        LODWORD(v153[0]) = 4097;
        v33 = WfpAlepAuthorizeAccept(
                (unsigned int *)SpinLock,
                v120,
                v32,
                a2,
                &v134,
                a3,
                v116,
                v109,
                (__int64)a4,
                &v133,
                a6,
                v16,
                a8,
                a9,
                a10,
                a5,
                0,
                (__int64)v38,
                (__int64)v110,
                v30,
                a12,
                v113,
                v114,
                v115,
                v111,
                (__int64)v153);
        v118 = v33;
        if ( !v33 )
        {
          _InterlockedIncrement(v128);
          if ( v15 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11LL,
                &WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids,
                SpinLock);
            }
            v33 = AleCacheAcceptBypass(
                    (v153[3] & 0x1000000000LL) != 0,
                    v120,
                    (__int64)SpinLock,
                    a2,
                    (__int64)a9,
                    (__int64)v154);
            v118 = v33;
          }
          else
          {
            v33 = 0LL;
          }
        }
      }
      goto LABEL_51;
    }
    v33 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
    v118 = v33;
    if ( v33 )
      goto LABEL_51;
    v33 = CheckAcceptBypassOnListeningSocket(SpinLock[69], *((_WORD *)SpinLock + 20), v34, a3, context, (int *)v153);
    v118 = v33;
    if ( v33 )
      goto LABEL_51;
    if ( LODWORD(v153[0]) == 4098 )
    {
      v105 = 44LL;
      *((_WORD *)SpinLock + 200) = 44;
      goto LABEL_199;
    }
    v35 = 0;
    if ( SpinLock != (PKSPIN_LOCK)-136LL )
    {
      v36 = *((_DWORD *)SpinLock + 42);
      if ( (v36 & 1) != 0 )
        v35 = 2;
      if ( (v36 & 0x800) != 0 )
        v35 |= 0x10000u;
    }
    if ( a5 )
      v35 |= 1u;
    if ( v113 )
      v35 |= 0x400000u;
    if ( v114 )
      v35 |= 0x800000u;
    if ( v115 )
      v35 |= 0x1000000u;
    v33 = CheckAcceptBypass(SpinLock[69], (__int64)SpinLock, 2, a2, a3, 6, (__int64)a9, v35, v154, v153);
    v118 = v33;
    if ( !v33 )
    {
      v15 = 1;
      if ( LODWORD(v153[0]) != 4097 )
      {
        if ( LODWORD(v153[0]) != 4098 )
          goto LABEL_41;
        v105 = 44LL;
        *((_WORD *)SpinLock + 200) = 44;
LABEL_199:
        KfdGetLayerCacheEpoch(v105, SpinLock + 47);
        _InterlockedIncrement((volatile signed __int32 *)&v128);
        v33 = 0LL;
        v118 = 0LL;
        goto LABEL_51;
      }
      WfpAlepAuthorizeAccept(
        (unsigned int *)SpinLock,
        0x2Cu,
        word_1C01CD814,
        a2,
        &v134,
        a3,
        v116,
        *(_QWORD *)(a2 + 8),
        (__int64)a4,
        &v133,
        a6,
        v16,
        a8,
        a9,
        a10,
        a5,
        1,
        0LL,
        (__int64)v126,
        v30,
        a12,
        v113,
        v114,
        v115,
        v122,
        (__int64)v153);
      goto LABEL_236;
    }
  }
  else
  {
    v129 = &dword_1C020B8E8;
    v128 = &dword_1C020B8EC;
    v120 = 46;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v105 = 46LL;
      *((_WORD *)SpinLock + 200) = 46;
      goto LABEL_199;
    }
    v31 = (SpinLock[4] & 0x200) == 0;
    v32 = word_1C01CD86E;
    LODWORD(v134) = 11;
    LODWORD(v133) = 11;
    v87 = **(_QWORD **)(a2 + 16);
    *((_QWORD *)&v133 + 1) = a4;
    *((_QWORD *)&v134 + 1) = v87;
    if ( !v31 )
      goto LABEL_41;
    v33 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
    v118 = v33;
    if ( v33 )
      goto LABEL_51;
    v33 = CheckAcceptBypassOnListeningSocket(SpinLock[69], *((_WORD *)SpinLock + 20), v88, a3, context, (int *)v153);
    v118 = v33;
    if ( v33 )
      goto LABEL_51;
    if ( LODWORD(v153[0]) == 4098 )
    {
      v105 = 46LL;
      *((_WORD *)SpinLock + 200) = 46;
      goto LABEL_199;
    }
    v89 = 0;
    if ( SpinLock != (PKSPIN_LOCK)-136LL )
    {
      v90 = *((_DWORD *)SpinLock + 42);
      if ( (v90 & 1) != 0 )
        v89 = 2;
      if ( (v90 & 0x800) != 0 )
        v89 |= 0x10000u;
    }
    if ( a5 )
      v89 |= 1u;
    if ( v113 )
      v89 |= 0x400000u;
    if ( v114 )
      v89 |= 0x800000u;
    if ( v115 )
      v89 |= 0x1000000u;
    v33 = CheckAcceptBypass(SpinLock[69], (__int64)SpinLock, 23, a2, a3, 6, (__int64)a9, v89, v154, v153);
    v118 = v33;
    if ( !v33 )
    {
      v15 = 1;
      if ( LODWORD(v153[0]) != 4097 )
      {
        if ( LODWORD(v153[0]) != 4098 )
          goto LABEL_41;
        v105 = 46LL;
        *((_WORD *)SpinLock + 200) = 46;
        goto LABEL_199;
      }
      WfpAlepAuthorizeAccept(
        (unsigned int *)SpinLock,
        0x2Eu,
        word_1C01CD86E,
        a2,
        &v134,
        a3,
        v116,
        *(_QWORD *)(a2 + 8),
        (__int64)a4,
        &v133,
        a6,
        v16,
        a8,
        a9,
        a10,
        a5,
        1,
        0LL,
        (__int64)v126,
        v30,
        a12,
        v113,
        v114,
        v115,
        v122,
        (__int64)v153);
LABEL_236:
      v33 = WfpReportSysErrorAsNtStatus(v104, (int)"WfpAleAuthorizeAccept", -1073741790);
      v118 = v33;
    }
  }
LABEL_51:
  if ( v122 )
  {
    WfpAleDecrementWaitRef(v122 + 104);
    v33 = v118;
    v122 = 0LL;
  }
  if ( v33 )
    goto LABEL_200;
LABEL_54:
  v39 = 0LL;
  v40 = *((_WORD *)SpinLock + 20);
  v41 = 1;
  v42 = v153[0];
  if ( !dword_1C02038D8 )
    goto LABEL_84;
  v43 = 85;
  v44 = 82;
  if ( v40 != 2 )
  {
    v43 = 89;
    v44 = 86;
  }
  do
    v41 &= KfdIsLayerEmpty((unsigned __int16)v44++);
  while ( v44 <= v43 );
  v45 = P;
  if ( P )
  {
    if ( *((_BYTE *)P + 81) )
      goto LABEL_84;
    v46 = KeQueryInterruptTimePrecise(v152);
    v47 = v45[9];
    if ( v46 > v47 )
      v39 = (v46 - v47) / 0xA;
  }
  if ( dword_1C02038D8 > 5u )
  {
    v48 = (qword_1C02038E8 & 0x400000000000LL) != 0 && (qword_1C02038F0 & 0x400000000000LL) == qword_1C02038F0;
    v49 = 0;
    if ( v48 )
    {
      v141 = v39;
      v161 = &v140;
      v140 = 1LL;
      v162[1] = &v141;
      v142 = v39;
      v162[3] = &v142;
      v162[5] = &v143;
      v162[7] = &v135;
      v162[9] = &v123;
      v162[11] = &v124;
      v162[13] = &v136;
      v162[15] = &v138;
      v143 = v39;
      v135 = v42;
      v123 = v40;
      v124 = 1;
      v136 = 0;
      v138 = v41;
      v162[0] = 8LL;
      v162[2] = 8LL;
      v162[4] = 8LL;
      v162[6] = 8LL;
      v162[8] = 4LL;
      v162[10] = 2LL;
      v162[12] = 2LL;
      v162[14] = 4LL;
      v162[16] = 4LL;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1C02038E0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x400000000000LL;
      v156 = *(unsigned __int16 *)off_1C02038E0;
      v158 = &unk_1C01D2563;
      v157 = 2;
      v159 = 183;
      v160 = 1;
      v125 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v50 = (char *)&unk_1C01D2565;
        do
          v51 = *v50++;
        while ( v51 < 0 );
        while ( *v50++ )
          ;
        if ( v50 >= (char *)&unk_1C01D261A )
          goto LABEL_245;
        while ( 1 )
        {
          do
            v53 = (unsigned __int8)*v50++;
          while ( (_BYTE)v53 );
          v54 = *v50++;
          if ( v54 < 0 )
          {
            v53 = (unsigned __int8)*v50;
            v54 &= ~0x80u;
            ++v50;
          }
          if ( (v53 & 0x80u) == 0LL )
            break;
          v53 = (unsigned __int8)*v50;
          v55 = (unsigned __int8)v53;
          if ( (v53 & 0x80u) != 0LL )
          {
            while ( (_BYTE)v53 == 0x80 )
            {
              v53 = (unsigned __int8)*++v50;
              v55 = (unsigned __int8)v53;
              if ( (v53 & 0x80u) == 0LL )
                goto LABEL_79;
            }
            break;
          }
LABEL_79:
          if ( v54 == 9 )
          {
            v53 = (unsigned int)(v55 - 113);
            if ( (unsigned __int8)(v55 - 113) <= 2u )
            {
              v56 = v49++;
              v53 = 16 * v56;
              *((_BYTE *)v162 + v53 + 5) = v55;
              if ( v50 < (char *)&unk_1C01D261A )
                continue;
            }
          }
          break;
        }
        if ( v49 )
          InsertEventEntryInLookUpTable(v53, (__int128 *)&EventDescriptor, 0xBu, (unsigned __int8 *)&UserData, v49);
        else
LABEL_245:
          EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
LABEL_84:
  if ( LODWORD(v153[0]) != 4097 )
  {
    v57 = a2;
    SpinLock[60] = a2;
    v58 = *(_QWORD *)(a2 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v58
                                      + (unsigned int)(*(_DWORD *)(v58 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v58 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v58 + 24), 2uLL);
    v59 = v137;
    v60 = a3;
    *((_WORD *)SpinLock + 21) = a3;
    if ( v59 )
      SpinLock[93] = v59;
    if ( v113 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000000u);
    }
    else if ( v114 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000000u);
    }
    if ( v115 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x80000000);
    v61 = a9;
    ProfileIdFromPacketInbound = 0;
    if ( a9[5][5] == 131 )
    {
      if ( v126 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)a9, (__int64)v126, (__int64)v126);
      goto LABEL_146;
    }
    if ( !v126 )
    {
LABEL_275:
      ProfileIdFromPacketInbound = *((_DWORD *)v61 + 12);
LABEL_146:
      v84 = (KSPIN_LOCK)v61[2];
      SpinLock[35] = 0LL;
      SpinLock[36] = 0LL;
      SpinLock[37] = 0LL;
      SpinLock[38] = 0LL;
      SpinLock[34] = v84;
      *((_WORD *)SpinLock + 144) = 257;
      *((_DWORD *)SpinLock + 75) = ProfileIdFromPacketInbound;
      LODWORD(v84) = *((_DWORD *)SpinLock + 94);
      *((_BYTE *)SpinLock + 296) |= 1u;
      v31 = (_BYTE)auditInformation == 0;
      *((_DWORD *)SpinLock + 76) = v84;
      if ( !v31 )
      {
        WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v132, &v131);
        if ( (SpinLock[4] & 0x200) != 0 )
          v107 = SpinLock[61];
        else
          v107 = *(_QWORD *)(SpinLock[69] + 488);
        WfpAleAuditEvent(
          5156,
          8,
          v120,
          *(_QWORD *)(v107 + 16),
          *(unsigned __int16 *)(v107 + 10),
          *((_WORD *)SpinLock + 20),
          v57,
          v60,
          (__int64)a4,
          a6,
          *((_WORD *)SpinLock + 12),
          *(_QWORD *)(v107 + 32),
          v132,
          v131,
          v153[2],
          v153[0]);
      }
      goto LABEL_147;
    }
    v63 = (int)v126->NetBufferListInfo[16];
    v64 = 0;
    v125 = 0;
    v65 = 0;
    v66 = 0;
    if ( v63 )
    {
      ThreadObjectCompartmentId = **a9;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v68 = KfRaiseIrql(2u);
      memset(&v147, 0, sizeof(v147));
      _InterlockedIncrement(&dword_1C0201830);
      if ( !KeTestSpinLock(&qword_1C0201828) )
      {
        _InterlockedDecrement(&dword_1C0201830);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v147);
        _InterlockedIncrement(&dword_1C0201830);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v147);
      }
      v69 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
      v70 = *v69;
      if ( *v69 == v69 )
      {
LABEL_261:
        v71 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v71 = v70 - 6;
          if ( *((_DWORD *)v70 - 12) == ThreadObjectCompartmentId )
            break;
          v70 = (_QWORD *)*v70;
          if ( v70 == v69 )
            goto LABEL_261;
        }
        _InterlockedIncrement((volatile signed __int32 *)v71 + 8);
      }
      _InterlockedDecrement(&dword_1C0201830);
      KeLowerIrql(v68);
      if ( v71 )
      {
        v72 = KfRaiseIrql(2u);
        memset(&v148, 0, sizeof(v148));
        _InterlockedIncrement((volatile signed __int32 *)v71 + 38);
        if ( !KeTestSpinLock(v71 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v71 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v71 + 18, &v148);
          _InterlockedIncrement((volatile signed __int32 *)v71 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v148);
        }
        v73 = (_QWORD *)v71[20];
        if ( v73 == v71 + 20 )
        {
LABEL_262:
          v74 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v74 = (volatile signed __int32 *)(v73 - 21);
            if ( *((_DWORD *)v73 - 40) == v63 )
              break;
            v73 = (_QWORD *)*v73;
            if ( v73 == v71 + 20 )
              goto LABEL_262;
          }
          _InterlockedIncrement(v74 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v71 + 38);
        KeLowerIrql(v72);
        if ( *((int *)v71 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v71 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v71[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v71);
        if ( v74 )
        {
          v75 = *((_DWORD *)v74 + 36) <= 0;
          ProfileIdFromPacketInbound = *((_DWORD *)v74 + 12);
          v125 = 1;
          if ( v75 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v74 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v74 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v74);
        }
      }
      v76 = **a9;
      if ( !v76 )
        v76 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v77 = KfRaiseIrql(2u);
      memset(&v149, 0, sizeof(v149));
      _InterlockedIncrement(&dword_1C01FC550);
      if ( !KeTestSpinLock(&qword_1C01FC548) )
      {
        _InterlockedDecrement(&dword_1C01FC550);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v149);
        _InterlockedIncrement(&dword_1C01FC550);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v149);
      }
      v78 = (_QWORD **)(qword_1C01FC540 + 16LL * (v76 & (unsigned int)(dword_1C01FC53C - 1)));
      v79 = *v78;
      if ( *v78 == v78 )
      {
LABEL_266:
        v80 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v80 = v79 - 6;
          if ( *((_DWORD *)v79 - 12) == v76 )
            break;
          v79 = (_QWORD *)*v79;
          if ( v79 == v78 )
            goto LABEL_266;
        }
        _InterlockedIncrement((volatile signed __int32 *)v80 + 8);
      }
      _InterlockedDecrement(&dword_1C01FC550);
      KeLowerIrql(v77);
      if ( !v80 )
        goto LABEL_270;
      v81 = KfRaiseIrql(2u);
      memset(&v150, 0, sizeof(v150));
      _InterlockedIncrement((volatile signed __int32 *)v80 + 38);
      if ( !KeTestSpinLock(v80 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v80 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v80 + 18, &v150);
        _InterlockedIncrement((volatile signed __int32 *)v80 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v150);
      }
      v82 = (_QWORD *)v80[20];
      if ( v82 == v80 + 20 )
      {
LABEL_267:
        v83 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v83 = (volatile signed __int32 *)(v82 - 21);
          if ( *((_DWORD *)v82 - 40) == v63 )
            break;
          v82 = (_QWORD *)*v82;
          if ( v82 == v80 + 20 )
            goto LABEL_267;
        }
        _InterlockedIncrement(v83 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v80 + 38);
      KeLowerIrql(v81);
      if ( *((int *)v80 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v80 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v80[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v80);
      if ( v83 )
      {
        v66 = 1;
        v65 = *((_DWORD *)v83 + 12);
        if ( *((int *)v83 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v83 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v83 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v83);
          v66 = 1;
        }
      }
      else
      {
LABEL_270:
        v66 = 0;
      }
      v64 = v125;
      if ( v125 )
      {
        if ( !v66 )
        {
          v61 = a9;
          v57 = a2;
          v60 = a3;
LABEL_145:
          if ( v64 )
            goto LABEL_146;
LABEL_274:
          if ( v66 )
            goto LABEL_146;
          goto LABEL_275;
        }
      }
      else if ( v66 )
      {
        v61 = a9;
        ProfileIdFromPacketInbound = v65;
        v57 = a2;
        v60 = a3;
        goto LABEL_274;
      }
      v61 = a9;
      v57 = a2;
      v60 = a3;
      if ( ProfileIdFromPacketInbound < v65 )
        goto LABEL_145;
    }
    ProfileIdFromPacketInbound = v65;
    goto LABEL_145;
  }
  _InterlockedIncrement(v129);
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v99 = (__int64)a4;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v101 = a6;
        v100 = a3;
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids,
          *(_QWORD *)(SpinLock[61] + 16),
          **(_QWORD **)(a2 + 16),
          a3,
          (__int64)a4,
          a6,
          *((_DWORD *)SpinLock + 6));
        goto LABEL_206;
      }
LABEL_205:
      v100 = a3;
      v101 = a6;
LABEL_206:
      v102 = a2;
      goto LABEL_207;
    }
LABEL_204:
    v99 = (__int64)a4;
    goto LABEL_205;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    goto LABEL_204;
  v102 = a2;
  v99 = (__int64)a4;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v101 = a6;
    v100 = a3;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13,
      (unsigned int)&WPP_c7d3263fcfdf34c15bd594cb4a118c60_Traceguids,
      *(_QWORD *)(SpinLock[61] + 16),
      **(_QWORD **)(a2 + 16),
      a3,
      (__int64)a4,
      a6,
      *((_DWORD *)SpinLock + 6));
  }
  else
  {
    v100 = a3;
    v101 = a6;
  }
LABEL_207:
  if ( HIBYTE(auditInformation) )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v132, &v131);
    if ( (SpinLock[4] & 0x200) != 0 )
      v106 = SpinLock[61];
    else
      v106 = *(_QWORD *)(SpinLock[69] + 488);
    WfpAleAuditEvent(
      5157,
      16,
      v120,
      *(_QWORD *)(v106 + 16),
      *(unsigned __int16 *)(v106 + 10),
      *((_WORD *)SpinLock + 20),
      v102,
      v100,
      v99,
      v101,
      *((_WORD *)SpinLock + 12),
      *(_QWORD *)(v106 + 32),
      v132,
      v131,
      v153[2],
      v153[0]);
  }
LABEL_147:
  v85 = v118;
  *v144 = v153[4];
  if ( (_DWORD)v118 == 259 )
    v85 = -1073741790;
  if ( (SpinLock[4] & 0x1000000) != 0 && !v85 && !FwpsNetBufferListRetrieveContext0(v126, 5uLL, 1u, 0, &v145) )
    SpinLock[54] = v145;
  if ( v126 )
    v126->Flags &= ~0x800000u;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v154[11] )
    WfpPoolFree((void **)&v154[11]);
  return v85;
}
