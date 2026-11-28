/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C001CD50
 * Callers:
 *     TcpListenerReceive @ 0x1C001C030 (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C00F0538 (InetInspectAccept.c)
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C0002DC4 (WfpAleAcquireEndpoint.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     AleCacheAcceptBypass @ 0x1C001B73C (AleCacheAcceptBypass.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C001B850 (CheckAcceptBypassOnListeningSocket.c)
 *     WfpAlepAuthorizeAccept @ 0x1C001E910 (WfpAlepAuthorizeAccept.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0020730 (InitializeEndpointContextFromParentContext.c)
 *     CheckAcceptBypass @ 0x1C0020C74 (CheckAcceptBypass.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0034FF4 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009C030 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_2106_32486443__private_IsEnabled @ 0x1C00A6190 (Feature_Servicing_2106_32486443__private_IsEnabled.c)
 *     WfpAlepAuthorizeAcceptOld @ 0x1C00A61F8 (WfpAlepAuthorizeAcceptOld.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0132E3C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0132F18 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013D8CC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0140AD8 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        PKSPIN_LOCK SpinLock,
        KSPIN_LOCK a2,
        __int16 a3,
        unsigned int *a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        NET_BUFFER_LIST *a11,
        __int64 a12,
        _DWORD *a13)
{
  KSPIN_LOCK v14; // r14
  int v15; // r12d
  __int64 v16; // r15
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r14
  KSPIN_LOCK v20; // rcx
  NTSTATUS v21; // esi
  int v22; // edx
  char v23; // cl
  bool v24; // si
  __int64 v25; // rsi
  char *v26; // rbx
  int v27; // edx
  _DWORD *v28; // rcx
  ULONG_PTR v29; // r8
  _RTL_DYNAMIC_HASH_TABLE *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  _RTL_DYNAMIC_HASH_TABLE *v33; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v36; // r9
  unsigned __int32 v37; // edx
  unsigned int v38; // esi
  __int64 v39; // rcx
  bool v40; // zf
  unsigned int **v41; // rax
  __int64 v42; // r8
  int v43; // ecx
  int v44; // eax
  int v45; // edx
  int v46; // ecx
  int v47; // eax
  __int64 v48; // rcx
  __int64 *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // r8
  int v52; // ecx
  int v53; // eax
  int v54; // edx
  int v55; // ecx
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rax
  char *v59; // r14
  __int64 v60; // r15
  unsigned __int16 v61; // si
  __int64 v62; // r13
  __int64 v63; // rax
  unsigned __int64 v64; // r12
  int v65; // esi
  __int16 v66; // r13
  int v67; // r15d
  int v68; // ebx
  _QWORD *v69; // rbx
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rax
  unsigned __int8 v73; // r9
  char *v74; // rax
  char v75; // cl
  char v77; // cl
  int v78; // r8d
  char v79; // cl
  char v80; // dl
  __int64 v81; // rcx
  __int64 v82; // r15
  __int16 v83; // r12
  __int16 v84; // si
  __int64 v85; // rbx
  KSPIN_LOCK v86; // r9
  __int64 v87; // rbx
  __int64 v88; // r8
  UINT64 v89; // rax
  __int16 v90; // r12
  __int64 v91; // rsi
  unsigned int ProfileIdFromPacketInbound; // r15d
  int v93; // r12d
  unsigned int v94; // eax
  int v95; // edx
  int v96; // ecx
  int ThreadObjectCompartmentId; // esi
  KIRQL v98; // r13
  _QWORD **v99; // rcx
  _QWORD *v100; // rax
  _QWORD *v101; // rbx
  KIRQL v102; // r13
  _QWORD *v103; // rax
  volatile signed __int32 *v104; // rsi
  int v105; // esi
  KIRQL v106; // r13
  _QWORD **v107; // rcx
  _QWORD *v108; // rax
  _QWORD *v109; // rbx
  KIRQL v110; // r13
  _QWORD *v111; // rax
  _QWORD *v112; // rsi
  KSPIN_LOCK v113; // rax
  KSPIN_LOCK v114; // r9
  int context; // [rsp+20h] [rbp-130h]
  __int64 v117; // [rsp+50h] [rbp-100h]
  __int64 v118; // [rsp+98h] [rbp-B8h]
  char v119; // [rsp+D0h] [rbp-80h]
  char v120; // [rsp+D1h] [rbp-7Fh]
  char v121; // [rsp+D2h] [rbp-7Eh]
  char v123; // [rsp+D8h] [rbp-78h]
  int v124; // [rsp+E0h] [rbp-70h]
  unsigned __int16 v125; // [rsp+E4h] [rbp-6Ch]
  int v127; // [rsp+F0h] [rbp-60h]
  int v128; // [rsp+F0h] [rbp-60h]
  int v129; // [rsp+F0h] [rbp-60h]
  __int64 v131; // [rsp+100h] [rbp-50h] BYREF
  __int64 v132; // [rsp+108h] [rbp-48h]
  NET_BUFFER_LIST *netBufferList; // [rsp+110h] [rbp-40h]
  __int64 v134; // [rsp+118h] [rbp-38h]
  __int16 v135; // [rsp+120h] [rbp-30h] BYREF
  __int16 v136; // [rsp+124h] [rbp-2Ch] BYREF
  __int128 v137; // [rsp+128h] [rbp-28h] BYREF
  __int64 v138; // [rsp+138h] [rbp-18h]
  unsigned __int32 *v139; // [rsp+140h] [rbp-10h]
  __int64 v140[2]; // [rsp+148h] [rbp-8h] BYREF
  __int64 v141[2]; // [rsp+158h] [rbp+8h] BYREF
  __int64 v142; // [rsp+168h] [rbp+18h] BYREF
  PVOID P; // [rsp+170h] [rbp+20h]
  __int64 v144; // [rsp+178h] [rbp+28h] BYREF
  UINT64 v145; // [rsp+180h] [rbp+30h] BYREF
  int v146; // [rsp+188h] [rbp+38h] BYREF
  int v147; // [rsp+18Ch] [rbp+3Ch] BYREF
  int v148; // [rsp+190h] [rbp+40h] BYREF
  __int64 v149; // [rsp+198h] [rbp+48h]
  UINT64 v150; // [rsp+1A0h] [rbp+50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1A8h] [rbp+58h] BYREF
  __int64 v152; // [rsp+1B8h] [rbp+68h] BYREF
  __int64 v153; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v154; // [rsp+1C8h] [rbp+78h] BYREF
  unsigned __int64 v155; // [rsp+1D0h] [rbp+80h] BYREF
  unsigned __int64 v156; // [rsp+1D8h] [rbp+88h] BYREF
  unsigned __int64 v157; // [rsp+1E0h] [rbp+90h] BYREF
  _DWORD *v158; // [rsp+1E8h] [rbp+98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1F0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v160; // [rsp+208h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v161; // [rsp+220h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v162; // [rsp+238h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v163; // [rsp+250h] [rbp+100h] BYREF
  __int64 v164[2]; // [rsp+268h] [rbp+118h] BYREF
  __int128 v165; // [rsp+278h] [rbp+128h]
  __int64 v166; // [rsp+288h] [rbp+138h]
  _OWORD v167[5]; // [rsp+290h] [rbp+140h] BYREF
  __int128 v168; // [rsp+2E0h] [rbp+190h] BYREF
  void *UserData; // [rsp+2F0h] [rbp+1A0h] BYREF
  int v170; // [rsp+2F8h] [rbp+1A8h]
  int v171; // [rsp+2FCh] [rbp+1ACh]
  void *v172; // [rsp+300h] [rbp+1B0h]
  int v173; // [rsp+308h] [rbp+1B8h]
  int v174; // [rsp+30Ch] [rbp+1BCh]
  __int64 *v175; // [rsp+310h] [rbp+1C0h]
  _QWORD v176[17]; // [rsp+318h] [rbp+1C8h]

  v14 = a2;
  v132 = a9;
  netBufferList = a11;
  v134 = a12;
  v15 = a7 - a8;
  v158 = a13;
  v16 = 0LL;
  v17 = 0LL;
  v125 = 0;
  P = 0LL;
  v127 = 0;
  v166 = 0LL;
  v138 = 0LL;
  v142 = 0LL;
  v144 = 0LL;
  v119 = 0;
  v120 = 0;
  v121 = 0;
  v131 = 0LL;
  v145 = 0LL;
  v152 = 0LL;
  *(_OWORD *)v140 = 0LL;
  *(_OWORD *)v141 = 0LL;
  memset(v167, 0, sizeof(v167));
  v168 = 0LL;
  *(_OWORD *)v164 = 0LL;
  v165 = 0LL;
  v137 = 0LL;
  if ( dword_1C0200848 != 0 )
  {
    v18 = KeQueryInterruptTimePrecise(&v152);
  }
  else
  {
    v18 = MEMORY[0xFFFFF78000000008];
    v17 = v131;
  }
  v149 = v18;
  v123 = *(_BYTE *)(v14 + 24);
  if ( !a5 )
    goto LABEL_31;
  if ( (SpinLock[4] & 0x200) == 0 )
  {
    v19 = InitializeEndpointContextFromParentContext(SpinLock);
    if ( v19 )
    {
LABEL_127:
      LODWORD(v164[0]) = 4097;
      goto LABEL_128;
    }
    v14 = a2;
  }
  _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x1000000u);
  v20 = SpinLock[62];
  if ( *(_QWORD *)(v20 + 256) && (*(_DWORD *)(v20 + 244) & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x2000000u);
  v21 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &v145);
  if ( v21 || !v145 )
  {
    v17 = v131;
    goto LABEL_23;
  }
  WfpAleAcquireEndpoint((_LIST_ENTRY *)v145, &v131);
  v17 = v131;
  if ( !v131 )
  {
LABEL_23:
    v22 = 0;
    goto LABEL_24;
  }
  v22 = (*(int *)(v131 + 36) >> 31) & 0x40000000;
  if ( (SpinLock[4] & 0x2000000) != 0 && *(_DWORD *)(*(_QWORD *)(v131 + 496) + 248LL) == *(_DWORD *)(SpinLock[62] + 248) )
  {
    v119 = 1;
    goto LABEL_17;
  }
LABEL_24:
  v119 = 0;
  if ( v21 == -1073741275 && (SpinLock[4] & 0x2000000) == 0 )
  {
    v23 = 1;
    goto LABEL_18;
  }
LABEL_17:
  v23 = 0;
LABEL_18:
  v24 = v17 && (SpinLock[4] & 0x2000000) == 0 && v22;
  v121 = v24;
  if ( v23 || (v120 = 0, v24) )
    v120 = 1;
LABEL_31:
  SpinLock[42] = 0LL;
  SpinLock[44] = 0LL;
  SpinLock[46] = 0LL;
  if ( !(unsigned int)Feature_Servicing_2106_32486443__private_IsEnabled() )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v25 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v26 = (char *)endpointHandleTable + v25;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v25 + 64), &LockHandle);
    v27 = 0;
    if ( *((int *)v26 + 18) >= 0 )
    {
      v28 = v26 + 128;
      do
      {
        while ( *v28 )
          ;
        ++v27;
        v28 += 16;
      }
      while ( v27 <= *((_DWORD *)v26 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)SpinLock + 68,
            *(_QWORD *)((char *)endpointHandleTable + v25 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v25 + 424) += *(unsigned int *)endpointHandleTable;
      SpinLock[67] = SpinLock[68];
      v29 = SpinLock[67];
      v30 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v25 + 384);
      if ( !v29 )
      {
        SpinLock[67] = -1LL;
        v29 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v30, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 65), v29, 0LL) )
      {
        v32 = WfpReportSysErrorAsNtStatus(v31, "RtlCreateHashTable", 3221225495LL);
        if ( v32 )
          WfpReportError(v32, (int)"WfpHashtableInsert");
      }
      v33 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v25 + 384);
      TableSize = v33->TableSize;
      NumEntries = v33->NumEntries;
      if ( NumEntries <= 3 * TableSize )
      {
        if ( NumEntries < TableSize )
        {
          while ( RtlContractHashTable(v33) && NumEntries < v33->TableSize )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v33) && NumEntries > 3 * v33->TableSize )
          ;
      }
      v139 = (unsigned __int32 *)(SpinLock + 13);
      v36 = *((_BYTE *)SpinLock + 109);
      do
        v37 = *v139;
      while ( (*v139 & 2) == 0
           && ((v37 & 1) != 0 || !v36 && v37 >= 4)
           && v37 != _InterlockedCompareExchange((volatile signed __int32 *)v139, v37 + 4, v37) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v16 = SpinLock[68];
    v17 = v131;
  }
  if ( *((_WORD *)SpinLock + 20) != 2 )
  {
    v38 = 46;
    *((_QWORD *)&v137 + 1) = &dword_1C02094F8;
    v125 = 46;
    *(_QWORD *)&v137 = &dword_1C02094FC;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_58;
    v40 = (SpinLock[4] & 0x200) == 0;
    v49 = *(__int64 **)(v14 + 16);
    LODWORD(v140[0]) = 11;
    v50 = *v49;
    v141[1] = (__int64)a4;
    v140[1] = v50;
    LODWORD(v141[0]) = 11;
    if ( v40 )
    {
      v19 = InitializeEndpointContextFromParentContext(SpinLock);
      if ( v19 )
        goto LABEL_124;
      v19 = CheckAcceptBypassOnListeningSocket(SpinLock[69], *((_WORD *)SpinLock + 20), v51, a3, context, v164);
      if ( v19 )
        goto LABEL_124;
      if ( LODWORD(v164[0]) != 4098 )
      {
        v52 = 0;
        if ( SpinLock != (PKSPIN_LOCK)-136LL )
        {
          v52 = 2 * (SpinLock[21] & 1);
          if ( (SpinLock[21] & 0x800) != 0 )
            v52 |= 0x10000u;
        }
        v53 = v52 | 1;
        if ( !a5 )
          v53 = v52;
        v54 = v53 | 0x400000;
        if ( !v119 )
          v54 = v53;
        v55 = v54 | 0x800000;
        if ( !v120 )
          v55 = v54;
        v56 = v55 | 0x1000000;
        if ( !v121 )
          v56 = v55;
        v19 = CheckAcceptBypass(SpinLock[69], (_DWORD)SpinLock, 23, a2, a3, 6, v132, v56, (__int64)v167, (__int64)v164);
        if ( v19 )
          goto LABEL_124;
        v127 = 1;
        if ( LODWORD(v164[0]) == 4097 )
        {
          if ( (unsigned int)Feature_Servicing_2106_32486443__private_IsEnabled() )
            goto LABEL_79;
          goto LABEL_80;
        }
        if ( LODWORD(v164[0]) != 4098 )
          goto LABEL_106;
      }
      v39 = 46LL;
      *((_WORD *)SpinLock + 200) = 46;
      goto LABEL_59;
    }
LABEL_106:
    v19 = 0LL;
    P = ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
    if ( !P )
    {
      v58 = WfpReportSysErrorAsNtStatus(v57, "ExAllocatePoolWithTag", 3221225495LL);
      v19 = v58;
      if ( v58 )
        WfpReportError(v58, (int)"WfpPoolAllocNonPaged");
    }
    if ( !v19 )
    {
      v59 = (char *)P;
      memset(P, 0, 0x158uLL);
      *((_DWORD *)v59 + 3) = 3;
      *((_WORD *)v59 + 108) = *((_WORD *)SpinLock + 20);
      *((_QWORD *)v59 + 28) = a2;
      *((_WORD *)v59 + 116) = a3;
      if ( *((_WORD *)SpinLock + 20) == 2 )
        *(_DWORD *)(v59 + 234) = *a4;
      else
        *(_OWORD *)(v59 + 234) = *(_OWORD *)a4;
      *((_WORD *)v59 + 125) = a6;
      *((_QWORD *)v59 + 9) = v149;
      *((_QWORD *)v59 + 3) = WfpAlepAuthorizeReceiveCompletion;
      v59[80] = 1;
      *(_OWORD *)(v59 + 88) = *(_OWORD *)(SpinLock + 17);
      *(_OWORD *)(v59 + 104) = *(_OWORD *)(SpinLock + 19);
      *(_OWORD *)(v59 + 120) = *(_OWORD *)(SpinLock + 21);
      *(_OWORD *)(v59 + 136) = *(_OWORD *)(SpinLock + 23);
      *(_OWORD *)(v59 + 152) = *(_OWORD *)(SpinLock + 25);
      *(_OWORD *)(v59 + 168) = *(_OWORD *)(SpinLock + 27);
      *(_OWORD *)(v59 + 184) = *(_OWORD *)(SpinLock + 29);
      *((_QWORD *)v59 + 25) = SpinLock[31];
      LODWORD(v164[0]) = 4097;
      if ( (unsigned int)Feature_Servicing_2106_32486443__private_IsEnabled() )
      {
        v60 = a2;
        v61 = v125;
        v62 = v132;
        v63 = WfpAlepAuthorizeAccept(
                SpinLock,
                (__int64)v140,
                a3,
                v123,
                *(_QWORD *)(a2 + 8),
                (__int64)a4,
                (__int64)v141,
                a6,
                v15,
                a8,
                v132,
                a10,
                a5,
                0,
                (__int64)v59,
                (__int64)netBufferList,
                v134,
                v119,
                v120,
                v121,
                v17,
                (__int64)v164);
      }
      else
      {
        v61 = v125;
        v118 = v16;
        v60 = a2;
        v62 = v132;
        LOWORD(v117) = a6;
        v63 = WfpAlepAuthorizeAcceptOld(
                SpinLock,
                (__int64)v140,
                a3,
                v123,
                *(_QWORD *)(a2 + 8),
                (__int64)a4,
                (__int64)v141,
                v117,
                v15,
                a8,
                v132,
                a10,
                a5,
                0,
                (__int64)v59,
                (__int64)netBufferList,
                v118,
                v134,
                v119,
                v120,
                v121,
                v17,
                (__int64)v164);
      }
      v19 = v63;
      if ( !v63 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v137);
        if ( v127 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              11LL,
              &WPP_c7cf0d1b533f37af11be55db6ffba277_Traceguids,
              SpinLock);
          }
          v19 = AleCacheAcceptBypass((HIDWORD(v165) >> 4) & 1, v61, (__int64)SpinLock, v60, v62, (__int64)v167);
        }
        v17 = v131;
      }
    }
    goto LABEL_124;
  }
  v38 = 44;
  *((_QWORD *)&v137 + 1) = &dword_1C02094D4;
  v125 = 44;
  *(_QWORD *)&v137 = &dword_1C02094D8;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
  {
LABEL_58:
    *((_WORD *)SpinLock + 200) = v38;
    v39 = v38;
LABEL_59:
    KfdGetLayerCacheEpoch(v39, SpinLock + 47);
    _InterlockedIncrement((volatile signed __int32 *)&v137);
    v17 = v131;
    v19 = 0LL;
    goto LABEL_124;
  }
  v40 = (SpinLock[4] & 0x200) == 0;
  v41 = *(unsigned int ***)(v14 + 16);
  LODWORD(v140[0]) = 3;
  LODWORD(v140[1]) = _byteswap_ulong(**v41);
  LODWORD(v141[0]) = 3;
  LODWORD(v141[1]) = _byteswap_ulong(*a4);
  if ( !v40 )
    goto LABEL_106;
  v19 = InitializeEndpointContextFromParentContext(SpinLock);
  if ( !v19 )
  {
    v19 = CheckAcceptBypassOnListeningSocket(SpinLock[69], *((_WORD *)SpinLock + 20), v42, a3, context, v164);
    if ( !v19 )
    {
      if ( LODWORD(v164[0]) == 4098 )
      {
        v38 = 44;
        goto LABEL_58;
      }
      v43 = 0;
      if ( SpinLock != (PKSPIN_LOCK)-136LL )
      {
        v43 = 2 * (SpinLock[21] & 1);
        if ( (SpinLock[21] & 0x800) != 0 )
          v43 |= 0x10000u;
      }
      v44 = v43 | 1;
      if ( !a5 )
        v44 = v43;
      v45 = v44 | 0x400000;
      if ( !v119 )
        v45 = v44;
      v46 = v45 | 0x800000;
      if ( !v120 )
        v46 = v45;
      v47 = v46 | 0x1000000;
      if ( !v121 )
        v47 = v46;
      v19 = CheckAcceptBypass(SpinLock[69], (_DWORD)SpinLock, 2, a2, a3, 6, v132, v47, (__int64)v167, (__int64)v164);
      if ( !v19 )
      {
        v127 = 1;
        if ( LODWORD(v164[0]) == 4097 )
        {
          if ( (unsigned int)Feature_Servicing_2106_32486443__private_IsEnabled() )
          {
LABEL_79:
            WfpAlepAuthorizeAccept(
              SpinLock,
              (__int64)v140,
              a3,
              v123,
              *(_QWORD *)(a2 + 8),
              (__int64)a4,
              (__int64)v141,
              a6,
              v15,
              a8,
              v132,
              a10,
              a5,
              1,
              0LL,
              (__int64)netBufferList,
              v134,
              v119,
              v120,
              v121,
              v17,
              (__int64)v164);
LABEL_81:
            v19 = WfpReportSysErrorAsNtStatus(v48, "WfpAleAuthorizeAccept", 3221225506LL);
            goto LABEL_124;
          }
LABEL_80:
          LOWORD(v117) = a6;
          WfpAlepAuthorizeAcceptOld(
            SpinLock,
            (__int64)v140,
            a3,
            v123,
            *(_QWORD *)(a2 + 8),
            (__int64)a4,
            (__int64)v141,
            v117,
            v15,
            a8,
            v132,
            a10,
            a5,
            1,
            0LL,
            (__int64)netBufferList,
            v16,
            v134,
            v119,
            v120,
            v121,
            v17,
            (__int64)v164);
          goto LABEL_81;
        }
        if ( LODWORD(v164[0]) == 4098 )
        {
          v38 = 44;
          goto LABEL_58;
        }
        goto LABEL_106;
      }
    }
  }
LABEL_124:
  if ( v17 )
  {
    WfpAleDecrementWaitRef(v17 + 104);
    v131 = 0LL;
  }
  if ( v19 )
    goto LABEL_127;
LABEL_128:
  v64 = 0LL;
  v65 = 1;
  v66 = *((_WORD *)SpinLock + 20);
  v128 = v164[0];
  v153 = 0LL;
  if ( !dword_1C0200848 )
    goto LABEL_160;
  v67 = 85;
  v68 = 82;
  if ( v66 != 2 )
  {
    v67 = 89;
    v68 = 86;
  }
  do
    v65 &= KfdIsLayerEmpty((unsigned __int16)v68++);
  while ( v68 <= v67 );
  v69 = P;
  if ( P )
  {
    if ( *((_BYTE *)P + 81) )
      goto LABEL_160;
    v70 = KeQueryInterruptTimePrecise(&v153);
    v71 = v69[9];
    if ( v70 > v71 )
      v64 = (v70 - v71) / 0xA;
  }
  if ( (unsigned int)dword_1C0200848 > 5
    && (qword_1C0200858 & 0x400000000000LL) != 0
    && (qword_1C0200860 & 0x400000000000LL) == qword_1C0200860 )
  {
    v176[0] = 8LL;
    v176[10] = 2LL;
    v175 = &v154;
    v176[12] = 2LL;
    v176[1] = &v155;
    v73 = 0;
    v154 = 1LL;
    v176[3] = &v156;
    v176[5] = &v157;
    v147 = v128;
    v176[7] = &v147;
    v176[9] = &v135;
    v176[11] = &v136;
    v176[13] = &v146;
    v176[15] = &v148;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1C0200850;
    v155 = v64;
    v176[2] = 8LL;
    v156 = v64;
    v176[4] = 8LL;
    v157 = v64;
    v176[6] = 8LL;
    v176[8] = 4LL;
    v135 = v66;
    v136 = 1;
    v146 = 0;
    v176[14] = 4LL;
    v148 = v65;
    v176[16] = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    v170 = *(unsigned __int16 *)off_1C0200850;
    v172 = &unk_1C01D0A28;
    v171 = 2;
    v173 = 183;
    v174 = 1;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0200870 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v74 = (char *)&unk_1C01D0A2A;
      do
        v75 = *v74++;
      while ( v75 < 0 );
      while ( *v74++ )
        ;
      if ( v74 >= (char *)&unk_1C01D0ADF )
        goto LABEL_159;
      while ( 1 )
      {
        do
          v77 = *v74++;
        while ( v77 );
        v78 = (unsigned __int8)*v74++;
        if ( (v78 & 0x80u) != 0 )
        {
          v77 = *v74;
          LOBYTE(v78) = v78 & 0x7F;
          ++v74;
        }
        if ( v77 >= 0 )
          break;
        v79 = *v74;
        v80 = *v74;
        if ( *v74 < 0 )
        {
          while ( v79 == (char)0x80 )
          {
            v79 = *++v74;
            v80 = v79;
            if ( v79 >= 0 )
              goto LABEL_154;
          }
          break;
        }
LABEL_154:
        if ( (_BYTE)v78 == 9 && (unsigned __int8)(v80 - 113) <= 2u )
        {
          v81 = v73++;
          BYTE5(v176[2 * v81]) = v80;
          if ( v74 < (char *)&unk_1C01D0ADF )
            continue;
        }
        break;
      }
      if ( v73 )
      {
        LOBYTE(v78) = 11;
        InsertEventEntryInLookUpTable(
          (unsigned int)&dword_1C0200848,
          (unsigned int)&EventDescriptor,
          v78,
          (unsigned int)&UserData,
          v73);
      }
      else
      {
LABEL_159:
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
LABEL_160:
  if ( LODWORD(v164[0]) == 4097 )
  {
    _InterlockedIncrement(*((volatile signed __int32 **)&v137 + 1));
    if ( *((_WORD *)SpinLock + 20) == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v82 = (__int64)a4;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v83 = a6;
          v84 = a3;
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            (unsigned int)&WPP_c7cf0d1b533f37af11be55db6ffba277_Traceguids,
            *(_QWORD *)(SpinLock[61] + 16),
            **(_QWORD **)(a2 + 16),
            a3,
            (__int64)a4,
            a6,
            *((_DWORD *)SpinLock + 6));
LABEL_173:
          v85 = a2;
          goto LABEL_174;
        }
LABEL_172:
        v84 = a3;
        v83 = a6;
        goto LABEL_173;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v85 = a2;
      v82 = (__int64)a4;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v83 = a6;
        v84 = a3;
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13,
          (unsigned int)&WPP_c7cf0d1b533f37af11be55db6ffba277_Traceguids,
          *(_QWORD *)(SpinLock[61] + 16),
          **(_QWORD **)(a2 + 16),
          a3,
          (__int64)a4,
          a6,
          *((_DWORD *)SpinLock + 6));
      }
      else
      {
        v84 = a3;
        v83 = a6;
      }
LABEL_174:
      if ( HIBYTE(auditInformation) )
      {
        WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v142, &v144);
        if ( (SpinLock[4] & 0x200) != 0 )
          v86 = SpinLock[61];
        else
          v86 = *(_QWORD *)(SpinLock[69] + 488);
        WfpAleAuditEvent(
          5157,
          16,
          v125,
          *(_QWORD *)(v86 + 16),
          *(unsigned __int16 *)(v86 + 10),
          *((_WORD *)SpinLock + 20),
          v85,
          v84,
          v82,
          v83,
          *((_WORD *)SpinLock + 12),
          *(_QWORD *)(v86 + 32),
          v142,
          v144,
          v165,
          v164[0]);
      }
      goto LABEL_262;
    }
    v82 = (__int64)a4;
    goto LABEL_172;
  }
  v87 = a2;
  SpinLock[60] = a2;
  v88 = *(_QWORD *)(a2 + 32);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v88
                                    + (unsigned int)(*(_DWORD *)(v88 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v88 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v88 + 24), 2uLL);
  v89 = v145;
  v90 = a3;
  *((_WORD *)SpinLock + 21) = a3;
  if ( v89 )
    SpinLock[93] = v89;
  if ( v119 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000000u);
  }
  else if ( v120 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000000u);
  }
  if ( v121 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x80000000);
  v91 = v132;
  ProfileIdFromPacketInbound = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v132 + 48) + 20LL) == 131 )
  {
    if ( netBufferList )
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v132);
    goto LABEL_257;
  }
  if ( netBufferList )
  {
    v93 = (int)netBufferList->NetBufferListInfo[16];
    v94 = 0;
    v95 = 0;
    v129 = 0;
    v96 = 0;
    if ( !v93 )
      goto LABEL_248;
    ThreadObjectCompartmentId = **(_DWORD **)v132;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v98 = KfRaiseIrql(2u);
    memset(&v160, 0, sizeof(v160));
    _InterlockedIncrement(&dword_1C01FF7F8);
    if ( !KeTestSpinLock(&qword_1C01FF7F0) )
    {
      _InterlockedDecrement(&dword_1C01FF7F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FF7F0, &v160);
      _InterlockedIncrement(&dword_1C01FF7F8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v160);
    }
    v99 = (_QWORD **)(qword_1C01FF7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FF7E4 - 1)));
    v100 = *v99;
    if ( *v99 == v99 )
    {
LABEL_201:
      v101 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v101 = v100 - 6;
        if ( *((_DWORD *)v100 - 12) == ThreadObjectCompartmentId )
          break;
        v100 = (_QWORD *)*v100;
        if ( v100 == v99 )
          goto LABEL_201;
      }
      _InterlockedIncrement((volatile signed __int32 *)v101 + 8);
    }
    _InterlockedDecrement(&dword_1C01FF7F8);
    KeLowerIrql(v98);
    if ( v101 )
    {
      v102 = KfRaiseIrql(2u);
      memset(&v161, 0, sizeof(v161));
      _InterlockedIncrement((volatile signed __int32 *)v101 + 38);
      if ( !KeTestSpinLock(v101 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v101 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v101 + 18, &v161);
        _InterlockedIncrement((volatile signed __int32 *)v101 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v161);
      }
      v103 = (_QWORD *)v101[20];
      if ( v103 == v101 + 20 )
      {
LABEL_208:
        v104 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v104 = (volatile signed __int32 *)(v103 - 22);
          if ( *((_DWORD *)v103 - 42) == v93 )
            break;
          v103 = (_QWORD *)*v103;
          if ( v103 == v101 + 20 )
            goto LABEL_208;
        }
        _InterlockedIncrement(v104 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v101 + 38);
      KeLowerIrql(v102);
      if ( *((int *)v101 + 8) <= 0 )
        goto LABEL_240;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v101 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v101[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v101);
      if ( v104 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v104 + 14);
        v129 = 1;
        if ( *((int *)v104 + 38) > 0 )
        {
          if ( _InterlockedExchangeAdd(v104 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v104 + 18),
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v104);
          goto LABEL_216;
        }
LABEL_240:
        KeBugCheck(0x1Cu);
      }
    }
LABEL_216:
    v105 = **(_DWORD **)v132;
    if ( !v105 )
      v105 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v106 = KfRaiseIrql(2u);
    memset(&v162, 0, sizeof(v162));
    _InterlockedIncrement(dword_1C01F9D88);
    if ( !KeTestSpinLock(&qword_1C01F9D80) )
    {
      _InterlockedDecrement(dword_1C01F9D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F9D80, &v162);
      _InterlockedIncrement(dword_1C01F9D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v162);
    }
    v107 = (_QWORD **)(qword_1C01F9D78 + 16LL * (v105 & (unsigned int)(dword_1C01F9D74 - 1)));
    v108 = *v107;
    if ( *v107 == v107 )
    {
LABEL_223:
      v109 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v109 = v108 - 6;
        if ( *((_DWORD *)v108 - 12) == v105 )
          break;
        v108 = (_QWORD *)*v108;
        if ( v108 == v107 )
          goto LABEL_223;
      }
      _InterlockedIncrement((volatile signed __int32 *)v109 + 8);
    }
    _InterlockedDecrement(dword_1C01F9D88);
    KeLowerIrql(v106);
    if ( v109 )
    {
      v110 = KfRaiseIrql(2u);
      memset(&v163, 0, sizeof(v163));
      _InterlockedIncrement((volatile signed __int32 *)v109 + 38);
      if ( !KeTestSpinLock(v109 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v109 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v109 + 18, &v163);
        _InterlockedIncrement((volatile signed __int32 *)v109 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v163);
      }
      v111 = (_QWORD *)v109[20];
      if ( v111 == v109 + 20 )
      {
LABEL_230:
        v112 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v112 = v111 - 22;
          if ( *((_DWORD *)v111 - 42) == v93 )
            break;
          v111 = (_QWORD *)*v111;
          if ( v111 == v109 + 20 )
            goto LABEL_230;
        }
        _InterlockedIncrement((volatile signed __int32 *)v112 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v109 + 38);
      KeLowerIrql(v110);
      if ( *((int *)v109 + 8) <= 0 )
        goto LABEL_243;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v109 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v109[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v109);
      if ( v112 )
      {
        v96 = 1;
        v94 = *((_DWORD *)v112 + 14);
        v124 = v94;
        if ( *((int *)v112 + 38) > 0 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v112 + 38, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              (PIO_WORKITEM)v112[18],
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              v112);
            v94 = v124;
            v96 = 1;
          }
LABEL_245:
          v95 = v129;
          if ( v129 )
          {
            if ( !v96 )
              goto LABEL_249;
          }
          else if ( v96 )
          {
            ProfileIdFromPacketInbound = v94;
            goto LABEL_250;
          }
          if ( ProfileIdFromPacketInbound < v94 )
          {
LABEL_249:
            if ( v95 )
            {
              v91 = v132;
LABEL_255:
              v87 = a2;
              v90 = a3;
              goto LABEL_257;
            }
LABEL_250:
            v91 = v132;
            if ( !v96 )
            {
              ProfileIdFromPacketInbound = *(_DWORD *)(v132 + 56);
              v87 = a2;
              v90 = a3;
              goto LABEL_257;
            }
            goto LABEL_255;
          }
LABEL_248:
          ProfileIdFromPacketInbound = v94;
          goto LABEL_249;
        }
LABEL_243:
        KeBugCheck(0x1Cu);
      }
    }
    v94 = 0;
    v96 = 0;
    goto LABEL_245;
  }
  ProfileIdFromPacketInbound = *(_DWORD *)(v132 + 56);
LABEL_257:
  v113 = *(_QWORD *)(v91 + 16);
  SpinLock[35] = 0LL;
  SpinLock[36] = 0LL;
  SpinLock[37] = 0LL;
  SpinLock[38] = 0LL;
  *((_WORD *)SpinLock + 144) = 257;
  *((_DWORD *)SpinLock + 75) = ProfileIdFromPacketInbound;
  SpinLock[34] = v113;
  LODWORD(v113) = *((_DWORD *)SpinLock + 94);
  *((_BYTE *)SpinLock + 296) |= 1u;
  v40 = (_BYTE)auditInformation == 0;
  *((_DWORD *)SpinLock + 76) = v113;
  if ( !v40 )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v142, &v144);
    if ( (SpinLock[4] & 0x200) != 0 )
      v114 = SpinLock[61];
    else
      v114 = *(_QWORD *)(SpinLock[69] + 488);
    WfpAleAuditEvent(
      5156,
      8,
      v125,
      *(_QWORD *)(v114 + 16),
      *(unsigned __int16 *)(v114 + 10),
      *((_WORD *)SpinLock + 20),
      v87,
      v90,
      (__int64)a4,
      a6,
      *((_WORD *)SpinLock + 12),
      *(_QWORD *)(v114 + 32),
      v142,
      v144,
      v165,
      v164[0]);
  }
LABEL_262:
  *v158 = v166;
  if ( (_DWORD)v19 == 259 )
    LODWORD(v19) = -1073741790;
  if ( (SpinLock[4] & 0x1000000) != 0 && !(_DWORD)v19 )
  {
    v150 = 0LL;
    if ( !FwpsNetBufferListRetrieveContext0(netBufferList, 5uLL, 1u, 0, &v150) )
      SpinLock[54] = v150;
  }
  if ( netBufferList )
    netBufferList->Flags &= ~0x800000u;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( *((_QWORD *)&v168 + 1) )
    WfpPoolFree((void **)&v168 + 1);
  return (unsigned int)v19;
}
