/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C0052A20
 * Callers:
 *     TcpListenerReceive @ 0x1C0052490 (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C00E93AC (InetInspectAccept.c)
 * Callees:
 *     WfpAlepAuthorizeAccept @ 0x1C0005580 (WfpAlepAuthorizeAccept.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C004743C (BuildEnumConditions.c)
 *     CheckAcceptBypass @ 0x1C00536A4 (CheckAcceptBypass.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C012A770 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C012A97C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C012AA54 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAcquireEndpoint @ 0x1C012D1E0 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013494C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C0136FE8 (CheckAcceptBypassOnListeningSocket.c)
 *     WfpAleAuditEvent @ 0x1C0137B2C (WfpAleAuditEvent.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01A86A4 (WfpGetProfileIdFromPacketInbound.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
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
  unsigned int ProfileIdFromPacketInbound; // r14d
  NET_BUFFER_LIST *v14; // r12
  unsigned __int16 v17; // si
  __int64 v18; // rsi
  char *v19; // rdi
  int v20; // edx
  _DWORD *v21; // rcx
  ULONG_PTR v22; // r8
  _RTL_DYNAMIC_HASH_TABLE *v23; // rcx
  __int64 v24; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v25; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v28; // r9
  unsigned __int32 v29; // edx
  bool v30; // zf
  __int64 LayerActionFromEnumTemplate; // r15
  __int64 v32; // rsi
  __int64 v33; // r15
  unsigned __int16 v34; // r12
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // ecx
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  int **v42; // rdi
  unsigned int v43; // r12d
  int v44; // ecx
  int ThreadObjectCompartmentId; // esi
  _QWORD **v46; // rcx
  _QWORD *v47; // rax
  _QWORD *v48; // rdi
  __int64 v49; // rdx
  __int64 v50; // r8
  _QWORD *v51; // rax
  volatile signed __int32 *v52; // rsi
  int v53; // esi
  _QWORD **v54; // rcx
  _QWORD *v55; // rax
  _QWORD *v56; // rdi
  _QWORD *v57; // rax
  volatile signed __int32 *v58; // rsi
  int v59; // eax
  int *v60; // rdi
  int v61; // eax
  __int64 v63; // rcx
  _DWORD *v64; // r15
  _DWORD **v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rdi
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // rax
  int v71; // ecx
  char v72; // al
  __int64 v73; // rdi
  __int16 v74; // r13
  __int16 v75; // r14
  __int64 v76; // rax
  __int64 v77; // rcx
  NTSTATUS v78; // edi
  __int64 v79; // r8
  __int64 v80; // rdx
  int v81; // r8d
  char v82; // r9
  bool v83; // r15
  __int64 v84; // rax
  unsigned __int16 v85; // dx
  unsigned __int16 *v86; // r8
  __int64 v87; // rcx
  __int64 v88; // rcx
  int v89; // r8d
  int v90; // ecx
  int v91; // eax
  int v92; // edx
  int v93; // ecx
  int v94; // eax
  __int64 v95; // rax
  __int64 v96; // r9
  __int64 v97; // r9
  int context; // [rsp+20h] [rbp-130h]
  char v99; // [rsp+A8h] [rbp-A8h]
  char v100; // [rsp+B0h] [rbp-A0h]
  char v101; // [rsp+B8h] [rbp-98h]
  __int64 v102; // [rsp+C0h] [rbp-90h]
  __int64 v103; // [rsp+C0h] [rbp-90h]
  char v104; // [rsp+D0h] [rbp-80h]
  KIRQL v105; // [rsp+D0h] [rbp-80h]
  KIRQL v106; // [rsp+D0h] [rbp-80h]
  KIRQL v107; // [rsp+D0h] [rbp-80h]
  KIRQL v108; // [rsp+D0h] [rbp-80h]
  char v110; // [rsp+D4h] [rbp-7Ch]
  char v111; // [rsp+D5h] [rbp-7Bh]
  char v112; // [rsp+D6h] [rbp-7Ah]
  unsigned __int16 v113; // [rsp+D8h] [rbp-78h]
  int v115; // [rsp+F0h] [rbp-60h]
  int v116; // [rsp+F0h] [rbp-60h]
  volatile signed __int32 *v117; // [rsp+F8h] [rbp-58h]
  _SLIST_ENTRY *v118; // [rsp+F8h] [rbp-58h]
  int v120; // [rsp+110h] [rbp-40h]
  char v121; // [rsp+110h] [rbp-40h]
  void *v122; // [rsp+118h] [rbp-38h]
  __int64 v123; // [rsp+120h] [rbp-30h] BYREF
  volatile signed __int32 *v124; // [rsp+128h] [rbp-28h] BYREF
  volatile signed __int32 *v125; // [rsp+130h] [rbp-20h]
  __int64 v126; // [rsp+138h] [rbp-18h]
  int v127; // [rsp+140h] [rbp-10h] BYREF
  __int64 v128; // [rsp+148h] [rbp-8h] BYREF
  __int64 v129; // [rsp+150h] [rbp+0h] BYREF
  unsigned __int16 *v130; // [rsp+158h] [rbp+8h]
  PVOID P; // [rsp+160h] [rbp+10h]
  int v132; // [rsp+168h] [rbp+18h] BYREF
  UINT64 v133; // [rsp+170h] [rbp+20h] BYREF
  _SLIST_ENTRY v134; // [rsp+178h] [rbp+28h] BYREF
  _SLIST_ENTRY v135; // [rsp+188h] [rbp+38h] BYREF
  __int64 v136; // [rsp+198h] [rbp+48h] BYREF
  void *v137; // [rsp+1A0h] [rbp+50h] BYREF
  UINT64 v138; // [rsp+1A8h] [rbp+58h] BYREF
  _DWORD *v139; // [rsp+1B0h] [rbp+60h]
  unsigned __int16 v140[2]; // [rsp+1B8h] [rbp+68h] BYREF
  int v141; // [rsp+1BCh] [rbp+6Ch]
  int v142; // [rsp+1C0h] [rbp+70h]
  int v143; // [rsp+1C4h] [rbp+74h]
  _WORD *v144; // [rsp+1C8h] [rbp+78h]
  int v145; // [rsp+1D0h] [rbp+80h]
  int v146; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v147; // [rsp+1E0h] [rbp+90h]
  int v148; // [rsp+1E8h] [rbp+98h] BYREF
  __int64 v149; // [rsp+1F0h] [rbp+A0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1F8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v151; // [rsp+210h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v152; // [rsp+228h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v153; // [rsp+240h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v154; // [rsp+258h] [rbp+108h] BYREF
  _QWORD v155[6]; // [rsp+270h] [rbp+120h] BYREF
  _WORD v156[1656]; // [rsp+2A0h] [rbp+150h] BYREF
  int v157; // [rsp+1020h] [rbp+ED0h]

  ProfileIdFromPacketInbound = 0;
  v14 = netBufferList;
  v17 = 0;
  v139 = a13;
  P = 0LL;
  memset(v155, 0, 0x28uLL);
  v128 = 0LL;
  v124 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  v157 = a7 - a8;
  v104 = *(_BYTE *)(a2 + 24);
  v129 = 0LL;
  v112 = 0;
  v110 = 0;
  v111 = 0;
  v123 = 0LL;
  v133 = 0LL;
  if ( !a5 )
    goto LABEL_2;
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
  {
    v76 = InitializeEndpointContextFromParentContext(a1);
    LODWORD(LayerActionFromEnumTemplate) = v76;
    if ( v76 )
    {
LABEL_146:
      LODWORD(v155[0]) = 4097;
      goto LABEL_147;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
  v77 = *(_QWORD *)(a1 + 496);
  if ( *(_QWORD *)(v77 + 160) && (*(_DWORD *)(v77 + 148) & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
  v78 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &v133);
  if ( v78 || !v133 )
  {
    v80 = v123;
    goto LABEL_171;
  }
  WfpAleAcquireEndpoint(v133, &v123, v79);
  v80 = v123;
  if ( !v123 )
  {
LABEL_171:
    v81 = 0;
    goto LABEL_172;
  }
  v81 = (*(int *)(v123 + 36) >> 31) & 0x40000000;
  if ( (*(_DWORD *)(a1 + 32) & 0x2000000) != 0
    && *(_DWORD *)(*(_QWORD *)(v123 + 496) + 152LL) == *(_DWORD *)(*(_QWORD *)(a1 + 496) + 152LL) )
  {
    v112 = 1;
    goto LABEL_166;
  }
LABEL_172:
  v112 = 0;
  if ( v78 == -1073741275 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 )
  {
    v82 = 1;
    goto LABEL_167;
  }
LABEL_166:
  v82 = 0;
LABEL_167:
  v83 = v80 && (v81 & 0x40000000) != 0 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0;
  v111 = v83;
  if ( v82 || (v110 = 0, v83) )
    v110 = 1;
LABEL_2:
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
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
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v18 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v18 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    v22 = *(_QWORD *)(a1 + 536);
    v23 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v18 + 384);
    if ( !v22 )
    {
      *(_QWORD *)(a1 + 536) = -1LL;
      v22 = -1LL;
    }
    if ( !RtlInsertEntryHashTable(v23, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 520), v22, 0LL) )
    {
      v84 = WfpReportSysErrorAsNtStatus(v24, "RtlCreateHashTable", 3221225495LL);
      if ( v84 )
        WfpReportError(v84, (int)"WfpHashtableInsert");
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
    v130 = (unsigned __int16 *)(a1 + 104);
    v117 = (volatile signed __int32 *)(a1 + 104);
    v28 = *(_BYTE *)(a1 + 109);
    do
      v29 = *v117;
    while ( (*v117 & 2) == 0
         && ((v29 & 1) != 0 || !v28 && v29 >= 4)
         && v29 != _InterlockedCompareExchange(v117, v29 + 4, v29) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v118 = *(_SLIST_ENTRY **)(a1 + 544);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    v17 = 44;
    v125 = &dword_1C01EA414;
    v113 = 44;
    v124 = &dword_1C01EA418;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
      *(_WORD *)(a1 + 400) = 44;
      KfdGetLayerCacheEpoch(44LL, a1 + 376);
      _InterlockedIncrement((volatile signed __int32 *)&v124);
      LayerActionFromEnumTemplate = 0LL;
      goto LABEL_45;
    }
    v30 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v130 = (unsigned __int16 *)&unk_1C01B1B94;
    LODWORD(v135.Next) = 3;
    LODWORD(v134.Next) = 3;
    *((_DWORD *)&v135.Next + 2) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    *((_DWORD *)&v134.Next + 2) = _byteswap_ulong(*a4);
    if ( !v30 )
      goto LABEL_121;
    LayerActionFromEnumTemplate = InitializeEndpointContextFromParentContext(a1);
    if ( LayerActionFromEnumTemplate )
      goto LABEL_45;
    v32 = *(_QWORD *)(a1 + 552);
    v33 = 0LL;
    memset(v155, 0, 0x28uLL);
    v34 = 46;
    if ( *(_WORD *)(a1 + 40) == 2 )
      v34 = 44;
    KfdGetLayerCacheEpoch(v34, &v127);
    if ( v127 == *(_DWORD *)(v32 + 376) )
    {
      if ( *(_DWORD *)(v32 + 380) != 1 )
      {
        LODWORD(v155[0]) = 7;
LABEL_26:
        v37 = 0;
        if ( a1 != -136 )
        {
          v38 = *(_DWORD *)(a1 + 168);
          if ( (v38 & 1) != 0 )
            v37 = 2;
          if ( (v38 & 0x800) != 0 )
            v37 |= 0x10000u;
        }
        if ( a5 )
          v37 |= 1u;
        if ( v112 )
          v37 |= 0x400000u;
        if ( v110 )
          v37 |= 0x800000u;
        if ( v111 )
          v37 |= 0x1000000u;
        v17 = 44;
        LayerActionFromEnumTemplate = CheckAcceptBypass(*(_QWORD *)(a1 + 552), a1, 2, a2, a3, 6, (__int64)a9, v37, v155);
        if ( LayerActionFromEnumTemplate )
          goto LABEL_44;
        if ( LODWORD(v155[0]) != 4097 )
        {
          if ( LODWORD(v155[0]) == 4098 )
          {
LABEL_42:
            *(_WORD *)(a1 + 400) = 44;
            v39 = 44LL;
LABEL_43:
            KfdGetLayerCacheEpoch(v39, a1 + 376);
            _InterlockedIncrement((volatile signed __int32 *)&v124);
            LayerActionFromEnumTemplate = 0LL;
LABEL_44:
            v14 = netBufferList;
            goto LABEL_45;
          }
          goto LABEL_120;
        }
        v85 = 44;
        v86 = (unsigned __int16 *)&unk_1C01B1B94;
        v103 = v123;
        v101 = v111;
        v100 = v110;
        v99 = v112;
LABEL_201:
        v14 = netBufferList;
        WfpAlepAuthorizeAccept(
          a1,
          v85,
          v86,
          a2,
          &v135,
          a3,
          v104,
          *(_DWORD ***)(a2 + 8),
          (__int64)a4,
          &v134,
          a6,
          v157,
          a8,
          a9,
          a10,
          a5,
          1,
          0LL,
          (__int64)netBufferList,
          v118,
          a12,
          v99,
          v100,
          v101,
          v103,
          (__int64)v155);
        LayerActionFromEnumTemplate = WfpReportSysErrorAsNtStatus(v87, "WfpAleAuthorizeAccept", 3221225506LL);
        goto LABEL_45;
      }
      LODWORD(v155[0]) = 4098;
LABEL_145:
      v17 = 44;
      goto LABEL_42;
    }
    v66 = *(_QWORD *)(v32 + 488);
    v67 = *(_QWORD *)(v32 + 480);
    v149 = *(_QWORD *)(v66 + 16);
    v68 = *(unsigned __int16 *)(v66 + 10);
    v69 = *(_QWORD *)(v32 + 496);
    v148 = v68;
    v147 = v69 + 104;
    v146 = *(_DWORD *)(v69 + 48);
    if ( !v67 )
      v67 = 0LL;
    v122 = *(void **)(v69 + 160);
    if ( !v122 )
      v122 = &gAleNullSid;
    v70 = *(_QWORD *)(v69 + 96);
    if ( v70 )
      v33 = *(_QWORD *)(*(_QWORD *)(v70 + 8) + 32LL);
    v71 = *(_DWORD *)(v32 + 516);
    v72 = (*(_DWORD *)(v32 + 32) & 0x2000) != 0;
    v116 = v71;
    v121 = v72;
    v136 = 0LL;
    v137 = 0LL;
    if ( v33 )
    {
      LayerActionFromEnumTemplate = WfpAleMarshalFqbnValue(v33, &v136, v35, v36);
      if ( LayerActionFromEnumTemplate )
      {
LABEL_138:
        if ( v137 )
          WfpPoolFree(&v137);
        if ( LayerActionFromEnumTemplate )
        {
          WfpReportError(LayerActionFromEnumTemplate, (int)"IsLayerBypassAllowed");
          WfpReportError(LayerActionFromEnumTemplate, (int)"CheckAcceptBypassOnListeningSocket");
        }
        else
        {
          *(_DWORD *)(v32 + 376) = v127;
          if ( LODWORD(v155[0]) == 4098 )
          {
            *(_DWORD *)(v32 + 380) = 1;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                14LL,
                &WPP_c43e939d9942331684315453b7172ecf_Traceguids,
                a3,
                6);
            }
          }
          else
          {
            *(_DWORD *)(v32 + 380) = 0;
          }
        }
        if ( LayerActionFromEnumTemplate )
        {
          v17 = 44;
          goto LABEL_44;
        }
        if ( LODWORD(v155[0]) != 4098 )
          goto LABEL_26;
        goto LABEL_145;
      }
      v72 = v121;
      v71 = v116;
    }
    BuildEnumConditions(
      v34,
      (__int64)&v148,
      (__int64)&v146,
      (__int64)v122,
      (__int64)&v136,
      v67,
      6,
      a3,
      0,
      v72,
      v71,
      0,
      v156,
      &v132);
    v141 = 1;
    v144 = v156;
    v143 = v132;
    v145 = -1;
    v142 = 2;
    v140[0] = v34;
    LayerActionFromEnumTemplate = KfdGetLayerActionFromEnumTemplate(v34, v140, v155);
    goto LABEL_138;
  }
  v125 = &dword_1C01EA438;
  v17 = 46;
  v113 = 46;
  v124 = &dword_1C01EA43C;
  if ( (unsigned int)KfdIsLayerEmpty(46LL) )
    goto LABEL_221;
  v30 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v130 = (unsigned __int16 *)&unk_1C01B1BEE;
  LODWORD(v135.Next) = 11;
  LODWORD(v134.Next) = 11;
  v88 = **(_QWORD **)(a2 + 16);
  *((_QWORD *)&v134.Next + 1) = a4;
  *((_QWORD *)&v135.Next + 1) = v88;
  if ( v30 )
  {
    LayerActionFromEnumTemplate = InitializeEndpointContextFromParentContext(a1);
    if ( LayerActionFromEnumTemplate )
      goto LABEL_44;
    LayerActionFromEnumTemplate = CheckAcceptBypassOnListeningSocket(
                                    *(_QWORD *)(a1 + 552),
                                    *(unsigned __int16 *)(a1 + 40),
                                    v89,
                                    a3,
                                    context,
                                    v155);
    if ( LayerActionFromEnumTemplate )
      goto LABEL_44;
    if ( LODWORD(v155[0]) == 4098 )
      goto LABEL_221;
    v90 = 0;
    if ( a1 != -136 )
    {
      v90 = 2 * (*(_DWORD *)(a1 + 168) & 1);
      if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
        v90 |= 0x10000u;
    }
    v91 = v90 | 1;
    if ( !a5 )
      v91 = v90;
    v92 = v91 | 0x400000;
    if ( !v112 )
      v92 = v91;
    v93 = v92 | 0x800000;
    if ( !v110 )
      v93 = v92;
    v94 = v93 | 0x1000000;
    if ( !v111 )
      v94 = v93;
    LayerActionFromEnumTemplate = CheckAcceptBypass(*(_QWORD *)(a1 + 552), a1, 23, a2, a3, 6, (__int64)a9, v94, v155);
    if ( LayerActionFromEnumTemplate )
      goto LABEL_44;
    if ( LODWORD(v155[0]) == 4097 )
    {
      v85 = 46;
      v86 = (unsigned __int16 *)&unk_1C01B1BEE;
      v103 = v123;
      v101 = v111;
      v100 = v110;
      v99 = v112;
      goto LABEL_201;
    }
    if ( LODWORD(v155[0]) == 4098 )
    {
LABEL_221:
      *(_WORD *)(a1 + 400) = 46;
      v39 = 46LL;
      goto LABEL_43;
    }
  }
LABEL_120:
  v14 = netBufferList;
LABEL_121:
  LayerActionFromEnumTemplate = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
  if ( !P )
  {
    v95 = WfpReportSysErrorAsNtStatus(v63, "ExAllocatePoolWithTag", 3221225495LL);
    LayerActionFromEnumTemplate = v95;
    if ( v95 )
      WfpReportError(v95, (int)"WfpPoolAllocNonPaged");
  }
  if ( !LayerActionFromEnumTemplate )
  {
    v64 = P;
    memset(P, 0, 0x150uLL);
    v64[3] = 3;
    *((_QWORD *)v64 + 2) = 0LL;
    *((_WORD *)v64 + 104) = *(_WORD *)(a1 + 40);
    *((_QWORD *)v64 + 27) = a2;
    *((_WORD *)v64 + 112) = a3;
    if ( *(_WORD *)(a1 + 40) == 2 )
      *(_DWORD *)((char *)v64 + 226) = *a4;
    else
      *(_OWORD *)((char *)v64 + 226) = *(_OWORD *)a4;
    *((_QWORD *)v64 + 3) = WfpAlepAuthorizeReceiveCompletion;
    *((_WORD *)v64 + 121) = a6;
    v102 = v123;
    *((_BYTE *)v64 + 72) = 1;
    *((_OWORD *)v64 + 5) = *(_OWORD *)(a1 + 136);
    *((_OWORD *)v64 + 6) = *(_OWORD *)(a1 + 152);
    *((_OWORD *)v64 + 7) = *(_OWORD *)(a1 + 168);
    *((_OWORD *)v64 + 8) = *(_OWORD *)(a1 + 184);
    *((_OWORD *)v64 + 9) = *(_OWORD *)(a1 + 200);
    *((_OWORD *)v64 + 10) = *(_OWORD *)(a1 + 216);
    *((_OWORD *)v64 + 11) = *(_OWORD *)(a1 + 232);
    *((_QWORD *)v64 + 24) = *(_QWORD *)(a1 + 248);
    v65 = *(_DWORD ***)(a2 + 8);
    LODWORD(v155[0]) = 4097;
    LayerActionFromEnumTemplate = WfpAlepAuthorizeAccept(
                                    a1,
                                    v17,
                                    v130,
                                    a2,
                                    &v135,
                                    a3,
                                    v104,
                                    v65,
                                    (__int64)a4,
                                    &v134,
                                    a6,
                                    v157,
                                    a8,
                                    a9,
                                    a10,
                                    a5,
                                    0,
                                    (__int64)v64,
                                    (__int64)v14,
                                    v118,
                                    a12,
                                    v112,
                                    v110,
                                    v111,
                                    v102,
                                    (__int64)v155);
    if ( !LayerActionFromEnumTemplate )
    {
      if ( v155[1] == 267455193LL )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000u);
      }
      else if ( v155[1] == 267455184LL )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80000u);
      }
      _InterlockedIncrement(v124);
    }
  }
LABEL_45:
  if ( v123 )
    WfpAleDecrementWaitRef(v123 + 104);
  if ( LayerActionFromEnumTemplate )
    goto LABEL_146;
  if ( LODWORD(v155[0]) != 4097 )
  {
    *(_QWORD *)(a1 + 480) = a2;
    v40 = *(_QWORD *)(a2 + 32);
    v41 = (unsigned int)(*(_DWORD *)(v40 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v40 + 20)));
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v40 + v41), 2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v40 + 24), 2uLL);
    *(_WORD *)(a1 + 42) = a3;
    if ( v133 )
      *(_QWORD *)(a1 + 744) = v133;
    if ( v112 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x4000000u);
    }
    else if ( v110 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000000u);
    }
    if ( v111 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80000000);
    v42 = a9;
    if ( a9[5][5] == 131 )
    {
      if ( v14 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a9, v41, v14);
      goto LABEL_111;
    }
    if ( !v14 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a9 + 12);
LABEL_111:
      v60 = v42[2];
      memset((void *)(a1 + 272), 0, 0x28uLL);
      *(_QWORD *)(a1 + 272) = v60;
      *(_WORD *)(a1 + 288) = 257;
      *(_DWORD *)(a1 + 300) = ProfileIdFromPacketInbound;
      v61 = *(_DWORD *)(a1 + 376);
      *(_BYTE *)(a1 + 296) |= 1u;
      v30 = (_BYTE)auditInformation == 0;
      *(_DWORD *)(a1 + 304) = v61;
      if ( !v30 )
      {
        WfpAleGetPrimarySidsFromPeerTokens(a1, &v128, &v129);
        if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
          v97 = *(_QWORD *)(a1 + 488);
        else
          v97 = *(_QWORD *)(*(_QWORD *)(a1 + 552) + 488LL);
        WfpAleAuditEvent(
          5156,
          8,
          v113,
          *(_QWORD *)(v97 + 16),
          *(unsigned __int16 *)(v97 + 10),
          *(_WORD *)(a1 + 40),
          a2,
          a3,
          (__int64)a4,
          a6,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(v97 + 32),
          v128,
          v129,
          v155[2],
          v155[0]);
      }
      goto LABEL_112;
    }
    v43 = 0;
    v115 = 0;
    v44 = 0;
    v120 = (int)netBufferList->NetBufferListInfo[16];
    if ( v120 )
    {
      ThreadObjectCompartmentId = **a9;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v41, v40);
      v105 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01E07A8);
      if ( !KeTestSpinLock(&qword_1C01E07A0) )
      {
        _InterlockedDecrement(&dword_1C01E07A8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E07A0, &v151);
        _InterlockedIncrement(&dword_1C01E07A8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v151);
      }
      v46 = (_QWORD **)(qword_1C01E0798 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E0794 - 1)));
      v47 = *v46;
      if ( *v46 == v46 )
      {
LABEL_240:
        v48 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v48 = v47 - 6;
          if ( *((_DWORD *)v47 - 12) == ThreadObjectCompartmentId )
            break;
          v47 = (_QWORD *)*v47;
          if ( v47 == v46 )
            goto LABEL_240;
        }
        _InterlockedIncrement((volatile signed __int32 *)v48 + 8);
      }
      _InterlockedDecrement(&dword_1C01E07A8);
      KeLowerIrql(v105);
      if ( v48 )
      {
        v106 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v48 + 38);
        if ( !KeTestSpinLock(v48 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v48 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v48 + 18, &v152);
          _InterlockedIncrement((volatile signed __int32 *)v48 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v152);
        }
        v51 = (_QWORD *)v48[20];
        if ( v51 == v48 + 20 )
        {
LABEL_241:
          v52 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v52 = (volatile signed __int32 *)(v51 - 21);
            if ( *((_DWORD *)v51 - 40) == v120 )
              break;
            v51 = (_QWORD *)*v51;
            if ( v51 == v48 + 20 )
              goto LABEL_241;
          }
          _InterlockedIncrement(v52 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v48 + 38);
        KeLowerIrql(v106);
        if ( *((int *)v48 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v48 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v48[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v48);
        if ( v52 )
        {
          v43 = *((_DWORD *)v52 + 12);
          v115 = 1;
          if ( *((int *)v52 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v52 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v52 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v52);
        }
      }
      v53 = **a9;
      if ( !v53 )
        v53 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v49, v50);
      v107 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01DB558);
      if ( !KeTestSpinLock(&qword_1C01DB550) )
      {
        _InterlockedDecrement(dword_1C01DB558);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB550, &v153);
        _InterlockedIncrement(dword_1C01DB558);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v153);
      }
      v54 = (_QWORD **)(qword_1C01DB548 + 16LL * (v53 & (unsigned int)(dword_1C01DB544 - 1)));
      v55 = *v54;
      if ( *v54 == v54 )
      {
LABEL_245:
        v56 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v56 = v55 - 6;
          if ( *((_DWORD *)v55 - 12) == v53 )
            break;
          v55 = (_QWORD *)*v55;
          if ( v55 == v54 )
            goto LABEL_245;
        }
        _InterlockedIncrement((volatile signed __int32 *)v56 + 8);
      }
      _InterlockedDecrement(dword_1C01DB558);
      KeLowerIrql(v107);
      if ( !v56 )
        goto LABEL_249;
      v108 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v56 + 38);
      if ( !KeTestSpinLock(v56 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v56 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v56 + 18, &v154);
        _InterlockedIncrement((volatile signed __int32 *)v56 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v154);
      }
      v57 = (_QWORD *)v56[20];
      if ( v57 == v56 + 20 )
      {
LABEL_246:
        v58 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v58 = (volatile signed __int32 *)(v57 - 21);
          if ( *((_DWORD *)v57 - 40) == v120 )
            break;
          v57 = (_QWORD *)*v57;
          if ( v57 == v56 + 20 )
            goto LABEL_246;
        }
        _InterlockedIncrement(v58 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v56 + 38);
      KeLowerIrql(v108);
      if ( *((int *)v56 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v56 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v56[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v56);
      if ( v58 )
      {
        v44 = 1;
        ProfileIdFromPacketInbound = *((_DWORD *)v58 + 12);
        if ( *((int *)v58 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v58 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v58 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v58);
          v44 = 1;
        }
      }
      else
      {
LABEL_249:
        v44 = 0;
      }
      v59 = v115;
      if ( v115 )
      {
        if ( !v44 )
        {
          v42 = a9;
LABEL_109:
          if ( v59 )
          {
LABEL_110:
            ProfileIdFromPacketInbound = v43;
            v14 = netBufferList;
            goto LABEL_111;
          }
LABEL_253:
          if ( !v44 )
            v43 = *((_DWORD *)v42 + 12);
          goto LABEL_110;
        }
      }
      else if ( v44 )
      {
        v42 = a9;
        v43 = ProfileIdFromPacketInbound;
        goto LABEL_253;
      }
      v42 = a9;
      if ( v43 < ProfileIdFromPacketInbound )
        goto LABEL_109;
    }
    else
    {
      v59 = 0;
    }
    v43 = ProfileIdFromPacketInbound;
    goto LABEL_109;
  }
LABEL_147:
  _InterlockedIncrement(v125);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    {
LABEL_150:
      v73 = a2;
LABEL_151:
      v74 = a3;
      v75 = a6;
      goto LABEL_152;
    }
    v73 = a2;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      goto LABEL_151;
    v75 = a6;
    v74 = a3;
    WPP_SF_S_IPV4_d_IPV4_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      (unsigned int)&WPP_51655cb151c639e039db7be007c41bef_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      **(_QWORD **)(a2 + 16),
      a3,
      (__int64)a4,
      a6,
      *(_DWORD *)(a1 + 24));
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
      goto LABEL_150;
    v73 = a2;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      goto LABEL_151;
    v75 = a6;
    v74 = a3;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11,
      (unsigned int)&WPP_51655cb151c639e039db7be007c41bef_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      **(_QWORD **)(a2 + 16),
      a3,
      (__int64)a4,
      a6,
      *(_DWORD *)(a1 + 24));
  }
LABEL_152:
  if ( HIBYTE(auditInformation) )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v128, &v129);
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
      v96 = *(_QWORD *)(a1 + 488);
    else
      v96 = *(_QWORD *)(*(_QWORD *)(a1 + 552) + 488LL);
    WfpAleAuditEvent(
      5157,
      16,
      v17,
      *(_QWORD *)(v96 + 16),
      *(unsigned __int16 *)(v96 + 10),
      *(_WORD *)(a1 + 40),
      v73,
      v74,
      (__int64)a4,
      v75,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(v96 + 32),
      v128,
      v129,
      v155[2],
      v155[0]);
  }
LABEL_112:
  *v139 = v155[4];
  if ( (_DWORD)LayerActionFromEnumTemplate == 259 )
    LODWORD(LayerActionFromEnumTemplate) = -1073741790;
  if ( (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    && !(_DWORD)LayerActionFromEnumTemplate
    && !FwpsNetBufferListRetrieveContext0(v14, 5uLL, 1u, 0, &v138) )
  {
    *(_QWORD *)(a1 + 432) = v138;
  }
  if ( v14 )
    v14->Flags &= ~0x800000u;
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)LayerActionFromEnumTemplate;
}
