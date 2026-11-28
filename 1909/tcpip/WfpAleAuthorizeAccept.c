/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C00B39B0
 * Callers:
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C0132538 (InetInspectAccept.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0009E60 (InsertEventEntryInLookUpTable.c)
 *     CheckAcceptBypass @ 0x1C000C7E4 (CheckAcceptBypass.c)
 *     AleCacheAcceptBypass @ 0x1C000F618 (AleCacheAcceptBypass.c)
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0098590 (WfpGetProfileIdFromPacketInbound.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00B3070 (CheckAcceptBypassOnListeningSocket.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00B7210 (WfpAlepAuthorizeAccept.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C015F52C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C015F608 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAcquireEndpoint @ 0x1C0162088 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0169A0C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C016C2A8 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        int **a9,
        int a10,
        NET_BUFFER_LIST *a11,
        __int64 a12,
        _DWORD *a13)
{
  __int64 v13; // r15
  int v15; // r12d
  int v16; // r14d
  __int64 v17; // rsi
  __int64 InterruptTimePrecise; // rax
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // rcx
  NTSTATUS v22; // ebx
  int v23; // ecx
  char v24; // dl
  bool v25; // bl
  bool v26; // zf
  __int64 v27; // rsi
  char *v28; // rbx
  int v29; // edx
  _DWORD *v30; // rcx
  ULONG_PTR v31; // r8
  _RTL_DYNAMIC_HASH_TABLE *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  _RTL_DYNAMIC_HASH_TABLE *v35; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v38; // r9
  unsigned __int32 v39; // edx
  unsigned int v40; // ebx
  __int64 v41; // rcx
  unsigned int **v42; // rax
  __int64 v43; // r8
  int v44; // ecx
  int v45; // eax
  int v46; // edx
  int v47; // ecx
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 *v51; // rax
  __int64 v52; // rcx
  __int64 v53; // r8
  int v54; // ecx
  int v55; // eax
  int v56; // edx
  int v57; // ecx
  int v58; // eax
  __int64 v59; // rcx
  __int64 v60; // rax
  char *v61; // r15
  unsigned __int64 v62; // r12
  int v63; // esi
  __int16 v64; // r13
  int v65; // r14d
  int v66; // ebx
  _QWORD *v67; // rbx
  unsigned __int64 v68; // rcx
  unsigned __int64 v69; // rax
  bool v70; // al
  unsigned __int8 v71; // r9
  char *v72; // rax
  char v73; // cl
  __int64 v75; // rcx
  unsigned __int64 v76; // r8
  int v77; // edx
  __int64 v78; // rcx
  __int64 v79; // r14
  __int16 v80; // r12
  __int16 v81; // si
  __int64 v82; // rbx
  __int64 v83; // r9
  __int64 v84; // rbx
  __int64 v85; // r8
  __int64 v86; // rdx
  UINT64 v87; // rax
  __int16 v88; // r12
  int **v89; // rsi
  unsigned int ProfileIdFromPacketInbound; // r14d
  int v91; // r12d
  unsigned int v92; // eax
  int v93; // edx
  int v94; // ecx
  int ThreadObjectCompartmentId; // esi
  KIRQL v96; // r13
  _QWORD **v97; // rcx
  _QWORD *v98; // rax
  _QWORD *v99; // rbx
  __int64 v100; // rdx
  KIRQL v101; // r13
  _QWORD *v102; // rax
  volatile signed __int32 *v103; // rsi
  int v104; // esi
  KIRQL v105; // r13
  _QWORD **v106; // rcx
  _QWORD *v107; // rax
  _QWORD *v108; // rbx
  KIRQL v109; // r13
  _QWORD *v110; // rax
  volatile signed __int32 *v111; // rsi
  int *v112; // rax
  __int64 v113; // r9
  int context; // [rsp+20h] [rbp-130h]
  __int64 v116; // [rsp+38h] [rbp-118h]
  NET_BUFFER_LIST *v117; // [rsp+90h] [rbp-C0h]
  __int64 v118; // [rsp+C0h] [rbp-90h]
  char v119; // [rsp+D0h] [rbp-80h]
  char v120; // [rsp+D1h] [rbp-7Fh]
  char v121; // [rsp+D2h] [rbp-7Eh]
  char v123; // [rsp+D6h] [rbp-7Ah]
  unsigned __int16 v125; // [rsp+E0h] [rbp-70h]
  unsigned int v127; // [rsp+F8h] [rbp-58h]
  volatile signed __int32 *v128; // [rsp+100h] [rbp-50h]
  __int64 v129; // [rsp+108h] [rbp-48h]
  int v130; // [rsp+108h] [rbp-48h]
  int v131; // [rsp+108h] [rbp-48h]
  __int64 v132; // [rsp+110h] [rbp-40h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+118h] [rbp-38h]
  __int16 v134; // [rsp+120h] [rbp-30h] BYREF
  __int16 v135; // [rsp+124h] [rbp-2Ch] BYREF
  volatile signed __int32 *v136; // [rsp+128h] [rbp-28h] BYREF
  volatile signed __int32 *v137; // [rsp+130h] [rbp-20h]
  __int64 v138; // [rsp+138h] [rbp-18h]
  __int64 v139; // [rsp+140h] [rbp-10h] BYREF
  PVOID P; // [rsp+148h] [rbp-8h]
  __int64 v141; // [rsp+150h] [rbp+0h] BYREF
  __int64 v142; // [rsp+158h] [rbp+8h] BYREF
  unsigned int *v143; // [rsp+160h] [rbp+10h]
  __int64 v144; // [rsp+168h] [rbp+18h] BYREF
  __int64 v145; // [rsp+170h] [rbp+20h]
  int v146; // [rsp+178h] [rbp+28h] BYREF
  int v147; // [rsp+17Ch] [rbp+2Ch] BYREF
  UINT64 v148; // [rsp+180h] [rbp+30h] BYREF
  int v149; // [rsp+188h] [rbp+38h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+190h] [rbp+40h] BYREF
  __int64 v151; // [rsp+1A0h] [rbp+50h] BYREF
  unsigned __int64 v152; // [rsp+1A8h] [rbp+58h] BYREF
  unsigned __int64 v153; // [rsp+1B0h] [rbp+60h] BYREF
  unsigned __int64 v154; // [rsp+1B8h] [rbp+68h] BYREF
  _DWORD *v155; // [rsp+1C0h] [rbp+70h]
  UINT64 v156; // [rsp+1C8h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1D0h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v158; // [rsp+1E8h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v159; // [rsp+200h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v160; // [rsp+218h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v161; // [rsp+230h] [rbp+E0h] BYREF
  char v162[8]; // [rsp+248h] [rbp+F8h] BYREF
  char v163[8]; // [rsp+250h] [rbp+100h] BYREF
  __int64 v164[2]; // [rsp+258h] [rbp+108h] BYREF
  __int64 v165; // [rsp+268h] [rbp+118h]
  __int64 v166; // [rsp+270h] [rbp+120h]
  __int64 v167; // [rsp+278h] [rbp+128h]
  __int64 v168[12]; // [rsp+280h] [rbp+130h] BYREF
  void *UserData; // [rsp+2E0h] [rbp+190h] BYREF
  int v170; // [rsp+2E8h] [rbp+198h]
  int v171; // [rsp+2ECh] [rbp+19Ch]
  void *v172; // [rsp+2F0h] [rbp+1A0h]
  int v173; // [rsp+2F8h] [rbp+1A8h]
  int v174; // [rsp+2FCh] [rbp+1ACh]
  __int64 *v175; // [rsp+300h] [rbp+1B0h]
  _QWORD v176[17]; // [rsp+308h] [rbp+1B8h]

  v13 = a2;
  netBufferList = a11;
  v155 = a13;
  v144 = 0LL;
  v145 = 0LL;
  v142 = 0LL;
  v143 = 0LL;
  v125 = 0;
  P = 0LL;
  memset(v168, 0, sizeof(v168));
  v15 = a7 - a8;
  v16 = 0;
  v17 = 0LL;
  v164[0] = 0LL;
  v164[1] = 0LL;
  v165 = 0LL;
  v166 = 0LL;
  v167 = 0LL;
  v136 = 0LL;
  v137 = 0LL;
  v138 = 0LL;
  v119 = 0;
  v120 = 0;
  v132 = 0LL;
  v148 = 0LL;
  v139 = 0LL;
  v141 = 0LL;
  v121 = 0;
  if ( dword_1C02038D8 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v162);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  v129 = InterruptTimePrecise;
  v123 = *(_BYTE *)(v13 + 24);
  if ( !a5 )
    goto LABEL_30;
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
  {
    v19 = InitializeEndpointContextFromParentContext(a1);
    LODWORD(v20) = v19;
    if ( v19 )
    {
LABEL_118:
      LODWORD(v164[0]) = 4097;
      goto LABEL_119;
    }
    v13 = a2;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
  v21 = *(_QWORD *)(a1 + 496);
  if ( *(_QWORD *)(v21 + 200) && (*(_DWORD *)(v21 + 188) & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
  v22 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &v148);
  if ( !v22 && v148 && (WfpAleAcquireEndpoint(v148, &v132), v132) )
  {
    v23 = (*(int *)(v132 + 36) >> 31) & 0x40000000;
    if ( (*(_DWORD *)(a1 + 32) & 0x2000000) != 0
      && *(_DWORD *)(*(_QWORD *)(v132 + 496) + 192LL) == *(_DWORD *)(*(_QWORD *)(a1 + 496) + 192LL) )
    {
      v119 = 1;
      goto LABEL_17;
    }
  }
  else
  {
    v23 = 0;
  }
  v119 = 0;
  if ( v22 == -1073741275 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 )
  {
    v24 = 1;
    goto LABEL_18;
  }
LABEL_17:
  v24 = 0;
LABEL_18:
  v25 = v132 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && v23;
  v121 = v25;
  if ( v24 || (v120 = 0, v25) )
    v120 = 1;
LABEL_30:
  v26 = gSkipUninitializedEndpoint == 0;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( v26 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v27 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v28 = (char *)endpointHandleTable + v27;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v27 + 64), &LockHandle);
    v29 = 0;
    if ( *((int *)v28 + 18) >= 0 )
    {
      v30 = v28 + 128;
      do
      {
        while ( *v30 )
          ;
        ++v29;
        v30 += 16;
      }
      while ( v29 <= *((_DWORD *)v28 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(a1 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v27 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v27 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
      v31 = *(_QWORD *)(a1 + 536);
      v32 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v27 + 384);
      if ( !v31 )
      {
        *(_QWORD *)(a1 + 536) = -1LL;
        v31 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v32, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 520), v31, 0LL) )
      {
        v34 = WfpReportSysErrorAsNtStatus(v33, (int)"RtlCreateHashTable", -1073741801);
        if ( v34 )
          WfpReportError(v34, (int)"WfpHashtableInsert");
      }
      v35 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v27 + 384);
      TableSize = v35->TableSize;
      NumEntries = v35->NumEntries;
      if ( NumEntries <= 3 * TableSize )
      {
        if ( NumEntries < TableSize )
        {
          while ( RtlContractHashTable(v35) && NumEntries < v35->TableSize )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v35) && NumEntries > 3 * v35->TableSize )
          ;
      }
      v128 = (volatile signed __int32 *)(a1 + 104);
      v38 = *(_BYTE *)(a1 + 109);
      do
        v39 = *v128;
      while ( (*v128 & 2) == 0
           && ((v39 & 1) != 0 || !v38 && v39 >= 4)
           && v39 != _InterlockedCompareExchange(v128, v39 + 4, v39) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = *(_QWORD *)(a1 + 544);
  }
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    v40 = 44;
    v137 = &dword_1C020B904;
    v125 = 44;
    v136 = &dword_1C020B908;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
LABEL_57:
      *(_WORD *)(a1 + 400) = v40;
      v41 = v40;
LABEL_58:
      KfdGetLayerCacheEpoch(v41, a1 + 376);
      _InterlockedIncrement((volatile signed __int32 *)&v136);
      v20 = 0LL;
      goto LABEL_115;
    }
    v26 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v42 = *(unsigned int ***)(v13 + 16);
    LODWORD(v144) = 3;
    LODWORD(v142) = 3;
    LODWORD(v145) = _byteswap_ulong(**v42);
    LODWORD(v143) = _byteswap_ulong(*a4);
    if ( v26 )
    {
      v20 = InitializeEndpointContextFromParentContext(a1);
      if ( v20 )
        goto LABEL_115;
      v20 = CheckAcceptBypassOnListeningSocket(
              *(_QWORD *)(a1 + 552),
              *(_WORD *)(a1 + 40),
              v43,
              a3,
              context,
              (int *)v164);
      if ( v20 )
        goto LABEL_115;
      if ( LODWORD(v164[0]) == 4098 )
      {
        v40 = 44;
        goto LABEL_57;
      }
      v44 = 0;
      if ( a1 != -136 )
      {
        v44 = 2 * (*(_DWORD *)(a1 + 168) & 1);
        if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
          v44 |= 0x10000u;
      }
      v45 = v44 | 1;
      if ( !a5 )
        v45 = v44;
      v46 = v45 | 0x400000;
      if ( !v119 )
        v46 = v45;
      v47 = v46 | 0x800000;
      if ( !v120 )
        v47 = v46;
      v48 = v47 | 0x1000000;
      if ( !v121 )
        v48 = v47;
      v20 = CheckAcceptBypass(*(_QWORD *)(a1 + 552), a1, 2, a2, a3, 6, (__int64)a9, v48, v168, v164);
      if ( v20 )
        goto LABEL_115;
      v16 = 1;
      if ( LODWORD(v164[0]) == 4097 )
      {
LABEL_77:
        WfpAlepAuthorizeAccept(
          (PKSPIN_LOCK)a1,
          (__int64)&v144,
          a3,
          v123,
          *(_QWORD *)(a2 + 8),
          (__int64)a4,
          (__int64)&v142,
          a6,
          v15,
          a8,
          (__int64)a9,
          a10,
          a5,
          1,
          0LL,
          (__int64)netBufferList,
          v17,
          a12,
          v119,
          v120,
          v121,
          v132,
          (__int64)v164);
        v50 = WfpReportSysErrorAsNtStatus(v49, (int)"WfpAleAuthorizeAccept", -1073741790);
LABEL_114:
        v20 = v50;
        goto LABEL_115;
      }
      if ( LODWORD(v164[0]) == 4098 )
      {
        v40 = 44;
        goto LABEL_57;
      }
    }
  }
  else
  {
    v40 = 46;
    v137 = &dword_1C020B928;
    v125 = 46;
    v136 = &dword_1C020B92C;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_57;
    v26 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v51 = *(__int64 **)(v13 + 16);
    LODWORD(v144) = 11;
    LODWORD(v142) = 11;
    v52 = *v51;
    v143 = a4;
    v145 = v52;
    if ( v26 )
    {
      v20 = InitializeEndpointContextFromParentContext(a1);
      if ( v20 )
        goto LABEL_115;
      v20 = CheckAcceptBypassOnListeningSocket(
              *(_QWORD *)(a1 + 552),
              *(_WORD *)(a1 + 40),
              v53,
              a3,
              context,
              (int *)v164);
      if ( v20 )
        goto LABEL_115;
      if ( LODWORD(v164[0]) == 4098 )
        goto LABEL_85;
      v54 = 0;
      if ( a1 != -136 )
      {
        v54 = 2 * (*(_DWORD *)(a1 + 168) & 1);
        if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
          v54 |= 0x10000u;
      }
      v55 = v54 | 1;
      if ( !a5 )
        v55 = v54;
      v56 = v55 | 0x400000;
      if ( !v119 )
        v56 = v55;
      v57 = v56 | 0x800000;
      if ( !v120 )
        v57 = v56;
      v58 = v57 | 0x1000000;
      if ( !v121 )
        v58 = v57;
      v20 = CheckAcceptBypass(*(_QWORD *)(a1 + 552), a1, 23, a2, a3, 6, (__int64)a9, v58, v168, v164);
      if ( v20 )
        goto LABEL_115;
      v16 = 1;
      if ( LODWORD(v164[0]) == 4097 )
        goto LABEL_77;
      if ( LODWORD(v164[0]) == 4098 )
      {
LABEL_85:
        v41 = 46LL;
        *(_WORD *)(a1 + 400) = 46;
        goto LABEL_58;
      }
    }
  }
  v20 = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
  if ( !P )
  {
    v60 = WfpReportSysErrorAsNtStatus(v59, (int)"ExAllocatePoolWithTag", -1073741801);
    v20 = v60;
    if ( v60 )
      WfpReportError(v60, (int)"WfpPoolAllocNonPaged");
  }
  if ( !v20 )
  {
    v61 = (char *)P;
    memset(P, 0, 0x158uLL);
    *((_DWORD *)v61 + 3) = 3;
    *((_WORD *)v61 + 108) = *(_WORD *)(a1 + 40);
    *((_QWORD *)v61 + 28) = a2;
    *((_WORD *)v61 + 116) = a3;
    if ( *(_WORD *)(a1 + 40) == 2 )
      *(_DWORD *)(v61 + 234) = *a4;
    else
      *(_OWORD *)(v61 + 234) = *(_OWORD *)a4;
    *((_QWORD *)v61 + 9) = v129;
    *((_QWORD *)v61 + 3) = WfpAlepAuthorizeReceiveCompletion;
    v118 = v132;
    v117 = netBufferList;
    *((_WORD *)v61 + 125) = a6;
    v61[80] = 1;
    *(_OWORD *)(v61 + 88) = *(_OWORD *)(a1 + 136);
    *(_OWORD *)(v61 + 104) = *(_OWORD *)(a1 + 152);
    *(_OWORD *)(v61 + 120) = *(_OWORD *)(a1 + 168);
    *(_OWORD *)(v61 + 136) = *(_OWORD *)(a1 + 184);
    *(_OWORD *)(v61 + 152) = *(_OWORD *)(a1 + 200);
    *(_OWORD *)(v61 + 168) = *(_OWORD *)(a1 + 216);
    *(_OWORD *)(v61 + 184) = *(_OWORD *)(a1 + 232);
    *((_QWORD *)v61 + 25) = *(_QWORD *)(a1 + 248);
    v116 = *(_QWORD *)(a2 + 8);
    LODWORD(v164[0]) = 4097;
    v20 = WfpAlepAuthorizeAccept(
            (PKSPIN_LOCK)a1,
            (__int64)&v144,
            a3,
            v123,
            v116,
            (__int64)a4,
            (__int64)&v142,
            a6,
            v15,
            a8,
            (__int64)a9,
            a10,
            a5,
            0,
            (__int64)v61,
            (__int64)v117,
            v17,
            a12,
            v119,
            v120,
            v121,
            v118,
            (__int64)v164);
    if ( !v20 )
    {
      _InterlockedIncrement(v136);
      if ( v16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids, a1);
        }
        v50 = AleCacheAcceptBypass((HIDWORD(v166) >> 4) & 1, v125, a1, a2, (__int64)a9, (__int64)v168);
        goto LABEL_114;
      }
    }
  }
LABEL_115:
  if ( v132 )
  {
    WfpAleDecrementWaitRef(v132 + 104);
    v132 = 0LL;
  }
  if ( v20 )
    goto LABEL_118;
LABEL_119:
  v62 = 0LL;
  v63 = 1;
  v64 = *(_WORD *)(a1 + 40);
  v130 = v164[0];
  if ( !dword_1C02038D8 )
    goto LABEL_151;
  v65 = 85;
  v66 = 82;
  if ( v64 != 2 )
  {
    v65 = 89;
    v66 = 86;
  }
  do
    v63 &= KfdIsLayerEmpty((unsigned __int16)v66++);
  while ( v66 <= v65 );
  v67 = P;
  if ( P )
  {
    if ( *((_BYTE *)P + 81) )
      goto LABEL_151;
    v68 = KeQueryInterruptTimePrecise(v163);
    v69 = v67[9];
    if ( v68 > v69 )
      v62 = (v68 - v69) / 0xA;
  }
  if ( dword_1C02038D8 > 5u )
  {
    v70 = (qword_1C02038E8 & 0x400000000000LL) != 0 && (qword_1C02038F0 & 0x400000000000LL) == qword_1C02038F0;
    v71 = 0;
    if ( v70 )
    {
      v146 = v130;
      v151 = 1LL;
      v175 = &v151;
      v176[1] = &v152;
      v176[3] = &v153;
      v176[5] = &v154;
      v176[7] = &v146;
      v176[9] = &v135;
      v176[11] = &v134;
      v176[13] = &v147;
      v176[15] = &v149;
      v152 = v62;
      v153 = v62;
      v154 = v62;
      v135 = v64;
      v134 = 1;
      v147 = 0;
      v149 = v63;
      v176[0] = 8LL;
      v176[2] = 8LL;
      v176[4] = 8LL;
      v176[6] = 8LL;
      v176[8] = 4LL;
      v176[10] = 2LL;
      v176[12] = 2LL;
      v176[14] = 4LL;
      v176[16] = 4LL;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1C02038E0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x400000000000LL;
      v170 = *(unsigned __int16 *)off_1C02038E0;
      v172 = &unk_1C01D29F3;
      v171 = 2;
      v173 = 183;
      v174 = 1;
      if ( (ETWENABLECALLBACK *)qword_1C0203900 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        v72 = (char *)&unk_1C01D29F5;
        do
          v73 = *v72++;
        while ( v73 < 0 );
        while ( *v72++ )
          ;
        if ( v72 >= (char *)&unk_1C01D2AAA )
          goto LABEL_150;
        while ( 1 )
        {
          do
            v75 = (unsigned __int8)*v72++;
          while ( (_BYTE)v75 );
          v76 = (unsigned __int8)*v72++;
          if ( (v76 & 0x80u) != 0LL )
          {
            v75 = (unsigned __int8)*v72;
            LOBYTE(v76) = v76 & 0x7F;
            ++v72;
          }
          if ( (v75 & 0x80u) == 0LL )
            break;
          v75 = (unsigned __int8)*v72;
          v77 = (unsigned __int8)v75;
          if ( (v75 & 0x80u) != 0LL )
          {
            while ( (_BYTE)v75 == 0x80 )
            {
              v75 = (unsigned __int8)*++v72;
              v77 = (unsigned __int8)v75;
              if ( (v75 & 0x80u) == 0LL )
                goto LABEL_145;
            }
            break;
          }
LABEL_145:
          if ( (_BYTE)v76 == 9 )
          {
            v75 = (unsigned int)(v77 - 113);
            if ( (unsigned __int8)(v77 - 113) <= 2u )
            {
              v78 = v71++;
              v75 = 16 * v78;
              *((_BYTE *)v176 + v75 + 5) = v77;
              if ( v72 < (char *)&unk_1C01D2AAA )
                continue;
            }
          }
          break;
        }
        if ( v71 )
        {
          LOBYTE(v76) = 11;
          InsertEventEntryInLookUpTable(v75, (int)&EventDescriptor, v76, (unsigned __int8 *)&UserData, v71);
        }
        else
        {
LABEL_150:
          EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
      }
    }
  }
LABEL_151:
  if ( LODWORD(v164[0]) == 4097 )
  {
    _InterlockedIncrement(v137);
    if ( *(_WORD *)(a1 + 40) == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v79 = (__int64)a4;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v80 = a6;
          v81 = a3;
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            (unsigned int)&WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(a2 + 16),
            a3,
            (__int64)a4,
            a6,
            *(_DWORD *)(a1 + 24));
LABEL_164:
          v82 = a2;
          goto LABEL_165;
        }
LABEL_163:
        v81 = a3;
        v80 = a6;
        goto LABEL_164;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v82 = a2;
      v79 = (__int64)a4;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v80 = a6;
        v81 = a3;
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13,
          (unsigned int)&WPP_fb82c4b1b94d393296bc33585942a3a1_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(a2 + 16),
          a3,
          (__int64)a4,
          a6,
          *(_DWORD *)(a1 + 24));
      }
      else
      {
        v81 = a3;
        v80 = a6;
      }
LABEL_165:
      if ( HIBYTE(auditInformation) )
      {
        WfpAleGetPrimarySidsFromPeerTokens(a1, &v139, &v141);
        if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
          v83 = *(_QWORD *)(a1 + 488);
        else
          v83 = *(_QWORD *)(*(_QWORD *)(a1 + 552) + 488LL);
        WfpAleAuditEvent(
          5157,
          16,
          v125,
          *(_QWORD *)(v83 + 16),
          *(unsigned __int16 *)(v83 + 10),
          *(_WORD *)(a1 + 40),
          v82,
          v81,
          v79,
          v80,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(v83 + 32),
          v139,
          v141,
          v165,
          v164[0]);
      }
      goto LABEL_253;
    }
    v79 = (__int64)a4;
    goto LABEL_163;
  }
  v84 = a2;
  *(_QWORD *)(a1 + 480) = a2;
  v85 = *(_QWORD *)(a2 + 32);
  v86 = 2LL;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v85
                                    + (unsigned int)(*(_DWORD *)(v85 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v85 + 20)))),
          2uLL) & 1) != 0 )
    v86 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v85 + 24), 2uLL);
  v87 = v148;
  v88 = a3;
  *(_WORD *)(a1 + 42) = a3;
  if ( v87 )
    *(_QWORD *)(a1 + 744) = v87;
  if ( v119 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x4000000u);
  }
  else if ( v120 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000000u);
  }
  if ( v121 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80000000);
  v89 = a9;
  ProfileIdFromPacketInbound = 0;
  if ( a9[5][5] == 131 )
  {
    if ( netBufferList )
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)a9, v86, (__int64)netBufferList);
    goto LABEL_248;
  }
  if ( netBufferList )
  {
    v91 = (int)netBufferList->NetBufferListInfo[16];
    v92 = 0;
    v93 = 0;
    v131 = 0;
    v94 = 0;
    if ( !v91 )
      goto LABEL_239;
    ThreadObjectCompartmentId = **a9;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL);
    v96 = KfRaiseIrql(2u);
    memset(&v158, 0, sizeof(v158));
    _InterlockedIncrement(&dword_1C0201830);
    if ( !KeTestSpinLock(&qword_1C0201828) )
    {
      _InterlockedDecrement(&dword_1C0201830);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v158);
      _InterlockedIncrement(&dword_1C0201830);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v158);
    }
    v97 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
    v98 = *v97;
    if ( *v97 == v97 )
    {
LABEL_192:
      v99 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v99 = v98 - 6;
        if ( *((_DWORD *)v98 - 12) == ThreadObjectCompartmentId )
          break;
        v98 = (_QWORD *)*v98;
        if ( v98 == v97 )
          goto LABEL_192;
      }
      _InterlockedIncrement((volatile signed __int32 *)v99 + 8);
    }
    _InterlockedDecrement(&dword_1C0201830);
    KeLowerIrql(v96);
    if ( v99 )
    {
      v101 = KfRaiseIrql(2u);
      memset(&v159, 0, sizeof(v159));
      _InterlockedIncrement((volatile signed __int32 *)v99 + 38);
      if ( !KeTestSpinLock(v99 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v99 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v99 + 18, &v159);
        _InterlockedIncrement((volatile signed __int32 *)v99 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v159);
      }
      v102 = (_QWORD *)v99[20];
      if ( v102 == v99 + 20 )
      {
LABEL_199:
        v103 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v103 = (volatile signed __int32 *)(v102 - 21);
          if ( *((_DWORD *)v102 - 40) == v91 )
            break;
          v102 = (_QWORD *)*v102;
          if ( v102 == v99 + 20 )
            goto LABEL_199;
        }
        _InterlockedIncrement(v103 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v99 + 38);
      KeLowerIrql(v101);
      if ( *((int *)v99 + 8) <= 0 )
        goto LABEL_231;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v99 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v99[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v99);
      if ( v103 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v103 + 12);
        v131 = 1;
        if ( *((int *)v103 + 36) > 0 )
        {
          if ( _InterlockedExchangeAdd(v103 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v103 + 17),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v103);
          goto LABEL_207;
        }
LABEL_231:
        KeBugCheck(0x1Cu);
      }
    }
LABEL_207:
    v104 = **a9;
    if ( !v104 )
      v104 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v100);
    v105 = KfRaiseIrql(2u);
    memset(&v160, 0, sizeof(v160));
    _InterlockedIncrement(&dword_1C01FC550);
    if ( !KeTestSpinLock(&qword_1C01FC548) )
    {
      _InterlockedDecrement(&dword_1C01FC550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v160);
      _InterlockedIncrement(&dword_1C01FC550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v160);
    }
    v106 = (_QWORD **)(qword_1C01FC540 + 16LL * (v104 & (unsigned int)(dword_1C01FC53C - 1)));
    v107 = *v106;
    if ( *v106 == v106 )
    {
LABEL_214:
      v108 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v108 = v107 - 6;
        if ( *((_DWORD *)v107 - 12) == v104 )
          break;
        v107 = (_QWORD *)*v107;
        if ( v107 == v106 )
          goto LABEL_214;
      }
      _InterlockedIncrement((volatile signed __int32 *)v108 + 8);
    }
    _InterlockedDecrement(&dword_1C01FC550);
    KeLowerIrql(v105);
    if ( v108 )
    {
      v109 = KfRaiseIrql(2u);
      memset(&v161, 0, sizeof(v161));
      _InterlockedIncrement((volatile signed __int32 *)v108 + 38);
      if ( !KeTestSpinLock(v108 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v108 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v108 + 18, &v161);
        _InterlockedIncrement((volatile signed __int32 *)v108 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v161);
      }
      v110 = (_QWORD *)v108[20];
      if ( v110 == v108 + 20 )
      {
LABEL_221:
        v111 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v111 = (volatile signed __int32 *)(v110 - 21);
          if ( *((_DWORD *)v110 - 40) == v91 )
            break;
          v110 = (_QWORD *)*v110;
          if ( v110 == v108 + 20 )
            goto LABEL_221;
        }
        _InterlockedIncrement(v111 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v108 + 38);
      KeLowerIrql(v109);
      if ( *((int *)v108 + 8) <= 0 )
        goto LABEL_234;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v108 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v108[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v108);
      if ( v111 )
      {
        v94 = 1;
        v92 = *((_DWORD *)v111 + 12);
        v127 = v92;
        if ( *((int *)v111 + 36) > 0 )
        {
          if ( _InterlockedExchangeAdd(v111 + 36, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v111 + 17),
              IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v111);
            v92 = v127;
            v94 = 1;
          }
LABEL_236:
          v93 = v131;
          if ( v131 )
          {
            if ( !v94 )
              goto LABEL_240;
          }
          else if ( v94 )
          {
            ProfileIdFromPacketInbound = v92;
            goto LABEL_241;
          }
          if ( ProfileIdFromPacketInbound < v92 )
          {
LABEL_240:
            if ( v93 )
            {
              v89 = a9;
LABEL_246:
              v84 = a2;
              v88 = a3;
              goto LABEL_248;
            }
LABEL_241:
            v89 = a9;
            if ( !v94 )
            {
              ProfileIdFromPacketInbound = *((_DWORD *)a9 + 12);
              v84 = a2;
              v88 = a3;
              goto LABEL_248;
            }
            goto LABEL_246;
          }
LABEL_239:
          ProfileIdFromPacketInbound = v92;
          goto LABEL_240;
        }
LABEL_234:
        KeBugCheck(0x1Cu);
      }
    }
    v92 = 0;
    v94 = 0;
    goto LABEL_236;
  }
  ProfileIdFromPacketInbound = *((_DWORD *)a9 + 12);
LABEL_248:
  v112 = v89[2];
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 272) = v112;
  *(_WORD *)(a1 + 288) = 257;
  *(_DWORD *)(a1 + 300) = ProfileIdFromPacketInbound;
  LODWORD(v112) = *(_DWORD *)(a1 + 376);
  *(_BYTE *)(a1 + 296) |= 1u;
  v26 = (_BYTE)auditInformation == 0;
  *(_DWORD *)(a1 + 304) = (_DWORD)v112;
  if ( !v26 )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v139, &v141);
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
      v113 = *(_QWORD *)(a1 + 488);
    else
      v113 = *(_QWORD *)(*(_QWORD *)(a1 + 552) + 488LL);
    WfpAleAuditEvent(
      5156,
      8,
      v125,
      *(_QWORD *)(v113 + 16),
      *(unsigned __int16 *)(v113 + 10),
      *(_WORD *)(a1 + 40),
      v84,
      v88,
      (__int64)a4,
      a6,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(v113 + 32),
      v139,
      v141,
      v165,
      v164[0]);
  }
LABEL_253:
  *v155 = v167;
  if ( (_DWORD)v20 == 259 )
    LODWORD(v20) = -1073741790;
  if ( (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    && !(_DWORD)v20
    && !FwpsNetBufferListRetrieveContext0(netBufferList, 5uLL, 1u, 0, &v156) )
  {
    *(_QWORD *)(a1 + 432) = v156;
  }
  if ( netBufferList )
    netBufferList->Flags &= ~0x800000u;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v168[11] )
    WfpPoolFree((void **)&v168[11]);
  return (unsigned int)v20;
}
