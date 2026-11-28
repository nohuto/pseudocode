/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C000D92C
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C000A2BC (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C000F744 (WfpAlepAuthorizeSend.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C000F600 (WfpAleModifyFlagsAtomic.c)
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C001C334 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleInitializeEpochContext @ 0x1C0025478 (WfpAleInitializeEpochContext.c)
 *     WfpAlepIsSameEndpoint @ 0x1C002A450 (WfpAlepIsSameEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpLruCleanupDpc @ 0x1C0066558 (WfpLruCleanupDpc.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     WfpAleDisableWaitRef @ 0x1C008B954 (WfpAleDisableWaitRef.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0098590 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C92AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqqq @ 0x1C014E2B4 (McTemplateK0qqqq.c)
 *     McTemplateK0qbr0br0xx @ 0x1C0162B20 (McTemplateK0qbr0br0xx.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C019D2A8 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpQueryForSingleProfile @ 0x1C01C4420 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *a1,
        unsigned __int16 a2,
        int a3,
        _DWORD *a4,
        __int64 a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        unsigned __int16 a11,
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
  unsigned int v34; // r8d
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // rbx
  _SLIST_ENTRY *v38; // rax
  __int64 v39; // rcx
  PSLIST_ENTRY v40; // rbx
  __int64 v41; // r15
  unsigned int v42; // r8d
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
  unsigned int v57; // r8d
  __int64 v58; // r9
  __int64 v59; // rax
  __int64 v60; // rbx
  _SLIST_ENTRY *v61; // rax
  __int64 v62; // rcx
  char v63; // r9
  int v64; // eax
  PKSPIN_LOCK v65; // r11
  __int64 v66; // rax
  unsigned __int16 v67; // r11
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
  unsigned int v106; // r8d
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
  int OutgoingPhysicalInterfaceForTunnel; // esi
  __int64 v159; // r8
  _SLIST_ENTRY *v160; // rax
  int v161; // eax
  unsigned int v162; // edx
  int v163; // r8d
  int v164; // r9d
  int ThreadObjectCompartmentId; // r14d
  KIRQL v166; // r13
  _QWORD **v167; // rcx
  _QWORD *j; // rax
  _QWORD *v169; // rsi
  __int64 v170; // rdx
  KIRQL v171; // r13
  _QWORD *v172; // rax
  volatile signed __int32 *v173; // r14
  int v174; // esi
  KIRQL v175; // r13
  _QWORD **v176; // rcx
  _QWORD *k; // rax
  _QWORD *v178; // r14
  KIRQL v179; // r13
  _QWORD *v180; // rax
  volatile signed __int32 *v181; // rsi
  bool v182; // cc
  char v183; // r14
  char v184; // al
  __int64 v185; // rdx
  _SLIST_ENTRY *v186; // rcx
  PKSPIN_LOCK v187; // r13
  __int64 v188; // r9
  _SLIST_ENTRY *v189; // r8
  char *v190; // rbx
  _DWORD *v191; // rcx
  unsigned int v192; // r8d
  __int64 v193; // r9
  __int64 v194; // rax
  __int64 v195; // rbx
  _SLIST_ENTRY *v196; // rsi
  _QWORD *v197; // rcx
  unsigned int v198; // r8d
  __int64 v199; // r9
  __int64 v200; // rax
  __int64 v201; // rbx
  __int64 v202; // r9
  unsigned int v203; // r8d
  __int64 v204; // rax
  __int64 v205; // rbx
  void (__fastcall *v206)(_SLIST_ENTRY *, __int64); // rax
  char v208; // [rsp+43h] [rbp-BDh]
  char v209; // [rsp+44h] [rbp-BCh]
  volatile signed __int32 *v210; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v211; // [rsp+48h] [rbp-B8h]
  int v212; // [rsp+48h] [rbp-B8h]
  _LOCK_STATE_EX LockState; // [rsp+54h] [rbp-ACh] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v216; // [rsp+60h] [rbp-A0h]
  _DWORD *v217; // [rsp+68h] [rbp-98h]
  __int64 v218; // [rsp+70h] [rbp-90h]
  PSLIST_ENTRY v219; // [rsp+78h] [rbp-88h]
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-80h]
  __int64 v221; // [rsp+88h] [rbp-78h]
  __int64 v222; // [rsp+90h] [rbp-70h]
  __int64 v223; // [rsp+98h] [rbp-68h]
  PVOID v224; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v226; // [rsp+C0h] [rbp-40h]
  PSLIST_ENTRY *v227; // [rsp+C8h] [rbp-38h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v229; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v230; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v231; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v232; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v233[632]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v234[128]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _BYTE v235[128]; // [rsp+440h] [rbp+340h] BYREF

  v221 = a5;
  v222 = a14;
  v223 = a21;
  SpinLock = a1;
  v226 = a23;
  v217 = a4;
  v227 = a22;
  memset(v233, 0, sizeof(v233));
  v219 = 0LL;
  v209 = 0;
  v208 = 0;
  *a22 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !KeReadStateEvent(LowMemoryEvent) && !KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( (byte_1C020ACB9 & 0x10) == 0 )
      goto LABEL_12;
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v26 = KeReadStateEvent(LowMemoryEvent);
    v27 = KeReadStateEvent(HighNonPagedPoolEvent);
    v28 = KeReadStateEvent(HighMemoryEvent);
    v29 = &HIGH_MEMORY;
    goto LABEL_11;
  }
  if ( (byte_1C020ACB9 & 8) != 0 )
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
    WfpLruCleanupDpc(0LL, 0LL);
  if ( (byte_1C020ACB9 & 0x10) != 0 )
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
  memset(v233, 0, sizeof(v233));
  v34 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  if ( a2 == 2 )
  {
    v52 = *((_QWORD *)V4AddressLookasideList + 4);
    v53 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( v34 < *(_DWORD *)V4AddressLookasideList )
      v53 = v34;
    v54 = *(_QWORD *)(v52 + 8 * v53);
    if ( !*(_BYTE *)(v54 + 112) )
      PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v52 + 8 * v53));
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
      v41 = WfpReportSysErrorAsNtStatus(v56, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v41 )
      goto LABEL_23;
    v57 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v58 = *((_QWORD *)V4AddressLookasideList + 4);
    v59 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( v57 < *(_DWORD *)V4AddressLookasideList )
      v59 = v57;
    v60 = *(_QWORD *)(v58 + 8 * v59);
    if ( !*(_BYTE *)(v60 + 112) )
      PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v58 + 8 * v59));
    ++*(_DWORD *)(v60 + 20);
    v61 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v60);
    v219 = v61;
    if ( !v61 )
    {
      ++*(_DWORD *)(v60 + 24);
      v61 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v60 + 48))(
                              *(unsigned int *)(v60 + 36),
                              *(unsigned int *)(v60 + 44),
                              *(unsigned int *)(v60 + 40),
                              v60);
      v219 = v61;
    }
    v49 = v61;
    if ( v61 )
      v41 = 0LL;
    else
      v41 = WfpReportSysErrorAsNtStatus(v62, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v41 )
      goto LABEL_34;
    v50 = v221;
    v51 = ListEntry;
    LODWORD(ListEntry->Next) = ***(_DWORD ***)(v221 + 16);
    LODWORD(v49->Next) = *a7;
    *(_DWORD *)&v233[496] = 4;
  }
  else
  {
    v35 = *((_QWORD *)V6AddressLookasideList + 4);
    v36 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
    if ( v34 < *(_DWORD *)V6AddressLookasideList )
      v36 = v34;
    v37 = *(_QWORD *)(v35 + 8 * v36);
    if ( !*(_BYTE *)(v37 + 112) )
      PplpLazyInitializeLookasideList(V6AddressLookasideList, *(_QWORD *)(v35 + 8 * v36));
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
      v41 = WfpReportSysErrorAsNtStatus(v39, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v41 )
    {
LABEL_23:
      WfpReportError(v41, "WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_329;
    }
    v42 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v43 = *((_QWORD *)V6AddressLookasideList + 4);
    v44 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
    if ( v42 < *(_DWORD *)V6AddressLookasideList )
      v44 = v42;
    v45 = *(_QWORD *)(v43 + 8 * v44);
    if ( !*(_BYTE *)(v45 + 112) )
      PplpLazyInitializeLookasideList(V6AddressLookasideList, *(_QWORD *)(v43 + 8 * v44));
    ++*(_DWORD *)(v45 + 20);
    v46 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v45);
    v219 = v46;
    if ( !v46 )
    {
      ++*(_DWORD *)(v45 + 24);
      v46 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v45 + 48))(
                              *(unsigned int *)(v45 + 36),
                              *(unsigned int *)(v45 + 44),
                              *(unsigned int *)(v45 + 40),
                              v45);
      v219 = v46;
    }
    v49 = v46;
    if ( v46 )
      v41 = 0LL;
    else
      v41 = WfpReportSysErrorAsNtStatus(v47, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v41 )
    {
LABEL_34:
      WfpReportError(v41, "WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_328;
    }
    v50 = v221;
    v51 = ListEntry;
    *ListEntry = *(PSLIST_ENTRY)**(_QWORD **)(v221 + 16);
    *v49 = *(_SLIST_ENTRY *)a7;
    *(_DWORD *)&v233[496] = 16;
  }
  v63 = a13;
  v64 = *(_DWORD *)&v233[32] | 2;
  v233[618] = 0;
  *(_DWORD *)&v233[32] |= 2u;
  if ( a13 )
    *(_DWORD *)&v233[32] = v64 | 0x100000;
  if ( a9 )
  {
    LOBYTE(v48) = 1;
    WfpAleModifyFlagsAtomic(&v233[32], 0x1000000LL, v48);
  }
  v65 = SpinLock;
  if ( (SpinLock[4] & 0x10) != 0 )
  {
    LOBYTE(v48) = 1;
    WfpAleModifyFlagsAtomic(&v233[32], 16LL, v48);
  }
  v233[500] = a19;
  v233[501] = a20;
  v66 = *(_QWORD *)(v50 + 8);
  *(_QWORD *)&v233[504] = v65;
  v67 = a2;
  *(_QWORD *)&v233[488] = v51;
  v233[616] = v63;
  v68 = 0x10000;
  *(_WORD *)&v233[40] = a2;
  *(_DWORD *)&v233[24] = a3;
  *(_QWORD *)&v233[16] = v49;
  v69 = *(_QWORD *)(v66 + 16);
  v70 = 16;
  *(_QWORD *)&v233[480] = v69;
  v71 = 2;
  if ( a2 == 2 )
    v70 = 4;
  *(_DWORD *)&v233[496] = v70;
  if ( a16 )
  {
    v72 = *(_DWORD *)(a16 + 32);
    v73 = *(_OWORD *)(a16 + 152);
    *(_OWORD *)&v233[136] = *(_OWORD *)(a16 + 136);
    v74 = *(_OWORD *)(a16 + 168);
    *(_OWORD *)&v233[152] = v73;
    v75 = *(_OWORD *)(a16 + 184);
    *(_OWORD *)&v233[168] = v74;
    v76 = *(_OWORD *)(a16 + 200);
    *(_OWORD *)&v233[184] = v75;
    v77 = *(_OWORD *)(a16 + 216);
    *(_OWORD *)&v233[200] = v76;
    v78 = *(_OWORD *)(a16 + 232);
    *(_OWORD *)&v233[216] = v77;
    *(_QWORD *)&v233[248] = *(_QWORD *)(a16 + 248);
    *(_OWORD *)&v233[232] = v78;
    if ( (v72 & 0x8000) != 0 )
    {
      LOBYTE(v48) = 1;
      WfpAleModifyFlagsAtomic(&v233[32], 0x8000LL, v48);
      v72 = *(_DWORD *)(a16 + 32);
    }
    if ( (v72 & v68) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v233[32], v68);
      v72 = *(_DWORD *)(a16 + 32);
    }
    if ( (v72 & 0x2000000) != 0 )
    {
      LOBYTE(v48) = 1;
      WfpAleModifyFlagsAtomic(&v233[32], 0x2000000LL, v48);
      v72 = *(_DWORD *)(a16 + 32);
    }
    if ( (v72 & 0x4000000) != 0 )
    {
      LOBYTE(v48) = 1;
      WfpAleModifyFlagsAtomic(&v233[32], 0x4000000LL, v48);
      v72 = *(_DWORD *)(a16 + 32);
    }
    if ( (v72 & 0x8000000) != 0 )
    {
      LOBYTE(v48) = 1;
      WfpAleModifyFlagsAtomic(&v233[32], 0x8000000LL, v48);
    }
    v79 = *(_OWORD *)(a16 + 448);
    v80 = *(_OWORD *)(a16 + 464);
    *(_DWORD *)&v233[444] = *(_DWORD *)(a16 + 444);
    *(_OWORD *)&v233[448] = v79;
    *(_OWORD *)&v233[464] = v80;
  }
  v81 = *(_DWORD *)&v233[264];
  if ( a18 )
    v81 = a18;
  *(_DWORD *)&v233[264] = v81;
  if ( v67 == v71 && a3 == 1 || v67 == 23 && a3 == 58 )
  {
    v82 = *(_BYTE *)(a10 + 4);
    *(_DWORD *)&v233[44] = *(_DWORD *)a10;
    v233[569] = *(_BYTE *)(a10 + 5);
    v233[568] = v82;
    v233[570] = v82;
  }
  else
  {
    *(_WORD *)&v233[42] = a6;
    *(_WORD *)&v233[44] = a8;
  }
  v83 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, *(_QWORD *)&v233[16], *(unsigned int *)&v233[496], 0LL);
  v84 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v233[44], 4LL, 0LL) ^ v83;
  v85 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v233[42], 2LL, 0LL);
  v86 = v85 ^ v84;
  if ( *(_DWORD *)&v233[24] == 58 )
  {
    if ( *(_WORD *)&v233[40] != 23
      || (unsigned __int8)(v233[568] + 123) <= 3u
      || (unsigned __int8)(v233[568] + 0x80) <= 1u )
    {
      goto LABEL_95;
    }
  }
  else
  {
    if ( *(_DWORD *)&v233[24] != 1 )
      goto LABEL_95;
    if ( *(_WORD *)&v233[40] != 2 )
      goto LABEL_95;
    LOBYTE(v85) = v233[568];
    if ( v233[568] <= 0x12u )
    {
      v87 = 419585;
      if ( _bittest(&v87, v85) )
        goto LABEL_95;
    }
  }
  v88 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v233[568], 1LL, 0LL) ^ v86;
  v86 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v233[569], 1LL, 0LL) ^ v88;
LABEL_95:
  v89 = v86 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v233[504], 8LL, 0LL) | 0x80000000;
  v216 = v89;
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
  v97 = v216;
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
  v218 = v91;
  v216 = v99;
  if ( !v97 )
    v102 = -1LL;
  for ( i = RtlLookupEntryHashTable(v101, v102, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v99 + 72), &Context) )
  {
    if ( (unsigned __int8)WfpAlepIsSameEndpoint(&i[-24], v233) )
    {
      v100 = v104;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v99 + 128))
                    / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    WfpLruCleanupDpc(1LL, v91);
  }
  if ( !v100 )
    goto LABEL_117;
  if ( (*(_WORD *)&v233[32] & 0x8000) == 0 )
  {
    if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(&v100[6].Next + 1, 1LL) )
      goto LABEL_117;
LABEL_126:
    v111 = 0;
    if ( ((__int64)v100[2].Next & 0x8000) == 0 )
      _InterlockedExchange64(
        (volatile __int64 *)&v100[34].Next + 1,
        (unsigned __int64)((MEMORY[0xFFFFF78000000008] * (unsigned __int128)v105) >> 64) >> 11);
    if ( !*((_QWORD *)&v100[13].Next + 1) && *(_QWORD *)&v233[216] )
    {
      *((_QWORD *)&v100[13].Next + 1) = *(_QWORD *)&v233[216];
      *(_QWORD *)(a16 + 216) = 0LL;
    }
    goto LABEL_224;
  }
  if ( (unsigned __int8)WfpAleIncrementWaitRefEx(&v100[6].Next + 1, 2LL) )
    goto LABEL_126;
LABEL_117:
  *(_QWORD *)(a16 + 216) = 0LL;
  *(_QWORD *)(a16 + 224) = 0LL;
  v106 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v107 = *((_QWORD *)RemoteEndpointLookasideList + 4);
  v108 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
  if ( v106 < *(_DWORD *)RemoteEndpointLookasideList )
    v108 = v106;
  v109 = *(_QWORD *)(v107 + 8 * v108);
  if ( !*(_BYTE *)(v109 + 112) )
    PplpLazyInitializeLookasideList(RemoteEndpointLookasideList, *(_QWORD *)(v107 + 8 * v108));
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
    v41 = WfpReportSysErrorAsNtStatus(v110, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v41 )
  {
    WfpReportError(v41, "WfpAllocateFromPerProcessorLookasideList");
    v183 = 0;
    v184 = 0;
    goto LABEL_304;
  }
  memset(v100, 0, 0x278uLL);
  v112 = 4LL;
  v113 = (_SLIST_ENTRY *)v233;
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
  v116 = v216;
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
    v120 = WfpReportSysErrorAsNtStatus(v119, "RtlCreateHashTable", 3221225495LL);
    v41 = v120;
    if ( v120 )
      WfpReportError(v120, "WfpHashtableInsert");
  }
  if ( v41 )
  {
    v183 = 0;
    v111 = 1;
    v184 = 0;
    goto LABEL_306;
  }
  v121 = SpinLock;
  v210 = (volatile signed __int32 *)(SpinLock + 13);
  v122 = *((_BYTE *)SpinLock + 109);
  do
  {
    v123 = *v210;
    if ( (*v210 & 2) != 0 || (v123 & 1) == 0 && (v122 || v123 < 4) )
    {
      v41 = WfpReportAppErrorAsNtStatus(v119, "WfpAleInsertRemoteEndpoint", 3221225473LL);
      v111 = 1;
      goto LABEL_148;
    }
    v119 = v123 + 4;
  }
  while ( v123 != _InterlockedCompareExchange(v210, v119, v123) );
  if ( (byte_1C020ACB9 & 4) != 0 )
  {
    memset(v235, 0, sizeof(v235));
    memset(v234, 0, sizeof(v234));
    INETADDR_SETSOCKADDR(
      *((_WORD *)&v100[2].Next + 4),
      (__int64)v235,
      *((__int128 **)&v100[30].Next + 1),
      scopeid_unspecified.Value,
      *((_WORD *)&v100[2].Next + 5));
    INETADDR_SETSOCKADDR(
      *((_WORD *)&v100[2].Next + 4),
      (__int64)v234,
      (__int128 *)v100[1].Next,
      scopeid_unspecified.Value,
      *((_WORD *)&v100[2].Next + 6));
    if ( (byte_1C020ACB9 & 4) != 0 )
    {
      v124 = SOCKADDR_SIZE(*((_WORD *)&v100[2].Next + 4));
      McTemplateK0qbr0br0xx(
        v126,
        (unsigned int)&REMOTEENDPOINT_INSERT,
        v127,
        v124,
        (__int64)v235,
        (__int64)v234,
        v218,
        v125);
    }
  }
  WfpAleInitializeEpochContext(
    a2,
    *((_DWORD *)v121 + 6),
    (*((_DWORD *)v121 + 8) >> 4) & 1,
    a11,
    a12,
    a16 + 384,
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
    if ( v223 )
    {
      v41 = WfpAleProcessPostClassifySocketOptions(v100, v223);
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
      v147 = (char *)pRemoteEndpointTable + v216 + 112;
      v148 = (_SLIST_ENTRY *)*((_QWORD *)v147 + 1);
      if ( (char *)v148->Next != v147 )
        goto LABEL_337;
      v100[33].Next = v148;
      *v146 = v147;
      v148->Next = (_SLIST_ENTRY *)v146;
      v211 = (volatile signed __int32 *)(&v100[6].Next + 1);
      *((_QWORD *)v147 + 1) = v146;
      v149 = *((_BYTE *)&v100[6].Next + 13);
      do
      {
        v150 = *v211;
        if ( (*v211 & 2) != 0 || (v150 & 1) == 0 && (v149 || v150 < 4) )
          break;
        v142 = (char *)(&v100[6].Next + 1);
      }
      while ( v150 != _InterlockedCompareExchange(v211, v150 + 4, v150) );
      v151 = (__int64 *)(&v100[37].Next + 1);
      v139 = a13;
      v152 = v143[70] + 16 * v218;
      v208 = 1;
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
    if ( !v217 )
      goto LABEL_220;
    if ( v139 )
    {
      v155 = v222;
      a15 = 0LL;
    }
    else
    {
      v155 = 0LL;
    }
    v156 = v217;
    ProfileIdFromPacketInbound = 0;
    v224 = 0LL;
    if ( *(_DWORD *)(*((_QWORD *)v217 + 5) + 20LL) == 131 )
    {
      if ( !v155 )
      {
        if ( a15 )
          ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v217, v131, a15);
        goto LABEL_219;
      }
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v217,
                                             v221,
                                             0,
                                             v155,
                                             (__int64)&v224,
                                             0LL);
      if ( v224 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v224 + 12);
        IppDereferenceInterface(v224);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
      {
        LOBYTE(v159) = 1;
        IppResolveNeighbor(v155, 0LL, v159, 0LL);
      }
      if ( !ProfileIdFromPacketInbound && *(_DWORD *)(*((_QWORD *)v156 + 5) + 24LL) == 14 )
        ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
      goto LABEL_218;
    }
    if ( v155 || !a15 )
    {
      ProfileIdFromPacketInbound = v217[12];
      goto LABEL_219;
    }
    v161 = *(_DWORD *)(a15 + 272);
    v162 = 0;
    v163 = 0;
    LODWORD(v222) = 0;
    v164 = 0;
    v212 = 0;
    LODWORD(v221) = v161;
    if ( !v161 )
    {
LABEL_296:
      ProfileIdFromPacketInbound = v162;
      goto LABEL_297;
    }
    ThreadObjectCompartmentId = **(_DWORD **)v217;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL);
    v166 = KfRaiseIrql(2u);
    memset(&v229, 0, sizeof(v229));
    _InterlockedAdd(&dword_1C0201830, 1u);
    if ( !KeTestSpinLock(&qword_1C0201828) )
    {
      _InterlockedDecrement(&dword_1C0201830);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0201828, &v229);
      _InterlockedAdd(&dword_1C0201830, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v229);
    }
    v167 = (_QWORD **)(qword_1C0201820 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020181C - 1)));
    for ( j = *v167; ; j = (_QWORD *)*j )
    {
      if ( j == v167 )
      {
        v169 = 0LL;
        goto LABEL_239;
      }
      v169 = j - 6;
      if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
        break;
    }
    _InterlockedAdd((volatile signed __int32 *)v169 + 8, 1u);
LABEL_239:
    _InterlockedDecrement(&dword_1C0201830);
    KeLowerIrql(v166);
    if ( !v169 )
      goto LABEL_253;
    v171 = KfRaiseIrql(2u);
    memset(&v230, 0, sizeof(v230));
    _InterlockedAdd((volatile signed __int32 *)v169 + 38, 1u);
    if ( !KeTestSpinLock(v169 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v169 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v169 + 18, &v230);
      _InterlockedAdd((volatile signed __int32 *)v169 + 38, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v230);
    }
    v172 = (_QWORD *)v169[20];
    if ( v172 == v169 + 20 )
    {
LABEL_245:
      v173 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v173 = (volatile signed __int32 *)(v172 - 21);
        if ( *((_DWORD *)v172 - 40) == (_DWORD)v221 )
          break;
        v172 = (_QWORD *)*v172;
        if ( v172 == v169 + 20 )
          goto LABEL_245;
      }
      _InterlockedAdd(v173 + 36, 1u);
    }
    _InterlockedDecrement((volatile signed __int32 *)v169 + 38);
    KeLowerIrql(v171);
    if ( *((int *)v169 + 8) <= 0 )
LABEL_256:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v169 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v169[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v169);
    if ( !v173 )
LABEL_253:
      v173 = 0LL;
    if ( v173 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v173 + 12);
      v212 = 1;
      if ( *((int *)v173 + 36) <= 0 )
        goto LABEL_256;
      if ( _InterlockedExchangeAdd(v173 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v173 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v173);
    }
    v174 = **(_DWORD **)v217;
    if ( !v174 )
      v174 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v170);
    v175 = KfRaiseIrql(2u);
    memset(&v231, 0, sizeof(v231));
    _InterlockedAdd(&dword_1C01FC550, 1u);
    if ( !KeTestSpinLock(&qword_1C01FC548) )
    {
      _InterlockedDecrement(&dword_1C01FC550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FC548, &v231);
      _InterlockedAdd(&dword_1C01FC550, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v231);
    }
    v176 = (_QWORD **)(qword_1C01FC540 + 16LL * (v174 & (unsigned int)(dword_1C01FC53C - 1)));
    for ( k = *v176; ; k = (_QWORD *)*k )
    {
      if ( k == v176 )
      {
        v178 = 0LL;
        goto LABEL_268;
      }
      v178 = k - 6;
      if ( *((_DWORD *)k - 12) == v174 )
        break;
    }
    _InterlockedAdd((volatile signed __int32 *)v178 + 8, 1u);
LABEL_268:
    _InterlockedDecrement(&dword_1C01FC550);
    KeLowerIrql(v175);
    if ( !v178 )
      goto LABEL_282;
    v179 = KfRaiseIrql(2u);
    memset(&v232, 0, sizeof(v232));
    _InterlockedAdd((volatile signed __int32 *)v178 + 38, 1u);
    if ( !KeTestSpinLock(v178 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v178 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v178 + 18, &v232);
      _InterlockedAdd((volatile signed __int32 *)v178 + 38, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v232);
    }
    v180 = (_QWORD *)v178[20];
    if ( v180 == v178 + 20 )
    {
LABEL_274:
      v181 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v181 = (volatile signed __int32 *)(v180 - 21);
        if ( *((_DWORD *)v180 - 40) == (_DWORD)v221 )
          break;
        v180 = (_QWORD *)*v180;
        if ( v180 == v178 + 20 )
          goto LABEL_274;
      }
      _InterlockedAdd(v181 + 36, 1u);
    }
    _InterlockedDecrement((volatile signed __int32 *)v178 + 38);
    KeLowerIrql(v179);
    if ( *((int *)v178 + 8) <= 0 )
LABEL_285:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v178 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v178[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v178);
    if ( !v181 )
LABEL_282:
      v181 = 0LL;
    if ( v181 )
    {
      v182 = *((_DWORD *)v181 + 36) <= 0;
      v164 = 1;
      v162 = *((_DWORD *)v181 + 12);
      LODWORD(v222) = v162;
      if ( v182 )
        goto LABEL_285;
      if ( _InterlockedExchangeAdd(v181 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v181 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v181);
        v162 = v222;
        v164 = 1;
      }
    }
    else
    {
      v162 = v222;
      v164 = v222;
    }
    v163 = v212;
    if ( v212 )
    {
      if ( !v164 )
      {
LABEL_297:
        if ( v163 )
        {
          v156 = v217;
LABEL_218:
          v129 = &v100[6].Next + 1;
LABEL_219:
          v160 = (_SLIST_ENTRY *)*((_QWORD *)v156 + 2);
          *((_QWORD *)&v100[17].Next + 1) = 0LL;
          v100[18].Next = 0LL;
          *((_QWORD *)&v100[18].Next + 1) = 0LL;
          v100[19].Next = 0LL;
          v100[17].Next = v160;
          LOWORD(v100[18].Next) = 257;
          *((_DWORD *)&v100[18].Next + 3) = ProfileIdFromPacketInbound;
          v128 = (volatile signed __int32 *)&v100[2];
          LODWORD(v160) = *((_DWORD *)&v100[23].Next + 2);
          *((_BYTE *)&v100[18].Next + 8) |= 1u;
          LODWORD(v100[19].Next) = (_DWORD)v160;
LABEL_220:
          v217 = v129;
          *v129 += 4;
          if ( (*v128 & 0x8000) != 0 )
          {
            v217 = v129;
            *v129 += 4;
          }
          v111 = 1;
          if ( v226 )
            *v226 = 1;
LABEL_224:
          v209 = v111;
          *v227 = v100;
LABEL_148:
          v183 = 0;
          v184 = v111;
          if ( v41 )
            goto LABEL_305;
          goto LABEL_324;
        }
LABEL_298:
        v156 = v217;
        if ( !v164 )
          ProfileIdFromPacketInbound = v217[12];
        goto LABEL_218;
      }
    }
    else if ( !v164 )
    {
      goto LABEL_295;
    }
    if ( !v212 )
    {
      ProfileIdFromPacketInbound = v162;
      goto LABEL_298;
    }
LABEL_295:
    if ( ProfileIdFromPacketInbound < v162 )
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
  v184 = 1;
  v183 = 1;
LABEL_304:
  v111 = 1;
LABEL_305:
  v116 = v216;
LABEL_306:
  if ( v100 && v111 )
  {
    if ( v184 )
      RtlRemoveEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v116 + 72),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v100[36],
        0LL);
    if ( v208 )
    {
      v185 = *((_QWORD *)&v100[32].Next + 1);
      v186 = v100[33].Next;
      if ( *(PSLIST_ENTRY *)(v185 + 8) == (PSLIST_ENTRY)(&v100[32].Next + 1)
        && v186->Next == (_SLIST_ENTRY *)(&v100[32].Next + 1) )
      {
        v186->Next = (_SLIST_ENTRY *)v185;
        *(_QWORD *)(v185 + 8) = v186;
        WfpAleDecrementWaitRef(&v100[6].Next + 1);
        goto LABEL_314;
      }
LABEL_337:
      __fastfail(3u);
    }
LABEL_314:
    v187 = SpinLock;
    if ( ((__int64)v100[2].Next & 0x20000) != 0 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)v187 + 2) )
        ;
      v188 = *((_QWORD *)&v100[37].Next + 1);
      v189 = v100[38].Next;
      if ( *(PSLIST_ENTRY *)(v188 + 8) != (PSLIST_ENTRY)(&v100[37].Next + 1)
        || v189->Next != (_SLIST_ENTRY *)(&v100[37].Next + 1) )
      {
        goto LABEL_337;
      }
      v189->Next = (_SLIST_ENTRY *)v188;
      *(_QWORD *)(v188 + 8) = v189;
      WfpAleModifyFlagsAtomic(&v100[2], 0x20000LL, 0LL);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( v209 )
    {
      WfpAleDisableWaitRef(&v100[6].Next + 1);
      WfpAleDecrementWaitRef(&v100[6].Next + 1);
    }
    if ( v183 )
      WfpAleDecrementWaitRef(v187 + 13);
  }
LABEL_324:
  v190 = (char *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v191 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v191 == 4 )
      *v191 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v190[v216 + 64], &LockState);
  if ( !v111 )
  {
LABEL_328:
    v40 = ListEntry;
LABEL_329:
    if ( a2 == 2 )
    {
      if ( v40 )
      {
        v192 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v193 = *((_QWORD *)V4AddressLookasideList + 4);
        v194 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
        if ( v192 < *(_DWORD *)V4AddressLookasideList )
          v194 = v192;
        v195 = *(_QWORD *)(v193 + 8 * v194);
        if ( !*(_BYTE *)(v195 + 112) )
          PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v193 + 8 * v194));
        ++*(_DWORD *)(v195 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v195) < *(_WORD *)(v195 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v195, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v195 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v195 + 56))(ListEntry, v195);
        }
      }
      v196 = v219;
      if ( v219 )
      {
        v197 = V4AddressLookasideList;
        goto LABEL_351;
      }
    }
    else
    {
      if ( v40 )
      {
        v198 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v199 = *((_QWORD *)V6AddressLookasideList + 4);
        v200 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
        if ( v198 < *(_DWORD *)V6AddressLookasideList )
          v200 = v198;
        v201 = *(_QWORD *)(v199 + 8 * v200);
        if ( !*(_BYTE *)(v201 + 112) )
          PplpLazyInitializeLookasideList(V6AddressLookasideList, *(_QWORD *)(v199 + 8 * v200));
        ++*(_DWORD *)(v201 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v201) < *(_WORD *)(v201 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v201, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v201 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v201 + 56))(ListEntry, v201);
        }
      }
      v196 = v219;
      if ( v219 )
      {
        v197 = V6AddressLookasideList;
LABEL_351:
        v202 = v197[4];
        v203 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v204 = (unsigned int)(*(_DWORD *)v197 - 1);
        if ( v203 < *(_DWORD *)v197 )
          v204 = v203;
        v205 = *(_QWORD *)(v202 + 8 * v204);
        if ( !*(_BYTE *)(v205 + 112) )
          PplpLazyInitializeLookasideList(v197, *(_QWORD *)(v202 + 8 * v204));
        ++*(_DWORD *)(v205 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v205) < *(_WORD *)(v205 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v205, v196);
        }
        else
        {
          v206 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v205 + 56);
          ++*(_DWORD *)(v205 + 32);
          v206(v196, v205);
        }
      }
    }
  }
  if ( v41 )
LABEL_359:
    WfpReportError(v41, "WfpAleInsertRemoteEndpoint");
  return v41;
}
