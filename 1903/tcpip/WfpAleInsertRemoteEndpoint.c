/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C004909C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0016410 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0045A2C (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C004AEB4 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C000CB54 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleInitializeEpochContext @ 0x1C00159B8 (WfpAleInitializeEpochContext.c)
 *     WfpAlepIsSameEndpoint @ 0x1C001A990 (WfpAlepIsSameEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     WfpLruCleanupDpc @ 0x1C0041448 (WfpLruCleanupDpc.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C004AD70 (WfpAleModifyFlagsAtomic.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     WfpAleDisableWaitRef @ 0x1C008A284 (WfpAleDisableWaitRef.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0096EC0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C6BFC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
 *     McTemplateK0qbr0br0xx @ 0x1C0163130 (McTemplateK0qbr0br0xx.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176928 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C019D8B8 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4960 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *a1,
        __int16 a2,
        int a3,
        _DWORD *a4,
        __int64 a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        __int16 a11,
        int a12,
        char a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        int a17,
        int a18,
        char a19,
        char a20,
        __int64 a21,
        PSLIST_ENTRY *a22,
        _BYTE *a23)
{
  char StateEvent; // si
  char v26; // di
  char v27; // bl
  LONG v28; // eax
  void *v29; // rdx
  char v30; // si
  char v31; // di
  char v32; // bl
  LONG v33; // eax
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // rbx
  _SLIST_ENTRY *v38; // rax
  __int64 v39; // rcx
  PSLIST_ENTRY v40; // rbx
  __int64 v41; // r15
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rax
  __int64 v45; // rbx
  _SLIST_ENTRY *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  _SLIST_ENTRY *v49; // rbx
  __int64 v50; // rsi
  PSLIST_ENTRY v51; // r10
  __int64 v52; // r9
  __int64 v53; // rax
  __int64 v54; // rbx
  _SLIST_ENTRY *v55; // rax
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rax
  __int64 v60; // rbx
  _SLIST_ENTRY *v61; // rax
  __int64 v62; // rcx
  char v63; // r9
  int v64; // eax
  PKSPIN_LOCK v65; // r11
  __int64 v66; // rax
  __int16 v67; // r11
  unsigned int v68; // r9d
  __int64 v69; // rcx
  int v70; // eax
  __int16 v71; // r10
  int v72; // eax
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  __int128 v78; // xmm0
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  int v81; // ecx
  char v82; // cl
  int v83; // ebx
  int v84; // ebx
  unsigned int v85; // eax
  int v86; // ebx
  int v87; // ecx
  int v88; // ebx
  unsigned int v89; // eax
  unsigned int v90; // r12d
  unsigned int v91; // r14d
  unsigned __int64 v92; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v94; // rcx
  _DWORD *v95; // rdx
  bool v96; // zf
  ULONG_PTR v97; // r12
  int v98; // ebx
  unsigned __int64 v99; // rsi
  PSLIST_ENTRY v100; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v101; // rcx
  ULONG_PTR v102; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _SLIST_ENTRY *v104; // r11
  unsigned __int64 v105; // r11
  __int64 v106; // r8
  __int64 v107; // r9
  __int64 v108; // rax
  __int64 v109; // rsi
  __int64 v110; // rcx
  char v111; // r12
  __int64 v112; // rdx
  _SLIST_ENTRY *v113; // rax
  PSLIST_ENTRY v114; // rcx
  _SLIST_ENTRY v115; // xmm1
  unsigned __int64 v116; // rsi
  ULONG_PTR Next; // r8
  _RTL_DYNAMIC_HASH_TABLE *v118; // rcx
  __int64 v119; // rcx
  __int64 v120; // rax
  PKSPIN_LOCK v121; // rsi
  char v122; // r10
  unsigned __int32 v123; // edx
  UCHAR v124; // al
  char v125; // dl
  int v126; // ecx
  int v127; // r8d
  volatile signed __int32 *v128; // r12
  _DWORD *v129; // rsi
  PKSPIN_LOCK v130; // r8
  __int64 v131; // rdx
  int v132; // eax
  int v133; // r9d
  int v134; // eax
  int v135; // eax
  volatile signed __int32 *v136; // rax
  KSPIN_LOCK v137; // rax
  volatile signed __int32 *v138; // rcx
  char v139; // r13
  volatile signed __int32 v140; // eax
  int v141; // ecx
  char *v142; // r8
  PKSPIN_LOCK v143; // r11
  int v144; // eax
  unsigned __int64 v145; // rdx
  char **v146; // rcx
  char *v147; // rdx
  _SLIST_ENTRY *v148; // rax
  char v149; // r9
  unsigned __int32 v150; // edx
  __int64 *v151; // rax
  __int64 v152; // r14
  _SLIST_ENTRY *v153; // rcx
  __int64 v155; // r14
  _DWORD *v156; // r13
  unsigned int ProfileIdFromPacketInbound; // r12d
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v159; // r8
  PVOID v160; // rcx
  int v161; // esi
  _SLIST_ENTRY *v162; // rax
  int v163; // eax
  unsigned int v164; // edx
  int v165; // r8d
  int v166; // r9d
  int ThreadObjectCompartmentId; // r14d
  KIRQL v168; // r13
  _QWORD **v169; // rcx
  _QWORD *j; // rax
  _QWORD *v171; // rsi
  KIRQL v172; // r13
  _QWORD *v173; // rax
  volatile signed __int32 *v174; // r14
  int v175; // esi
  KIRQL v176; // r13
  _QWORD **v177; // rcx
  _QWORD *k; // rax
  _QWORD *v179; // r14
  KIRQL v180; // r13
  _QWORD *v181; // rax
  volatile signed __int32 *v182; // rsi
  bool v183; // cc
  char v184; // r14
  char v185; // al
  __int64 v186; // rdx
  _SLIST_ENTRY *v187; // rcx
  PKSPIN_LOCK v188; // r13
  __int64 v189; // r9
  _SLIST_ENTRY *v190; // r8
  char *v191; // rbx
  _DWORD *v192; // rcx
  __int64 v193; // r8
  __int64 v194; // r9
  __int64 v195; // rax
  __int64 v196; // rbx
  _SLIST_ENTRY *v197; // rsi
  _QWORD *v198; // rcx
  __int64 v199; // r8
  __int64 v200; // r9
  __int64 v201; // rax
  __int64 v202; // rbx
  __int64 v203; // r9
  __int64 v204; // r8
  __int64 v205; // rax
  __int64 v206; // rbx
  void (__fastcall *v207)(_SLIST_ENTRY *, __int64); // rax
  char v209; // [rsp+43h] [rbp-BDh]
  char v210; // [rsp+44h] [rbp-BCh]
  volatile signed __int32 *v211; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v212; // [rsp+48h] [rbp-B8h]
  int v213; // [rsp+48h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-ACh] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v217; // [rsp+60h] [rbp-A0h]
  _DWORD *v218; // [rsp+68h] [rbp-98h]
  __int64 v219; // [rsp+70h] [rbp-90h]
  PSLIST_ENTRY v220; // [rsp+78h] [rbp-88h]
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-80h]
  __int64 v222; // [rsp+88h] [rbp-78h]
  __int64 v223; // [rsp+90h] [rbp-70h]
  __int64 v224; // [rsp+98h] [rbp-68h]
  PVOID v225; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v227; // [rsp+C0h] [rbp-40h]
  PSLIST_ENTRY *v228; // [rsp+C8h] [rbp-38h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v230; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v231; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v232; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v233; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v234[632]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v235[128]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _BYTE v236[128]; // [rsp+440h] [rbp+340h] BYREF

  v222 = a5;
  v223 = a14;
  v224 = a21;
  SpinLock = a1;
  v227 = a23;
  v218 = a4;
  v228 = a22;
  memset(v234, 0, sizeof(v234));
  v220 = 0LL;
  v210 = 0;
  v209 = 0;
  *a22 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !KeReadStateEvent(LowMemoryEvent) && !KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( (byte_1C020AC99 & 0x10) == 0 )
      goto LABEL_12;
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v26 = KeReadStateEvent(LowMemoryEvent);
    v27 = KeReadStateEvent(HighNonPagedPoolEvent);
    v28 = KeReadStateEvent(HighMemoryEvent);
    v29 = &HIGH_MEMORY;
    goto LABEL_11;
  }
  if ( (byte_1C020AC99 & 8) != 0 )
  {
    v30 = KeReadStateEvent(LowNonPagedPoolEvent);
    v31 = KeReadStateEvent(LowMemoryEvent);
    v32 = KeReadStateEvent(HighNonPagedPoolEvent);
    v33 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&LOW_MEMORY,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v33,
      v32,
      v31,
      v30);
  }
  if ( !LruCleanupDpcQueued )
    WfpLruCleanupDpc(0, 0);
  if ( (byte_1C020AC99 & 0x10) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v26 = KeReadStateEvent(LowMemoryEvent);
    v27 = KeReadStateEvent(HighNonPagedPoolEvent);
    v28 = KeReadStateEvent(HighMemoryEvent);
    v29 = &DPC_LOW_MEMORY;
LABEL_11:
    McTemplateK0qqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v29,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v28,
      v27,
      v26,
      StateEvent);
  }
LABEL_12:
  memset(v234, 0, sizeof(v234));
  v34 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( a2 == 2 )
  {
    v52 = *((_QWORD *)V4AddressLookasideList + 4);
    v53 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( (unsigned int)v34 < *(_DWORD *)V4AddressLookasideList )
      v53 = (unsigned int)v34;
    v54 = *(_QWORD *)(v52 + 8 * v53);
    if ( !*(_BYTE *)(v54 + 112) )
      PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v52 + 8 * v53), v34, v52);
    ++*(_DWORD *)(v54 + 20);
    v55 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v54);
    ListEntry = v55;
    if ( !v55 )
    {
      ++*(_DWORD *)(v54 + 24);
      v55 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v54 + 48))(
                              *(unsigned int *)(v54 + 36),
                              *(unsigned int *)(v54 + 44),
                              *(unsigned int *)(v54 + 40),
                              v54);
      ListEntry = v55;
    }
    v40 = v55;
    if ( v55 )
      v41 = 0LL;
    else
      v41 = WfpReportSysErrorAsNtStatus(v56, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    if ( v41 )
      goto LABEL_23;
    v57 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v58 = *((_QWORD *)V4AddressLookasideList + 4);
    v59 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( (unsigned int)v57 < *(_DWORD *)V4AddressLookasideList )
      v59 = (unsigned int)v57;
    v60 = *(_QWORD *)(v58 + 8 * v59);
    if ( !*(_BYTE *)(v60 + 112) )
      PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v58 + 8 * v59), v57, v58);
    ++*(_DWORD *)(v60 + 20);
    v61 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v60);
    v220 = v61;
    if ( !v61 )
    {
      ++*(_DWORD *)(v60 + 24);
      v61 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v60 + 48))(
                              *(unsigned int *)(v60 + 36),
                              *(unsigned int *)(v60 + 44),
                              *(unsigned int *)(v60 + 40),
                              v60);
      v220 = v61;
    }
    v49 = v61;
    if ( v61 )
      v41 = 0LL;
    else
      v41 = WfpReportSysErrorAsNtStatus(v62, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    if ( v41 )
      goto LABEL_34;
    v50 = v222;
    v51 = ListEntry;
    LODWORD(ListEntry->Next) = ***(_DWORD ***)(v222 + 16);
    LODWORD(v49->Next) = *a7;
    *(_DWORD *)&v234[496] = 4;
  }
  else
  {
    v35 = *((_QWORD *)V6AddressLookasideList + 4);
    v36 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
    if ( (unsigned int)v34 < *(_DWORD *)V6AddressLookasideList )
      v36 = (unsigned int)v34;
    v37 = *(_QWORD *)(v35 + 8 * v36);
    if ( !*(_BYTE *)(v37 + 112) )
      PplpLazyInitializeLookasideList(V6AddressLookasideList, *(_QWORD *)(v35 + 8 * v36), v34, v35);
    ++*(_DWORD *)(v37 + 20);
    v38 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v37);
    ListEntry = v38;
    if ( !v38 )
    {
      ++*(_DWORD *)(v37 + 24);
      v38 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v37 + 48))(
                              *(unsigned int *)(v37 + 36),
                              *(unsigned int *)(v37 + 44),
                              *(unsigned int *)(v37 + 40),
                              v37);
      ListEntry = v38;
    }
    v40 = v38;
    if ( v38 )
      v41 = 0LL;
    else
      v41 = WfpReportSysErrorAsNtStatus(v39, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    if ( v41 )
    {
LABEL_23:
      WfpReportError(v41, (int)"WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_329;
    }
    v42 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    v43 = *((_QWORD *)V6AddressLookasideList + 4);
    v44 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
    if ( (unsigned int)v42 < *(_DWORD *)V6AddressLookasideList )
      v44 = (unsigned int)v42;
    v45 = *(_QWORD *)(v43 + 8 * v44);
    if ( !*(_BYTE *)(v45 + 112) )
      PplpLazyInitializeLookasideList(V6AddressLookasideList, *(_QWORD *)(v43 + 8 * v44), v42, v43);
    ++*(_DWORD *)(v45 + 20);
    v46 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v45);
    v220 = v46;
    if ( !v46 )
    {
      ++*(_DWORD *)(v45 + 24);
      v46 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v45 + 48))(
                              *(unsigned int *)(v45 + 36),
                              *(unsigned int *)(v45 + 44),
                              *(unsigned int *)(v45 + 40),
                              v45);
      v220 = v46;
    }
    v49 = v46;
    if ( v46 )
      v41 = 0LL;
    else
      v41 = WfpReportSysErrorAsNtStatus(v47, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    if ( v41 )
    {
LABEL_34:
      WfpReportError(v41, (int)"WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_328;
    }
    v50 = v222;
    v51 = ListEntry;
    *ListEntry = *(PSLIST_ENTRY)**(_QWORD **)(v222 + 16);
    *v49 = *(_SLIST_ENTRY *)a7;
    *(_DWORD *)&v234[496] = 16;
  }
  v63 = a13;
  v64 = *(_DWORD *)&v234[32] | 2;
  v234[618] = 0;
  *(_DWORD *)&v234[32] |= 2u;
  if ( a13 )
    *(_DWORD *)&v234[32] = v64 | 0x100000;
  if ( a9 )
  {
    LOBYTE(v48) = 1;
    WfpAleModifyFlagsAtomic(&v234[32], 0x1000000LL, v48);
  }
  v65 = SpinLock;
  if ( (SpinLock[4] & 0x10) != 0 )
  {
    LOBYTE(v48) = 1;
    WfpAleModifyFlagsAtomic(&v234[32], 16LL, v48);
  }
  v234[500] = a19;
  v234[501] = a20;
  v66 = *(_QWORD *)(v50 + 8);
  *(_QWORD *)&v234[504] = v65;
  v67 = a2;
  *(_QWORD *)&v234[488] = v51;
  v234[616] = v63;
  v68 = 0x10000;
  *(_WORD *)&v234[40] = a2;
  *(_DWORD *)&v234[24] = a3;
  *(_QWORD *)&v234[16] = v49;
  v69 = *(_QWORD *)(v66 + 16);
  v70 = 16;
  *(_QWORD *)&v234[480] = v69;
  v71 = 2;
  if ( a2 == 2 )
    v70 = 4;
  *(_DWORD *)&v234[496] = v70;
  if ( a16 )
  {
    v72 = *(_DWORD *)(a16 + 32);
    v73 = *(_OWORD *)(a16 + 152);
    *(_OWORD *)&v234[136] = *(_OWORD *)(a16 + 136);
    v74 = *(_OWORD *)(a16 + 168);
    *(_OWORD *)&v234[152] = v73;
    v75 = *(_OWORD *)(a16 + 184);
    *(_OWORD *)&v234[168] = v74;
    v76 = *(_OWORD *)(a16 + 200);
    *(_OWORD *)&v234[184] = v75;
    v77 = *(_OWORD *)(a16 + 216);
    *(_OWORD *)&v234[200] = v76;
    v78 = *(_OWORD *)(a16 + 232);
    *(_OWORD *)&v234[216] = v77;
    *(_QWORD *)&v234[248] = *(_QWORD *)(a16 + 248);
    *(_OWORD *)&v234[232] = v78;
    if ( (v72 & 0x8000) != 0 )
    {
      LOBYTE(v48) = 1;
      WfpAleModifyFlagsAtomic(&v234[32], 0x8000LL, v48);
      v72 = *(_DWORD *)(a16 + 32);
    }
    if ( (v72 & v68) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v234[32], v68);
      v72 = *(_DWORD *)(a16 + 32);
    }
    if ( (v72 & 0x2000000) != 0 )
    {
      LOBYTE(v48) = 1;
      WfpAleModifyFlagsAtomic(&v234[32], 0x2000000LL, v48);
      v72 = *(_DWORD *)(a16 + 32);
    }
    if ( (v72 & 0x4000000) != 0 )
    {
      LOBYTE(v48) = 1;
      WfpAleModifyFlagsAtomic(&v234[32], 0x4000000LL, v48);
      v72 = *(_DWORD *)(a16 + 32);
    }
    if ( (v72 & 0x8000000) != 0 )
    {
      LOBYTE(v48) = 1;
      WfpAleModifyFlagsAtomic(&v234[32], 0x8000000LL, v48);
    }
    v79 = *(_OWORD *)(a16 + 448);
    v80 = *(_OWORD *)(a16 + 464);
    *(_DWORD *)&v234[444] = *(_DWORD *)(a16 + 444);
    *(_OWORD *)&v234[448] = v79;
    *(_OWORD *)&v234[464] = v80;
  }
  v81 = *(_DWORD *)&v234[264];
  if ( a18 )
    v81 = a18;
  *(_DWORD *)&v234[264] = v81;
  if ( v67 == v71 && a3 == 1 || v67 == 23 && a3 == 58 )
  {
    v82 = *(_BYTE *)(a10 + 4);
    *(_DWORD *)&v234[44] = *(_DWORD *)a10;
    v234[569] = *(_BYTE *)(a10 + 5);
    v234[568] = v82;
    v234[570] = v82;
  }
  else
  {
    *(_WORD *)&v234[42] = a6;
    *(_WORD *)&v234[44] = a8;
  }
  v83 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, *(_QWORD *)&v234[16], *(unsigned int *)&v234[496], 0LL);
  v84 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v234[44], 4LL, 0LL) ^ v83;
  v85 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v234[42], 2LL, 0LL);
  v86 = v85 ^ v84;
  if ( *(_DWORD *)&v234[24] == 58 )
  {
    if ( *(_WORD *)&v234[40] != 23
      || (unsigned __int8)(v234[568] + 123) <= 3u
      || (unsigned __int8)(v234[568] + 0x80) <= 1u )
    {
      goto LABEL_95;
    }
  }
  else
  {
    if ( *(_DWORD *)&v234[24] != 1 )
      goto LABEL_95;
    if ( *(_WORD *)&v234[40] != 2 )
      goto LABEL_95;
    LOBYTE(v85) = v234[568];
    if ( v234[568] <= 0x12u )
    {
      v87 = 419585;
      if ( _bittest(&v87, v85) )
        goto LABEL_95;
    }
  }
  v88 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v234[568], 1LL, 0LL) ^ v86;
  v86 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v234[569], 1LL, 0LL) ^ v88;
LABEL_95:
  v89 = v86 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v234[504], 8LL, 0LL) | 0x80000000;
  v217 = v89;
  v90 = *((_DWORD *)pRemoteEndpointTable + 2);
  v91 = v89 & v90;
  v92 = (unsigned __int64)(v89 & v90) << 7;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v92 + 64), &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v94 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v94 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v94 = 4;
  }
  v95 = pRemoteEndpointTable;
  v96 = v90 == *((_DWORD *)pRemoteEndpointTable + 2);
  v97 = v217;
  if ( !v96 )
  {
    do
    {
      WfpReleaseFastWriteLock((char *)v95 + v92 + 64, &LockState);
      v98 = *((_DWORD *)pRemoteEndpointTable + 2);
      v91 = v97 & v98;
      v92 = (unsigned __int64)((unsigned int)v97 & v98) << 7;
      WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + v92 + 64, &LockState);
      v95 = pRemoteEndpointTable;
    }
    while ( v98 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  if ( CurrentLifeTimeThresholdIndex < 3 && v95[23] * v95[1] > (unsigned int)nFlows[CurrentLifeTimeThresholdIndex] )
    ++CurrentLifeTimeThresholdIndex;
  v99 = (unsigned __int64)v91 << 7;
  memset(&Context, 0, sizeof(Context));
  v100 = 0LL;
  v101 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)v95 + v99 + 72);
  v102 = v97;
  v219 = v91;
  v217 = v99;
  if ( !v97 )
    v102 = -1LL;
  for ( i = RtlLookupEntryHashTable(v101, v102, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v99 + 72), &Context) )
  {
    if ( WfpAlepIsSameEndpoint((__int64)&i[-24], (__int64)v234) )
    {
      v100 = v104;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v99 + 128))
                    / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    WfpLruCleanupDpc(1u, v91);
  }
  if ( !v100 )
    goto LABEL_117;
  if ( (*(_WORD *)&v234[32] & 0x8000) == 0 )
  {
    if ( !WfpAleIncrementWaitRefEx((__int64)(&v100[6].Next + 1), 1) )
      goto LABEL_117;
LABEL_126:
    v111 = 0;
    if ( ((__int64)v100[2].Next & 0x8000) == 0 )
      _InterlockedExchange64(
        (volatile __int64 *)&v100[34].Next + 1,
        (unsigned __int64)((MEMORY[0xFFFFF78000000008] * (unsigned __int128)v105) >> 64) >> 11);
    if ( !*((_QWORD *)&v100[13].Next + 1) && *(_QWORD *)&v234[216] )
    {
      *((_QWORD *)&v100[13].Next + 1) = *(_QWORD *)&v234[216];
      *(_QWORD *)(a16 + 216) = 0LL;
    }
    goto LABEL_224;
  }
  if ( WfpAleIncrementWaitRefEx((__int64)(&v100[6].Next + 1), 2) )
    goto LABEL_126;
LABEL_117:
  *(_QWORD *)(a16 + 216) = 0LL;
  *(_QWORD *)(a16 + 224) = 0LL;
  v106 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  v107 = *((_QWORD *)RemoteEndpointLookasideList + 4);
  v108 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
  if ( (unsigned int)v106 < *(_DWORD *)RemoteEndpointLookasideList )
    v108 = (unsigned int)v106;
  v109 = *(_QWORD *)(v107 + 8 * v108);
  if ( !*(_BYTE *)(v109 + 112) )
    PplpLazyInitializeLookasideList(RemoteEndpointLookasideList, *(_QWORD *)(v107 + 8 * v108), v106, v107);
  ++*(_DWORD *)(v109 + 20);
  v100 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v109);
  if ( !v100 )
  {
    ++*(_DWORD *)(v109 + 24);
    v100 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v109 + 48))(
                           *(unsigned int *)(v109 + 36),
                           *(unsigned int *)(v109 + 44),
                           *(unsigned int *)(v109 + 40),
                           v109);
  }
  if ( v100 )
    v41 = 0LL;
  else
    v41 = WfpReportSysErrorAsNtStatus(v110, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
  if ( v41 )
  {
    WfpReportError(v41, (int)"WfpAllocateFromPerProcessorLookasideList");
    v184 = 0;
    v185 = 0;
    goto LABEL_304;
  }
  memset(v100, 0, 0x278uLL);
  v112 = 4LL;
  v113 = (_SLIST_ENTRY *)v234;
  v114 = v100;
  do
  {
    *v114 = *v113;
    v114[1] = v113[1];
    v114[2] = v113[2];
    v114[3] = v113[3];
    v114[4] = v113[4];
    v114[5] = v113[5];
    v114[6] = v113[6];
    v114 += 8;
    v115 = v113[7];
    v113 += 8;
    v114[-1] = v115;
    --v112;
  }
  while ( v112 );
  v116 = v217;
  v41 = 0LL;
  *v114 = *v113;
  v114[1] = v113[1];
  v114[2] = v113[2];
  v114[3] = v113[3];
  v114[4] = v113[4];
  v114[5] = v113[5];
  v114[6] = v113[6];
  v114[7].Next = v113[7].Next;
  v100[37].Next = (_SLIST_ENTRY *)v97;
  Next = (ULONG_PTR)v100[37].Next;
  v118 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)pRemoteEndpointTable + v116 + 72);
  if ( !Next )
  {
    v100[37].Next = (_SLIST_ENTRY *)-1LL;
    Next = -1LL;
  }
  if ( !RtlInsertEntryHashTable(v118, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v100[36], Next, 0LL) )
  {
    v120 = WfpReportSysErrorAsNtStatus(v119, (int)"RtlCreateHashTable", -1073741801);
    v41 = v120;
    if ( v120 )
      WfpReportError(v120, (int)"WfpHashtableInsert");
  }
  if ( v41 )
  {
    v184 = 0;
    v111 = 1;
    v185 = 0;
    goto LABEL_306;
  }
  v121 = SpinLock;
  v211 = (volatile signed __int32 *)(SpinLock + 13);
  v122 = *((_BYTE *)SpinLock + 109);
  do
  {
    v123 = *v211;
    if ( (*v211 & 2) != 0 || (v123 & 1) == 0 && (v122 || v123 < 4) )
    {
      v41 = WfpReportAppErrorAsNtStatus(v119, "WfpAleInsertRemoteEndpoint", 3221225473LL);
      v111 = 1;
      goto LABEL_148;
    }
    v119 = v123 + 4;
  }
  while ( v123 != _InterlockedCompareExchange(v211, v119, v123) );
  if ( (byte_1C020AC99 & 4) != 0 )
  {
    memset(v236, 0, sizeof(v236));
    memset(v235, 0, sizeof(v235));
    INETADDR_SETSOCKADDR(
      *((_WORD *)&v100[2].Next + 4),
      (__int64)v236,
      *((__int128 **)&v100[30].Next + 1),
      scopeid_unspecified.Value,
      *((_WORD *)&v100[2].Next + 5));
    INETADDR_SETSOCKADDR(
      *((_WORD *)&v100[2].Next + 4),
      (__int64)v235,
      (__int128 *)v100[1].Next,
      scopeid_unspecified.Value,
      *((_WORD *)&v100[2].Next + 6));
    if ( (byte_1C020AC99 & 4) != 0 )
    {
      v124 = SOCKADDR_SIZE(*((_WORD *)&v100[2].Next + 4));
      McTemplateK0qbr0br0xx(
        v126,
        (unsigned int)&REMOTEENDPOINT_INSERT,
        v127,
        v124,
        (__int64)v236,
        (__int64)v235,
        v219,
        v125);
    }
  }
  WfpAleInitializeEpochContext(
    a2,
    *((_DWORD *)v121 + 6),
    (*((_DWORD *)v121 + 8) >> 4) & 1,
    a11,
    a12,
    (_DWORD *)(a16 + 384),
    (__int64)(&v100[20].Next + 1));
  v128 = (volatile signed __int32 *)&v100[2];
  _InterlockedOr((volatile signed __int32 *)&v100[2], 0x1000u);
  *((_DWORD *)&v100[6].Next + 2) = 1;
  *((_QWORD *)&v100[7].Next + 1) = WfpAleFreeRemoteEndpoint;
  *((_WORD *)&v100[6].Next + 6) = 256;
  v100[7].Next = v100;
  if ( !*(_QWORD *)(a16 + 72) )
  {
    v41 = KfdAleInitializeFlowTable(&v100[3], 0LL);
    if ( v41 )
      goto LABEL_303;
LABEL_158:
    v129 = &v100[6].Next + 1;
    *((_DWORD *)&v100[6].Next + 2) += 4;
    KeInitializeSpinLock((PKSPIN_LOCK)v100);
    *((_DWORD *)&v100->Next + 2) = 0;
    v41 = 0LL;
    v130 = SpinLock;
    v131 = 4LL;
    v132 = *((_DWORD *)SpinLock + 42);
    if ( (v132 & 4) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(v100);
      v132 = *((_DWORD *)v130 + 42);
      v131 = 4LL;
    }
    v133 = 0x4000;
    *((_DWORD *)&v100[10].Next + 2) |= v132 & 0x7000884;
    if ( (v130[4] & 0x4000) != 0 )
      _InterlockedOr(v128, 0x4000u);
    v134 = *((_DWORD *)v130 + 9);
    if ( (v134 & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v100[2].Next + 1, 1u);
      v134 = *((_DWORD *)v130 + 9);
    }
    if ( (v134 & 2) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v100[2].Next + 1, 2u);
    v135 = *((_DWORD *)v130 + 42);
    if ( (v135 & 4) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(v100);
      v135 = *((_DWORD *)v130 + 42);
    }
    if ( (v135 & 0x1000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v100[10].Next + 2, 0x1000000u);
      v135 = *((_DWORD *)v130 + 42);
    }
    if ( (v135 & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v100[10].Next + 2, 0x10u);
    if ( (v130[4] & 0x10000) != 0 )
      _InterlockedOr(v128, 0x10000u);
    v136 = (volatile signed __int32 *)v130[16];
    if ( v136 )
    {
      v100[8].Next = (_SLIST_ENTRY *)v136;
      _InterlockedAdd(v136, 1u);
      if ( !v100[14].Next )
      {
        v137 = v130[28];
        if ( v137 )
        {
          v100[14].Next = (_SLIST_ENTRY *)v137;
          _InterlockedAdd((volatile signed __int32 *)(v137 + 24), 1u);
        }
      }
      v138 = (volatile signed __int32 *)v100[8].Next[7].Next;
      if ( v138 )
        _InterlockedAdd(v138, 1u);
    }
    if ( v224 )
    {
      v41 = WfpAleProcessPostClassifySocketOptions((__int64)v100, v224);
      if ( v41 )
        goto LABEL_359;
      v130 = SpinLock;
      v133 = 0x4000;
    }
    v139 = a13;
    if ( a13 && a19 == 1 && (v140 = *v128, (*v128 & v133) != 0) )
    {
      v141 = 1;
    }
    else
    {
      v140 = *v128;
      v141 = 0;
    }
    if ( (v140 & 0x8000) != 0 || v141 )
    {
      *((_DWORD *)&v100[38].Next + 3) = a17;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock(v130, &LockHandle);
      v143 = SpinLock;
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v144 = a17;
      v145 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      if ( !a17 )
        v144 = (BYTE4(v100[31].Next) & 2) != 0 ? 5 : 60;
      *((_DWORD *)&v100[33].Next + 3) = v144;
      v146 = (char **)(&v100[32].Next + 1);
      *((_QWORD *)&v100[34].Next + 1) = v145;
      v147 = (char *)pRemoteEndpointTable + v217 + 112;
      v148 = (_SLIST_ENTRY *)*((_QWORD *)v147 + 1);
      if ( (char *)v148->Next != v147 )
        goto LABEL_337;
      v100[33].Next = v148;
      *v146 = v147;
      v148->Next = (_SLIST_ENTRY *)v146;
      v212 = (volatile signed __int32 *)(&v100[6].Next + 1);
      *((_QWORD *)v147 + 1) = v146;
      v149 = *((_BYTE *)&v100[6].Next + 13);
      do
      {
        v150 = *v212;
        if ( (*v212 & 2) != 0 || (v150 & 1) == 0 && (v149 || v150 < 4) )
          break;
        v142 = (char *)(&v100[6].Next + 1);
      }
      while ( v150 != _InterlockedCompareExchange(v212, v150 + 4, v150) );
      v151 = (__int64 *)(&v100[37].Next + 1);
      v139 = a13;
      v152 = v143[70] + 16 * v219;
      v209 = 1;
      v153 = *(_SLIST_ENTRY **)(v152 + 8);
      if ( v153->Next != (_SLIST_ENTRY *)v152 )
        goto LABEL_337;
      v100[38].Next = v153;
      LOBYTE(v142) = 1;
      *v151 = v152;
      v153->Next = (_SLIST_ENTRY *)v151;
      *(_QWORD *)(v152 + 8) = v151;
      WfpAleModifyFlagsAtomic(&v100[2], 0x20000LL, v142);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( !v218 )
      goto LABEL_220;
    if ( v139 )
    {
      v155 = v223;
      a15 = 0LL;
    }
    else
    {
      v155 = 0LL;
    }
    v156 = v218;
    ProfileIdFromPacketInbound = 0;
    v225 = 0LL;
    if ( *(_DWORD *)(*((_QWORD *)v218 + 5) + 20LL) == 131 )
    {
      if ( !v155 )
      {
        if ( a15 )
          ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v218, v131, a15);
        goto LABEL_219;
      }
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v218,
                                             v222,
                                             0,
                                             v155,
                                             (__int64)&v225,
                                             0LL);
      v160 = v225;
      v161 = OutgoingPhysicalInterfaceForTunnel;
      if ( v225 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v225 + 12);
        IppDereferenceInterface(v225);
      }
      if ( v161 == -1073741802 || v161 == -1073741267 )
      {
        LOBYTE(v159) = 1;
        IppResolveNeighbor(v155, 0LL, v159, 0LL);
      }
      if ( !ProfileIdFromPacketInbound && *(_DWORD *)(*((_QWORD *)v156 + 5) + 24LL) == 14 )
        ProfileIdFromPacketInbound = WfpQueryForSingleProfile(v160);
      goto LABEL_218;
    }
    if ( v155 || !a15 )
    {
      ProfileIdFromPacketInbound = v218[12];
      goto LABEL_219;
    }
    v163 = *(_DWORD *)(a15 + 272);
    v164 = 0;
    v165 = 0;
    LODWORD(v223) = 0;
    v166 = 0;
    v213 = 0;
    LODWORD(v222) = v163;
    if ( !v163 )
    {
LABEL_296:
      ProfileIdFromPacketInbound = v164;
      goto LABEL_297;
    }
    ThreadObjectCompartmentId = **(_DWORD **)v218;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v168 = KfRaiseIrql(2u);
    memset(&v230, 0, sizeof(v230));
    _InterlockedAdd(&dword_1C0201830, 1u);
    if ( !KeTestSpinLock(&qword_1C0201828) )
    {
      _InterlockedDecrement(&dword_1C0201830);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v230);
      _InterlockedAdd(&dword_1C0201830, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v230);
    }
    v169 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
    for ( j = *v169; ; j = (_QWORD *)*j )
    {
      if ( j == v169 )
      {
        v171 = 0LL;
        goto LABEL_239;
      }
      v171 = j - 6;
      if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
        break;
    }
    _InterlockedAdd((volatile signed __int32 *)v171 + 8, 1u);
LABEL_239:
    _InterlockedDecrement(&dword_1C0201830);
    KeLowerIrql(v168);
    if ( !v171 )
      goto LABEL_253;
    v172 = KfRaiseIrql(2u);
    memset(&v231, 0, sizeof(v231));
    _InterlockedAdd((volatile signed __int32 *)v171 + 38, 1u);
    if ( !KeTestSpinLock(v171 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v171 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v171 + 18, &v231);
      _InterlockedAdd((volatile signed __int32 *)v171 + 38, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v231);
    }
    v173 = (_QWORD *)v171[20];
    if ( v173 == v171 + 20 )
    {
LABEL_245:
      v174 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v174 = (volatile signed __int32 *)(v173 - 21);
        if ( *((_DWORD *)v173 - 40) == (_DWORD)v222 )
          break;
        v173 = (_QWORD *)*v173;
        if ( v173 == v171 + 20 )
          goto LABEL_245;
      }
      _InterlockedAdd(v174 + 36, 1u);
    }
    _InterlockedDecrement((volatile signed __int32 *)v171 + 38);
    KeLowerIrql(v172);
    if ( *((int *)v171 + 8) <= 0 )
LABEL_256:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v171 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v171[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v171);
    if ( !v174 )
LABEL_253:
      v174 = 0LL;
    if ( v174 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v174 + 12);
      v213 = 1;
      if ( *((int *)v174 + 36) <= 0 )
        goto LABEL_256;
      if ( _InterlockedExchangeAdd(v174 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v174 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v174);
    }
    v175 = **(_DWORD **)v218;
    if ( !v175 )
      v175 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v176 = KfRaiseIrql(2u);
    memset(&v232, 0, sizeof(v232));
    _InterlockedAdd(&dword_1C01FC550, 1u);
    if ( !KeTestSpinLock(&qword_1C01FC548) )
    {
      _InterlockedDecrement(&dword_1C01FC550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v232);
      _InterlockedAdd(&dword_1C01FC550, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v232);
    }
    v177 = (_QWORD **)(qword_1C01FC540 + 16LL * (v175 & (unsigned int)(dword_1C01FC53C - 1)));
    for ( k = *v177; ; k = (_QWORD *)*k )
    {
      if ( k == v177 )
      {
        v179 = 0LL;
        goto LABEL_268;
      }
      v179 = k - 6;
      if ( *((_DWORD *)k - 12) == v175 )
        break;
    }
    _InterlockedAdd((volatile signed __int32 *)v179 + 8, 1u);
LABEL_268:
    _InterlockedDecrement(&dword_1C01FC550);
    KeLowerIrql(v176);
    if ( !v179 )
      goto LABEL_282;
    v180 = KfRaiseIrql(2u);
    memset(&v233, 0, sizeof(v233));
    _InterlockedAdd((volatile signed __int32 *)v179 + 38, 1u);
    if ( !KeTestSpinLock(v179 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v179 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v179 + 18, &v233);
      _InterlockedAdd((volatile signed __int32 *)v179 + 38, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v233);
    }
    v181 = (_QWORD *)v179[20];
    if ( v181 == v179 + 20 )
    {
LABEL_274:
      v182 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v182 = (volatile signed __int32 *)(v181 - 21);
        if ( *((_DWORD *)v181 - 40) == (_DWORD)v222 )
          break;
        v181 = (_QWORD *)*v181;
        if ( v181 == v179 + 20 )
          goto LABEL_274;
      }
      _InterlockedAdd(v182 + 36, 1u);
    }
    _InterlockedDecrement((volatile signed __int32 *)v179 + 38);
    KeLowerIrql(v180);
    if ( *((int *)v179 + 8) <= 0 )
LABEL_285:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v179 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v179[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v179);
    if ( !v182 )
LABEL_282:
      v182 = 0LL;
    if ( v182 )
    {
      v183 = *((_DWORD *)v182 + 36) <= 0;
      v166 = 1;
      v164 = *((_DWORD *)v182 + 12);
      LODWORD(v223) = v164;
      if ( v183 )
        goto LABEL_285;
      if ( _InterlockedExchangeAdd(v182 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v182 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v182);
        v164 = v223;
        v166 = 1;
      }
    }
    else
    {
      v164 = v223;
      v166 = v223;
    }
    v165 = v213;
    if ( v213 )
    {
      if ( !v166 )
      {
LABEL_297:
        if ( v165 )
        {
          v156 = v218;
LABEL_218:
          v129 = &v100[6].Next + 1;
LABEL_219:
          v162 = (_SLIST_ENTRY *)*((_QWORD *)v156 + 2);
          *((_QWORD *)&v100[17].Next + 1) = 0LL;
          v100[18].Next = 0LL;
          *((_QWORD *)&v100[18].Next + 1) = 0LL;
          v100[19].Next = 0LL;
          v100[17].Next = v162;
          LOWORD(v100[18].Next) = 257;
          *((_DWORD *)&v100[18].Next + 3) = ProfileIdFromPacketInbound;
          v128 = (volatile signed __int32 *)&v100[2];
          LODWORD(v162) = *((_DWORD *)&v100[23].Next + 2);
          *((_BYTE *)&v100[18].Next + 8) |= 1u;
          LODWORD(v100[19].Next) = (_DWORD)v162;
LABEL_220:
          v218 = v129;
          *v129 += 4;
          if ( (*v128 & 0x8000) != 0 )
          {
            v218 = v129;
            *v129 += 4;
          }
          v111 = 1;
          if ( v227 )
            *v227 = 1;
LABEL_224:
          v210 = v111;
          *v228 = v100;
LABEL_148:
          v184 = 0;
          v185 = v111;
          if ( v41 )
            goto LABEL_305;
          goto LABEL_324;
        }
LABEL_298:
        v156 = v218;
        if ( !v166 )
          ProfileIdFromPacketInbound = v218[12];
        goto LABEL_218;
      }
    }
    else if ( !v166 )
    {
      goto LABEL_295;
    }
    if ( !v213 )
    {
      ProfileIdFromPacketInbound = v164;
      goto LABEL_298;
    }
LABEL_295:
    if ( ProfileIdFromPacketInbound < v164 )
      goto LABEL_297;
    goto LABEL_296;
  }
  KfdAleRemoveFlowContextTable();
  v41 = KfdAleInitializeFlowTable(&v100[3], *(_QWORD *)(a16 + 72));
  if ( !v41 )
  {
    *((_QWORD *)&v100[5].Next + 1) = *(_QWORD *)(a16 + 88);
    *(_QWORD *)(a16 + 88) = 0LL;
    *(_QWORD *)(a16 + 72) = 0LL;
    goto LABEL_158;
  }
LABEL_303:
  v185 = 1;
  v184 = 1;
LABEL_304:
  v111 = 1;
LABEL_305:
  v116 = v217;
LABEL_306:
  if ( v100 && v111 )
  {
    if ( v185 )
      RtlRemoveEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v116 + 72),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v100[36],
        0LL);
    if ( v209 )
    {
      v186 = *((_QWORD *)&v100[32].Next + 1);
      v187 = v100[33].Next;
      if ( *(PSLIST_ENTRY *)(v186 + 8) == (PSLIST_ENTRY)(&v100[32].Next + 1)
        && v187->Next == (_SLIST_ENTRY *)(&v100[32].Next + 1) )
      {
        v187->Next = (_SLIST_ENTRY *)v186;
        *(_QWORD *)(v186 + 8) = v187;
        WfpAleDecrementWaitRef((__int64)(&v100[6].Next + 1));
        goto LABEL_314;
      }
LABEL_337:
      __fastfail(3u);
    }
LABEL_314:
    v188 = SpinLock;
    if ( ((__int64)v100[2].Next & 0x20000) != 0 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)v188 + 2) )
        ;
      v189 = *((_QWORD *)&v100[37].Next + 1);
      v190 = v100[38].Next;
      if ( *(PSLIST_ENTRY *)(v189 + 8) != (PSLIST_ENTRY)(&v100[37].Next + 1)
        || v190->Next != (_SLIST_ENTRY *)(&v100[37].Next + 1) )
      {
        goto LABEL_337;
      }
      v190->Next = (_SLIST_ENTRY *)v189;
      *(_QWORD *)(v189 + 8) = v190;
      WfpAleModifyFlagsAtomic(&v100[2], 0x20000LL, 0LL);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( v210 )
    {
      WfpAleDisableWaitRef(&v100[6].Next + 1);
      WfpAleDecrementWaitRef((__int64)(&v100[6].Next + 1));
    }
    if ( v184 )
      WfpAleDecrementWaitRef((__int64)(v188 + 13));
  }
LABEL_324:
  v191 = (char *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v192 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v192 == 4 )
      *v192 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v191[v217 + 64], &LockState);
  if ( !v111 )
  {
LABEL_328:
    v40 = ListEntry;
LABEL_329:
    if ( a2 == 2 )
    {
      if ( v40 )
      {
        v193 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        v194 = *((_QWORD *)V4AddressLookasideList + 4);
        v195 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
        if ( (unsigned int)v193 < *(_DWORD *)V4AddressLookasideList )
          v195 = (unsigned int)v193;
        v196 = *(_QWORD *)(v194 + 8 * v195);
        if ( !*(_BYTE *)(v196 + 112) )
          PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v194 + 8 * v195), v193, v194);
        ++*(_DWORD *)(v196 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v196) < *(_WORD *)(v196 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v196, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v196 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v196 + 56))(ListEntry, v196);
        }
      }
      v197 = v220;
      if ( v220 )
      {
        v198 = V4AddressLookasideList;
        goto LABEL_351;
      }
    }
    else
    {
      if ( v40 )
      {
        v199 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        v200 = *((_QWORD *)V6AddressLookasideList + 4);
        v201 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
        if ( (unsigned int)v199 < *(_DWORD *)V6AddressLookasideList )
          v201 = (unsigned int)v199;
        v202 = *(_QWORD *)(v200 + 8 * v201);
        if ( !*(_BYTE *)(v202 + 112) )
          PplpLazyInitializeLookasideList(V6AddressLookasideList, *(_QWORD *)(v200 + 8 * v201), v199, v200);
        ++*(_DWORD *)(v202 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v202) < *(_WORD *)(v202 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v202, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v202 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v202 + 56))(ListEntry, v202);
        }
      }
      v197 = v220;
      if ( v220 )
      {
        v198 = V6AddressLookasideList;
LABEL_351:
        v203 = v198[4];
        v204 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        v205 = (unsigned int)(*(_DWORD *)v198 - 1);
        if ( (unsigned int)v204 < *(_DWORD *)v198 )
          v205 = (unsigned int)v204;
        v206 = *(_QWORD *)(v203 + 8 * v205);
        if ( !*(_BYTE *)(v206 + 112) )
          PplpLazyInitializeLookasideList(v198, *(_QWORD *)(v203 + 8 * v205), v204, v203);
        ++*(_DWORD *)(v206 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v206) < *(_WORD *)(v206 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v206, v197);
        }
        else
        {
          v207 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v206 + 56);
          ++*(_DWORD *)(v206 + 32);
          v207(v197, v206);
        }
      }
    }
  }
  if ( v41 )
LABEL_359:
    WfpReportError(v41, (int)"WfpAleInsertRemoteEndpoint");
  return v41;
}
