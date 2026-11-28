/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C0051F5C
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C0013DD0 (WfpAlepIsSameEndpoint.c)
 *     WfpAleInitializeEpochContext @ 0x1C0018C78 (WfpAleInitializeEpochContext.c)
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C004F3E0 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0053C2C (WfpAleModifyFlagsAtomic.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     WfpLruCleanupDpc @ 0x1C009AB40 (WfpLruCleanupDpc.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     WfpAleDisableWaitRef @ 0x1C00AA640 (WfpAleDisableWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00C17D8 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     AlepEdgeIFCacheActionOld @ 0x1C00E44F0 (AlepEdgeIFCacheActionOld.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0qqqq @ 0x1C014B8C8 (McTemplateK0qqqq.c)
 *     McTemplateK0qbr0br0xx @ 0x1C01611AC (McTemplateK0qbr0br0xx.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C019C1AC (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpQueryForSingleProfile @ 0x1C01C0BE4 (WfpQueryForSingleProfile.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *a1,
        __int16 a2,
        int a3,
        int **a4,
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
  __int64 v23; // r12
  char StateEvent; // si
  char v27; // di
  char v28; // bl
  LONG v29; // eax
  void *v30; // rdx
  char v31; // si
  char v32; // di
  char v33; // bl
  LONG v34; // eax
  unsigned int v35; // r8d
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rbx
  PSLIST_ENTRY v39; // rax
  __int64 v40; // rcx
  PSLIST_ENTRY v41; // rbx
  unsigned int v42; // r8d
  __int64 v43; // r9
  __int64 v44; // rax
  __int64 v45; // rbx
  _SLIST_ENTRY *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  _SLIST_ENTRY *v49; // rbx
  __int64 v50; // rdi
  PSLIST_ENTRY v51; // r9
  __int64 v52; // r9
  __int64 v53; // rax
  __int64 v54; // rbx
  PSLIST_ENTRY v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // r8d
  __int64 v58; // r9
  __int64 v59; // rax
  __int64 v60; // rbx
  _SLIST_ENTRY *v61; // rax
  __int64 v62; // rcx
  char v63; // r11
  int v64; // eax
  PKSPIN_LOCK v65; // r10
  __int64 v66; // rax
  __int16 v67; // r10
  unsigned int v68; // r9d
  __int64 v69; // rcx
  int v70; // eax
  int v71; // eax
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  int v80; // ecx
  char v81; // cl
  int v82; // ebx
  int v83; // ebx
  unsigned int v84; // eax
  int v85; // ebx
  int v86; // ecx
  int v87; // ebx
  unsigned int v88; // eax
  ULONG_PTR v89; // r13
  unsigned int v90; // r15d
  unsigned int v91; // edi
  unsigned __int64 v92; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v94; // rcx
  _DWORD *v95; // rdx
  int v96; // ebx
  unsigned __int64 v97; // rbx
  void *v98; // rsi
  PSLIST_ENTRY v99; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _SLIST_ENTRY *v101; // r11
  char v102; // si
  char v103; // di
  char v104; // bl
  LONG v105; // eax
  unsigned __int64 v106; // r11
  char v107; // r13
  unsigned int v108; // r8d
  __int64 v109; // r9
  __int64 v110; // rax
  __int64 v111; // rbx
  __int64 v112; // rcx
  __int64 v113; // rdx
  _OWORD *v114; // rcx
  _OWORD *v115; // rax
  __int128 v116; // xmm1
  unsigned __int64 v117; // rbx
  ULONG_PTR v118; // r8
  _RTL_DYNAMIC_HASH_TABLE *v119; // rcx
  __int64 v120; // rcx
  __int64 v121; // rax
  PKSPIN_LOCK v122; // rbx
  char v123; // r9
  unsigned __int32 v124; // edx
  UCHAR v125; // al
  char v126; // dl
  int v127; // ecx
  int v128; // r8d
  volatile signed __int32 *v129; // r13
  _DWORD *v130; // rbx
  PKSPIN_LOCK v131; // rdi
  __int64 v132; // rdx
  int v133; // eax
  int v134; // r8d
  int v135; // eax
  int v136; // eax
  volatile signed __int32 *v137; // rax
  KSPIN_LOCK v138; // rax
  volatile signed __int32 *Next; // rcx
  volatile signed __int32 v140; // eax
  int v141; // ecx
  char *v142; // r8
  int v143; // eax
  unsigned __int64 v144; // rdx
  char **v145; // rcx
  char *v146; // rdx
  _SLIST_ENTRY *v147; // rax
  char v148; // r9
  unsigned __int32 v149; // edx
  _QWORD *p_Next; // rax
  __int64 v151; // rsi
  _QWORD *v152; // rcx
  __int64 v154; // rdi
  int *v155; // rax
  BOOL v156; // r13d
  unsigned int v157; // esi
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v159; // rdx
  __int64 v160; // r8
  PVOID v161; // rcx
  int v162; // ebx
  unsigned int ProfileIdFromPacketInbound; // eax
  int **v164; // rbx
  _SLIST_ENTRY *v165; // rbx
  __int64 v166; // r8
  int v167; // eax
  unsigned int v168; // edx
  int v169; // r8d
  int v170; // r9d
  int ThreadObjectCompartmentId; // edi
  KIRQL v172; // r13
  _QWORD **v173; // rcx
  _QWORD *j; // rax
  _QWORD *v175; // rbx
  KIRQL v176; // r13
  _QWORD *v177; // rax
  volatile signed __int32 *v178; // rdi
  bool v179; // cc
  int v180; // ebx
  KIRQL v181; // r13
  _QWORD **v182; // rcx
  _QWORD *k; // rax
  _QWORD *v184; // rdi
  KIRQL v185; // r13
  _QWORD *v186; // rax
  volatile signed __int32 *v187; // rbx
  int v188; // eax
  char v189; // di
  char v190; // al
  __int64 v191; // rdx
  _SLIST_ENTRY *v192; // rcx
  PKSPIN_LOCK v193; // rsi
  _SLIST_ENTRY *v194; // r9
  PSLIST_ENTRY *v195; // r8
  char *v196; // rbx
  _DWORD *v197; // rcx
  unsigned int v198; // r8d
  __int64 v199; // r9
  __int64 v200; // rax
  __int64 v201; // rbx
  _SLIST_ENTRY *v202; // rdi
  _QWORD *v203; // rcx
  unsigned int v204; // r8d
  __int64 v205; // r9
  __int64 v206; // rax
  __int64 v207; // rbx
  __int64 v208; // r9
  unsigned int v209; // r8d
  __int64 v210; // rax
  __int64 v211; // rbx
  void (__fastcall *v212)(_SLIST_ENTRY *, __int64); // rax
  char v214; // [rsp+43h] [rbp-BDh]
  char v215; // [rsp+44h] [rbp-BCh]
  volatile signed __int32 *v216; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v217; // [rsp+48h] [rbp-B8h]
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v221; // [rsp+68h] [rbp-98h]
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp-90h] BYREF
  PSLIST_ENTRY v223; // [rsp+78h] [rbp-88h]
  __int64 v224; // [rsp+80h] [rbp-80h]
  __int64 v225; // [rsp+88h] [rbp-78h]
  __int64 v226; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h]
  char *v228; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v229; // [rsp+A8h] [rbp-58h]
  ULONG_PTR v230; // [rsp+B0h] [rbp-50h]
  PVOID v231; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE *v232; // [rsp+C0h] [rbp-40h]
  PSLIST_ENTRY *v233; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v235[40]; // [rsp+E8h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+368h] [rbp+268h] BYREF
  struct _KLOCK_QUEUE_HANDLE v237; // [rsp+380h] [rbp+280h] BYREF
  struct _KLOCK_QUEUE_HANDLE v238; // [rsp+398h] [rbp+298h] BYREF
  struct _KLOCK_QUEUE_HANDLE v239; // [rsp+3B0h] [rbp+2B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v240; // [rsp+3C8h] [rbp+2C8h] BYREF
  _BYTE v241[128]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _BYTE v242[128]; // [rsp+460h] [rbp+360h] BYREF

  v23 = 0LL;
  SpinLock = a1;
  v224 = a5;
  v225 = a14;
  v226 = a21;
  *a22 = 0LL;
  v233 = a22;
  v232 = a23;
  v215 = 0;
  v214 = 0;
  v223 = 0LL;
  if ( !KeReadStateEvent(LowMemoryEvent) && !KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( (byte_1C0206F39 & 0x10) == 0 )
      goto LABEL_12;
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v27 = KeReadStateEvent(LowMemoryEvent);
    v28 = KeReadStateEvent(HighNonPagedPoolEvent);
    v29 = KeReadStateEvent(HighMemoryEvent);
    v30 = &HIGH_MEMORY;
    goto LABEL_11;
  }
  if ( (byte_1C0206F39 & 8) != 0 )
  {
    v31 = KeReadStateEvent(LowNonPagedPoolEvent);
    v32 = KeReadStateEvent(LowMemoryEvent);
    v33 = KeReadStateEvent(HighNonPagedPoolEvent);
    v34 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&LOW_MEMORY,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v34,
      v33,
      v32,
      v31);
  }
  if ( !LruCleanupDpcQueued )
    WfpLruCleanupDpc(0LL, 0LL);
  if ( (byte_1C0206F39 & 0x10) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v27 = KeReadStateEvent(LowMemoryEvent);
    v28 = KeReadStateEvent(HighNonPagedPoolEvent);
    v29 = KeReadStateEvent(HighMemoryEvent);
    v30 = &DPC_LOW_MEMORY;
LABEL_11:
    McTemplateK0qqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v30,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v29,
      v28,
      v27,
      StateEvent);
  }
LABEL_12:
  memset(v235, 0, sizeof(v235));
  v35 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  if ( a2 == 2 )
  {
    v52 = *((_QWORD *)V4AddressLookasideList + 4);
    v53 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( v35 < *(_DWORD *)V4AddressLookasideList )
      v53 = v35;
    v54 = *(_QWORD *)(v52 + 8 * v53);
    if ( !*(_BYTE *)(v54 + 112) )
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, *(_QWORD *)(v52 + 8 * v53));
    ++*(_DWORD *)(v54 + 20);
    v55 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v54);
    ListEntry = v55;
    if ( !v55 )
    {
      ++*(_DWORD *)(v54 + 24);
      v55 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v54 + 48))(
                            *(unsigned int *)(v54 + 36),
                            *(unsigned int *)(v54 + 44),
                            *(unsigned int *)(v54 + 40),
                            v54);
      ListEntry = v55;
    }
    v41 = v55;
    if ( !v55 )
      v23 = WfpReportSysErrorAsNtStatus(v56, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v23 )
      goto LABEL_22;
    v57 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v58 = *((_QWORD *)V4AddressLookasideList + 4);
    v59 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( v57 < *(_DWORD *)V4AddressLookasideList )
      v59 = v57;
    v60 = *(_QWORD *)(v58 + 8 * v59);
    if ( !*(_BYTE *)(v60 + 112) )
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, *(_QWORD *)(v58 + 8 * v59));
    ++*(_DWORD *)(v60 + 20);
    v61 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v60);
    v223 = v61;
    if ( !v61 )
    {
      ++*(_DWORD *)(v60 + 24);
      v61 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v60 + 48))(
                              *(unsigned int *)(v60 + 36),
                              *(unsigned int *)(v60 + 44),
                              *(unsigned int *)(v60 + 40),
                              v60);
      v223 = v61;
    }
    v49 = v61;
    if ( v61 )
      v23 = 0LL;
    else
      v23 = WfpReportSysErrorAsNtStatus(v62, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v23 )
      goto LABEL_33;
    v50 = v224;
    v51 = ListEntry;
    LODWORD(ListEntry->Next) = ***(_DWORD ***)(v224 + 16);
    LODWORD(v49->Next) = *a7;
    LODWORD(v235[31]) = 4;
  }
  else
  {
    v36 = *((_QWORD *)V6AddressLookasideList + 4);
    v37 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
    if ( v35 < *(_DWORD *)V6AddressLookasideList )
      v37 = v35;
    v38 = *(_QWORD *)(v36 + 8 * v37);
    if ( !*(_BYTE *)(v38 + 112) )
      PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, *(_QWORD *)(v36 + 8 * v37));
    ++*(_DWORD *)(v38 + 20);
    v39 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v38);
    ListEntry = v39;
    if ( !v39 )
    {
      ++*(_DWORD *)(v38 + 24);
      v39 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v38 + 48))(
                            *(unsigned int *)(v38 + 36),
                            *(unsigned int *)(v38 + 44),
                            *(unsigned int *)(v38 + 40),
                            v38);
      ListEntry = v39;
    }
    v41 = v39;
    if ( !v39 )
      v23 = WfpReportSysErrorAsNtStatus(v40, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v23 )
    {
LABEL_22:
      WfpReportError(v23, "WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_332;
    }
    v42 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v43 = *((_QWORD *)V6AddressLookasideList + 4);
    v44 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
    if ( v42 < *(_DWORD *)V6AddressLookasideList )
      v44 = v42;
    v45 = *(_QWORD *)(v43 + 8 * v44);
    if ( !*(_BYTE *)(v45 + 112) )
      PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, *(_QWORD *)(v43 + 8 * v44));
    ++*(_DWORD *)(v45 + 20);
    v46 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v45);
    v223 = v46;
    if ( !v46 )
    {
      ++*(_DWORD *)(v45 + 24);
      v46 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v45 + 48))(
                              *(unsigned int *)(v45 + 36),
                              *(unsigned int *)(v45 + 44),
                              *(unsigned int *)(v45 + 40),
                              v45);
      v223 = v46;
    }
    v49 = v46;
    if ( v46 )
      v23 = 0LL;
    else
      v23 = WfpReportSysErrorAsNtStatus(v47, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v23 )
    {
LABEL_33:
      WfpReportError(v23, "WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_331;
    }
    v50 = v224;
    v51 = ListEntry;
    *ListEntry = *(PSLIST_ENTRY)**(_QWORD **)(v224 + 16);
    *v49 = *(_SLIST_ENTRY *)a7;
    LODWORD(v235[31]) = 16;
  }
  v63 = a13;
  v64 = LODWORD(v235[2]) | 2;
  BYTE2(v235[39]) = 0;
  LODWORD(v235[2]) |= 2u;
  if ( a13 )
    LODWORD(v235[2]) = v64 | 0x100000;
  if ( a9 )
  {
    LOBYTE(v48) = 1;
    WfpAleModifyFlagsAtomic(&v235[2], 0x1000000LL, v48);
  }
  v65 = SpinLock;
  if ( (SpinLock[4] & 0x10) != 0 )
  {
    LOBYTE(v48) = 1;
    WfpAleModifyFlagsAtomic(&v235[2], 16LL, v48);
  }
  BYTE4(v235[31]) = a19;
  BYTE5(v235[31]) = a20;
  v66 = *(_QWORD *)(v50 + 8);
  *((_QWORD *)&v235[31] + 1) = v65;
  v67 = a2;
  *((_QWORD *)&v235[30] + 1) = v51;
  WORD4(v235[2]) = a2;
  v68 = 0x10000;
  DWORD2(v235[1]) = a3;
  *(_QWORD *)&v235[1] = v49;
  LOBYTE(v235[39]) = v63;
  v69 = *(_QWORD *)(v66 + 16);
  v70 = 16;
  *(_QWORD *)&v235[30] = v69;
  if ( a2 == 2 )
    v70 = 4;
  LODWORD(v235[31]) = v70;
  if ( a16 )
  {
    v71 = *(_DWORD *)(a16 + 32);
    v72 = *(_OWORD *)(a16 + 152);
    *(_OWORD *)((char *)&v235[8] + 8) = *(_OWORD *)(a16 + 136);
    v73 = *(_OWORD *)(a16 + 168);
    *(_OWORD *)((char *)&v235[9] + 8) = v72;
    v74 = *(_OWORD *)(a16 + 184);
    *(_OWORD *)((char *)&v235[10] + 8) = v73;
    v75 = *(_OWORD *)(a16 + 200);
    *(_OWORD *)((char *)&v235[11] + 8) = v74;
    v76 = *(_OWORD *)(a16 + 216);
    *(_OWORD *)((char *)&v235[12] + 8) = v75;
    v77 = *(_OWORD *)(a16 + 232);
    *(_OWORD *)((char *)&v235[13] + 8) = v76;
    *((_QWORD *)&v235[15] + 1) = *(_QWORD *)(a16 + 248);
    *(_OWORD *)((char *)&v235[14] + 8) = v77;
    if ( (v71 & 0x8000) != 0 )
    {
      LOBYTE(v48) = 1;
      WfpAleModifyFlagsAtomic(&v235[2], 0x8000LL, v48);
      v71 = *(_DWORD *)(a16 + 32);
    }
    if ( (v71 & v68) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v235[2], v68);
      v71 = *(_DWORD *)(a16 + 32);
    }
    if ( (v71 & 0x2000000) != 0 )
    {
      LOBYTE(v48) = 1;
      WfpAleModifyFlagsAtomic(&v235[2], 0x2000000LL, v48);
      v71 = *(_DWORD *)(a16 + 32);
    }
    if ( (v71 & 0x4000000) != 0 )
    {
      LOBYTE(v48) = 1;
      WfpAleModifyFlagsAtomic(&v235[2], 0x4000000LL, v48);
      v71 = *(_DWORD *)(a16 + 32);
    }
    if ( (v71 & 0x8000000) != 0 )
    {
      LOBYTE(v48) = 1;
      WfpAleModifyFlagsAtomic(&v235[2], 0x8000000LL, v48);
    }
    v78 = *(_OWORD *)(a16 + 448);
    v79 = *(_OWORD *)(a16 + 464);
    HIDWORD(v235[27]) = *(_DWORD *)(a16 + 444);
    v235[28] = v78;
    v235[29] = v79;
  }
  v80 = DWORD2(v235[16]);
  if ( a18 )
    v80 = a18;
  DWORD2(v235[16]) = v80;
  if ( v67 == 2 && a3 == 1 || v67 == 23 && a3 == 58 )
  {
    v81 = *(_BYTE *)(a10 + 4);
    HIDWORD(v235[2]) = *(_DWORD *)a10;
    BYTE1(v235[36]) = *(_BYTE *)(a10 + 5);
    LOBYTE(v235[36]) = v81;
    BYTE2(v235[36]) = v81;
  }
  else
  {
    WORD5(v235[2]) = a6;
    WORD6(v235[2]) = a8;
  }
  v82 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, *(_QWORD *)&v235[1], LODWORD(v235[31]), 0LL);
  v83 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v235[2] + 12, 4LL, 0LL) ^ v82;
  v84 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v235[2] + 10, 2LL, 0LL);
  v85 = v84 ^ v83;
  if ( DWORD2(v235[1]) == 58 )
  {
    if ( WORD4(v235[2]) != 23
      || (unsigned __int8)(LOBYTE(v235[36]) + 123) <= 3u
      || (unsigned __int8)(LOBYTE(v235[36]) + 0x80) <= 1u )
    {
      goto LABEL_93;
    }
  }
  else
  {
    if ( DWORD2(v235[1]) != 1 )
      goto LABEL_93;
    if ( WORD4(v235[2]) != 2 )
      goto LABEL_93;
    LOBYTE(v84) = v235[36];
    if ( LOBYTE(v235[36]) <= 0x12u )
    {
      v86 = 419585;
      if ( _bittest(&v86, v84) )
        goto LABEL_93;
    }
  }
  v87 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v235[36], 1LL, 0LL) ^ v85;
  v85 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v235[36] + 1, 1LL, 0LL) ^ v87;
LABEL_93:
  v88 = v85 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v235[31] + 8, 8LL, 0LL) | 0x80000000;
  v89 = v88;
  v230 = v88;
  v90 = *((_DWORD *)pRemoteEndpointTable + 2);
  v91 = v88 & v90;
  v92 = (unsigned __int64)(v88 & v90) << 7;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v92 + 64), &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v94 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v89 = v230;
    *(_QWORD *)(v94 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v94 = 4;
  }
  v95 = pRemoteEndpointTable;
  if ( v90 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock((char *)v95 + v92 + 64, &LockState);
      v96 = *((_DWORD *)pRemoteEndpointTable + 2);
      v91 = v89 & v96;
      v92 = (unsigned __int64)((unsigned int)v89 & v96) << 7;
      WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + v92 + 64, &LockState);
      v95 = pRemoteEndpointTable;
    }
    while ( v96 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  if ( CurrentLifeTimeThresholdIndex < 3 && v95[23] * v95[1] > (unsigned int)nFlows[CurrentLifeTimeThresholdIndex] )
    ++CurrentLifeTimeThresholdIndex;
  v97 = (unsigned __int64)v91 << 7;
  v98 = (void *)v91;
  v229 = v91;
  v99 = 0LL;
  v221 = v97;
  if ( !v89 )
    v89 = -1LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)v95 + v97 + 72), v89, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v97 + 72), &Context) )
  {
    if ( WfpAlepIsSameEndpoint((__int64)&i[-25].Signature, (__int64)v235) )
    {
      v99 = v101;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v97 + 128))
                    / 0x3E8) > (unsigned __int64)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    if ( (byte_1C0206F39 & 0x20) != 0 )
    {
      v102 = KeReadStateEvent(LowNonPagedPoolEvent);
      v103 = KeReadStateEvent(LowMemoryEvent);
      v104 = KeReadStateEvent(HighNonPagedPoolEvent);
      v105 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_CLEANUP,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v105,
        v104,
        v103,
        v102);
      v98 = (void *)v229;
    }
    LruCleanupDpcQueued = 1;
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, v98);
  }
  if ( !v99 )
    goto LABEL_117;
  if ( (v235[2] & 0x8000) == 0 )
  {
    v228 = (char *)(&v99[6].Next + 1);
    if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(&v99[6].Next + 1, 1LL) )
      goto LABEL_117;
LABEL_126:
    v107 = 0;
    if ( ((__int64)v99[2].Next & 0x8000) == 0 )
      _InterlockedExchange64(
        (volatile __int64 *)&v99[34].Next + 1,
        (unsigned __int64)((MEMORY[0xFFFFF78000000008] * (unsigned __int128)v106) >> 64) >> 11);
    if ( !*((_QWORD *)&v99[13].Next + 1) && *((_QWORD *)&v235[13] + 1) )
    {
      *((_QWORD *)&v99[13].Next + 1) = *((_QWORD *)&v235[13] + 1);
      *(_QWORD *)(a16 + 216) = 0LL;
    }
    goto LABEL_305;
  }
  if ( (unsigned __int8)WfpAleIncrementWaitRefEx(&v99[6].Next + 1, 2LL) )
    goto LABEL_126;
LABEL_117:
  v107 = 1;
  *(_QWORD *)(a16 + 216) = 0LL;
  *(_QWORD *)(a16 + 224) = 0LL;
  v108 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v109 = *((_QWORD *)RemoteEndpointLookasideList + 4);
  v110 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
  if ( v108 < *(_DWORD *)RemoteEndpointLookasideList )
    v110 = v108;
  v111 = *(_QWORD *)(v109 + 8 * v110);
  if ( !*(_BYTE *)(v111 + 112) )
    PplpLazyInitializeLookasideList((__int64)RemoteEndpointLookasideList, *(_QWORD *)(v109 + 8 * v110));
  ++*(_DWORD *)(v111 + 20);
  v99 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v111);
  if ( !v99 )
  {
    ++*(_DWORD *)(v111 + 24);
    v99 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v111 + 48))(
                          *(unsigned int *)(v111 + 36),
                          *(unsigned int *)(v111 + 44),
                          *(unsigned int *)(v111 + 40),
                          v111);
  }
  if ( v99 )
    v23 = 0LL;
  else
    v23 = WfpReportSysErrorAsNtStatus(v112, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v23 )
  {
    WfpReportError(v23, "WfpAllocateFromPerProcessorLookasideList");
    v189 = 0;
    v190 = 0;
    goto LABEL_308;
  }
  memset(v99, 0, 0x280uLL);
  v113 = 5LL;
  v114 = v235;
  v115 = v99;
  do
  {
    *v115 = *v114;
    v115[1] = v114[1];
    v115[2] = v114[2];
    v115[3] = v114[3];
    v115[4] = v114[4];
    v115[5] = v114[5];
    v115[6] = v114[6];
    v115 += 8;
    v116 = v114[7];
    v114 += 8;
    *(v115 - 1) = v116;
    --v113;
  }
  while ( v113 );
  v117 = v221;
  v23 = 0LL;
  *((_QWORD *)&v99[37].Next + 1) = v230;
  v118 = *((_QWORD *)&v99[37].Next + 1);
  v119 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)pRemoteEndpointTable + v221 + 72);
  if ( !v118 )
  {
    *((_QWORD *)&v99[37].Next + 1) = -1LL;
    v118 = -1LL;
  }
  if ( !RtlInsertEntryHashTable(v119, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(&v99[36].Next + 1), v118, 0LL) )
  {
    v121 = WfpReportSysErrorAsNtStatus(v120, "RtlCreateHashTable", 3221225495LL);
    v23 = v121;
    if ( v121 )
      WfpReportError(v121, "WfpHashtableInsert");
  }
  if ( v23 )
  {
    v189 = 0;
    v190 = 0;
    goto LABEL_309;
  }
  v122 = SpinLock;
  v216 = (volatile signed __int32 *)(SpinLock + 13);
  v123 = *((_BYTE *)SpinLock + 109);
  do
  {
    v124 = *v216;
    if ( (*v216 & 2) != 0 || (v124 & 1) == 0 && (v123 || v124 < 4) )
    {
      v23 = WfpReportAppErrorAsNtStatus(v120, "WfpAleInsertRemoteEndpoint", 3221225473LL);
      goto LABEL_148;
    }
    v120 = v124 + 4;
  }
  while ( v124 != _InterlockedCompareExchange(v216, v120, v124) );
  if ( (byte_1C0206F39 & 4) != 0 )
  {
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      *((unsigned __int16 *)&v99[2].Next + 4),
      (unsigned int)v242,
      *((_QWORD *)&v99[30].Next + 1),
      scopeid_unspecified.0,
      *((_WORD *)&v99[2].Next + 5));
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      *((unsigned __int16 *)&v99[2].Next + 4),
      (unsigned int)v241,
      v99[1].Next,
      scopeid_unspecified.0,
      *((_WORD *)&v99[2].Next + 6));
    if ( (byte_1C0206F39 & 4) != 0 )
    {
      v125 = SOCKADDR_SIZE(*((_WORD *)&v99[2].Next + 4));
      McTemplateK0qbr0br0xx(
        v127,
        (unsigned int)&REMOTEENDPOINT_INSERT,
        v128,
        v125,
        (__int64)v242,
        (__int64)v241,
        (char)v98,
        v126);
    }
  }
  WfpAleInitializeEpochContext(
    a2,
    *((_DWORD *)v122 + 6),
    (*((_DWORD *)v122 + 8) >> 4) & 1,
    a11,
    a12,
    (_DWORD *)(a16 + 384),
    (__int64)(&v99[20].Next + 1));
  v129 = (volatile signed __int32 *)&v99[2];
  _InterlockedOr((volatile signed __int32 *)&v99[2], 0x1000u);
  *((_DWORD *)&v99[6].Next + 2) = 1;
  *((_QWORD *)&v99[7].Next + 1) = WfpAleFreeRemoteEndpoint;
  *((_WORD *)&v99[6].Next + 6) = 256;
  v99[7].Next = v99;
  if ( !*(_QWORD *)(a16 + 72) )
  {
    v23 = KfdAleInitializeFlowTable(&v99[3], 0LL);
    if ( v23 )
      goto LABEL_307;
LABEL_158:
    v130 = &v99[6].Next + 1;
    *((_DWORD *)&v99[6].Next + 2) += 4;
    KeInitializeSpinLock((PKSPIN_LOCK)v99);
    *((_DWORD *)&v99->Next + 2) = 0;
    v23 = 0LL;
    v131 = SpinLock;
    v132 = 4LL;
    v133 = *((_DWORD *)SpinLock + 42);
    if ( (v133 & 4) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(v99);
      v133 = *((_DWORD *)v131 + 42);
      v132 = 4LL;
    }
    v134 = 0x4000;
    *((_DWORD *)&v99[10].Next + 2) |= v133 & 0x7000884;
    if ( (v131[4] & 0x4000) != 0 )
      _InterlockedOr(v129, 0x4000u);
    v135 = *((_DWORD *)v131 + 9);
    if ( (v135 & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v99[2].Next + 1, 1u);
      v135 = *((_DWORD *)v131 + 9);
    }
    if ( (v135 & 2) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v99[2].Next + 1, 2u);
    v136 = *((_DWORD *)v131 + 42);
    if ( (v136 & 4) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(v99);
      v136 = *((_DWORD *)v131 + 42);
    }
    if ( (v136 & 0x1000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v99[10].Next + 2, 0x1000000u);
      v136 = *((_DWORD *)v131 + 42);
    }
    if ( (v136 & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v99[10].Next + 2, 0x10u);
    if ( (v131[4] & 0x10000) != 0 )
      _InterlockedOr(v129, 0x10000u);
    v137 = (volatile signed __int32 *)v131[16];
    if ( v137 )
    {
      v99[8].Next = (_SLIST_ENTRY *)v137;
      _InterlockedAdd(v137, 1u);
      if ( !v99[14].Next )
      {
        v138 = v131[28];
        if ( v138 )
        {
          v99[14].Next = (_SLIST_ENTRY *)v138;
          _InterlockedAdd((volatile signed __int32 *)(v138 + 24), 1u);
        }
      }
      Next = (volatile signed __int32 *)v99[8].Next[7].Next;
      if ( Next )
        _InterlockedAdd(Next, 1u);
    }
    if ( v226 )
    {
      v23 = WfpAleProcessPostClassifySocketOptions((__int64)v99, v226);
      if ( v23 )
        goto LABEL_362;
      v134 = 0x4000;
    }
    LOBYTE(v132) = a13;
    if ( a13 && a19 == 1 && (v140 = *v129, (*v129 & v134) != 0) )
    {
      v141 = 1;
    }
    else
    {
      v140 = *v129;
      v141 = 0;
    }
    if ( (v140 & 0x8000) != 0 || v141 )
    {
      HIDWORD(v99[39].Next) = a17;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock(v131, &LockHandle);
      while ( *((_DWORD *)v131 + 2) )
        ;
      v143 = a17;
      v144 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      if ( !a17 )
        v143 = (BYTE4(v99[31].Next) & 2) != 0 ? 5 : 60;
      *((_DWORD *)&v99[33].Next + 3) = v143;
      v145 = (char **)(&v99[32].Next + 1);
      *((_QWORD *)&v99[34].Next + 1) = v144;
      v146 = (char *)pRemoteEndpointTable + v221 + 112;
      v147 = (_SLIST_ENTRY *)*((_QWORD *)v146 + 1);
      if ( (char *)v147->Next != v146 )
        goto LABEL_340;
      v99[33].Next = v147;
      *v145 = v146;
      v147->Next = (_SLIST_ENTRY *)v145;
      v217 = (volatile signed __int32 *)(&v99[6].Next + 1);
      *((_QWORD *)v146 + 1) = v145;
      v148 = *((_BYTE *)&v99[6].Next + 13);
      do
      {
        v149 = *v217;
        if ( (*v217 & 2) != 0 || (v149 & 1) == 0 && (v148 || v149 < 4) )
          break;
        v142 = (char *)(&v99[6].Next + 1);
      }
      while ( v149 != _InterlockedCompareExchange(v217, v149 + 4, v149) );
      p_Next = &v99[38].Next;
      v129 = (volatile signed __int32 *)&v99[2];
      v151 = v131[70] + 16 * v229;
      v214 = 1;
      v152 = *(_QWORD **)(v151 + 8);
      if ( *v152 != v151 )
        goto LABEL_340;
      *((_QWORD *)&v99[38].Next + 1) = v152;
      LOBYTE(v142) = 1;
      *p_Next = v151;
      *v152 = p_Next;
      *(_QWORD *)(v151 + 8) = p_Next;
      WfpAleModifyFlagsAtomic(&v99[2], 0x20000LL, v142);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      LOBYTE(v132) = a13;
    }
    if ( !a4 )
      goto LABEL_301;
    if ( (_BYTE)v132 )
    {
      v154 = v225;
      a15 = 0LL;
    }
    else
    {
      v154 = 0LL;
    }
    v155 = a4[5];
    v156 = (_BYTE)v132 == 0;
    v231 = 0LL;
    v157 = 0;
    LODWORD(v229) = v156;
    if ( v155[5] == 131 )
    {
      if ( v154 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               (_DWORD)a4,
                                               v224,
                                               0,
                                               v154,
                                               (__int64)&v231,
                                               0LL);
        v161 = v231;
        v162 = OutgoingPhysicalInterfaceForTunnel;
        if ( v231 )
        {
          v157 = *((_DWORD *)v231 + 12);
          IppDereferenceInterface(v231);
        }
        if ( v162 == -1073741802 || v162 == -1073741267 )
        {
          LOBYTE(v160) = 1;
          IppResolveNeighbor(v154, 0LL, v160, 0LL);
        }
        if ( v157 || a4[5][6] != 14 )
          goto LABEL_219;
        ProfileIdFromPacketInbound = WfpQueryForSingleProfile(v161, v159, v160);
      }
      else
      {
        if ( !a15 )
          goto LABEL_219;
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a4, v132, a15);
      }
      v157 = ProfileIdFromPacketInbound;
LABEL_219:
      v164 = a4;
LABEL_220:
      v165 = (_SLIST_ENTRY *)v164[2];
      memset(&v99[17], 0, 0x28uLL);
      v99[17].Next = v165;
      if ( (unsigned int)EvaluateCurrentState(&reg_FeatureDescriptors_a) )
      {
        LOWORD(v99[18].Next) = 257;
        HIDWORD(v99[18].Next) = v157;
      }
      else
      {
        LOBYTE(v166) = 1;
        AlepEdgeIFCacheActionOld(&v99[17], v156, v166);
      }
      *((_DWORD *)&v99[18].Next + 3) = v157;
      v129 = (volatile signed __int32 *)&v99[2];
      v188 = *((_DWORD *)&v99[23].Next + 2);
      v130 = &v99[6].Next + 1;
      *((_BYTE *)&v99[18].Next + 8) |= 1u;
      LODWORD(v99[19].Next) = v188;
LABEL_301:
      *v130 += 4;
      if ( (*v129 & 0x8000) != 0 )
        *v130 += 4;
      v107 = 1;
      if ( v232 )
        *v232 = 1;
LABEL_305:
      v215 = v107;
      *v233 = v99;
LABEL_148:
      v189 = 0;
      v190 = v107;
      if ( v23 )
        goto LABEL_308;
      goto LABEL_327;
    }
    if ( v154 || !a15 )
    {
      v164 = a4;
      v157 = *((_DWORD *)a4 + 12);
      goto LABEL_220;
    }
    v167 = *(_DWORD *)(a15 + 272);
    v168 = 0;
    v169 = 0;
    LODWORD(v225) = 0;
    v170 = 0;
    LODWORD(v224) = 0;
    LODWORD(v228) = v167;
    if ( !v167 )
    {
LABEL_293:
      v157 = v168;
      goto LABEL_294;
    }
    ThreadObjectCompartmentId = **a4;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v172 = KfRaiseIrql(2u);
    _InterlockedAdd(&dword_1C01FD858, 1u);
    if ( !KeTestSpinLock(&qword_1C01FD850) )
    {
      _InterlockedDecrement(&dword_1C01FD858);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD850, &v237);
      _InterlockedAdd(&dword_1C01FD858, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v237);
    }
    v173 = (_QWORD **)(qword_1C01FD848 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD844 - 1)));
    for ( j = *v173; ; j = (_QWORD *)*j )
    {
      if ( j == v173 )
      {
        v175 = 0LL;
        goto LABEL_236;
      }
      v175 = j - 6;
      if ( *((_DWORD *)j - 12) == ThreadObjectCompartmentId )
        break;
    }
    _InterlockedAdd((volatile signed __int32 *)v175 + 8, 1u);
LABEL_236:
    _InterlockedDecrement(&dword_1C01FD858);
    KeLowerIrql(v172);
    if ( !v175 )
      goto LABEL_250;
    v176 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)v175 + 38, 1u);
    if ( !KeTestSpinLock(v175 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v175 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v175 + 18, &v238);
      _InterlockedAdd((volatile signed __int32 *)v175 + 38, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v238);
    }
    v177 = (_QWORD *)v175[20];
    if ( v177 == v175 + 20 )
    {
LABEL_242:
      v178 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v178 = (volatile signed __int32 *)(v177 - 21);
        if ( *((_DWORD *)v177 - 40) == (_DWORD)v228 )
          break;
        v177 = (_QWORD *)*v177;
        if ( v177 == v175 + 20 )
          goto LABEL_242;
      }
      _InterlockedAdd(v178 + 36, 1u);
    }
    _InterlockedDecrement((volatile signed __int32 *)v175 + 38);
    KeLowerIrql(v176);
    if ( *((int *)v175 + 8) <= 0 )
LABEL_253:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v175 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v175[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v175);
    if ( !v178 )
LABEL_250:
      v178 = 0LL;
    if ( v178 )
    {
      v179 = *((_DWORD *)v178 + 36) <= 0;
      v157 = *((_DWORD *)v178 + 12);
      LODWORD(v224) = 1;
      if ( v179 )
        goto LABEL_253;
      if ( _InterlockedExchangeAdd(v178 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v178 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v178);
    }
    v180 = **a4;
    if ( !v180 )
      v180 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v181 = KfRaiseIrql(2u);
    _InterlockedAdd(dword_1C01F7D88, 1u);
    if ( !KeTestSpinLock(&qword_1C01F7D80) )
    {
      _InterlockedDecrement(dword_1C01F7D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v239);
      _InterlockedAdd(dword_1C01F7D88, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v239);
    }
    v182 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v180 & (unsigned int)(dword_1C01F7D74 - 1)));
    for ( k = *v182; ; k = (_QWORD *)*k )
    {
      if ( k == v182 )
      {
        v184 = 0LL;
        goto LABEL_265;
      }
      v184 = k - 6;
      if ( *((_DWORD *)k - 12) == v180 )
        break;
    }
    _InterlockedAdd((volatile signed __int32 *)v184 + 8, 1u);
LABEL_265:
    _InterlockedDecrement(dword_1C01F7D88);
    KeLowerIrql(v181);
    if ( !v184 )
      goto LABEL_279;
    v185 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)v184 + 38, 1u);
    if ( !KeTestSpinLock(v184 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v184 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v184 + 18, &v240);
      _InterlockedAdd((volatile signed __int32 *)v184 + 38, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v240);
    }
    v186 = (_QWORD *)v184[20];
    if ( v186 == v184 + 20 )
    {
LABEL_271:
      v187 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v187 = (volatile signed __int32 *)(v186 - 21);
        if ( *((_DWORD *)v186 - 40) == (_DWORD)v228 )
          break;
        v186 = (_QWORD *)*v186;
        if ( v186 == v184 + 20 )
          goto LABEL_271;
      }
      _InterlockedAdd(v187 + 36, 1u);
    }
    _InterlockedDecrement((volatile signed __int32 *)v184 + 38);
    KeLowerIrql(v185);
    if ( *((int *)v184 + 8) <= 0 )
LABEL_282:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v184 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v184[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v184);
    if ( !v187 )
LABEL_279:
      v187 = 0LL;
    if ( v187 )
    {
      v179 = *((_DWORD *)v187 + 36) <= 0;
      v170 = 1;
      v168 = *((_DWORD *)v187 + 12);
      LODWORD(v225) = v168;
      if ( v179 )
        goto LABEL_282;
      if ( _InterlockedExchangeAdd(v187 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v187 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v187);
        v168 = v225;
        v170 = 1;
      }
    }
    else
    {
      v168 = v225;
      v170 = v225;
    }
    v169 = v224;
    if ( (_DWORD)v224 )
    {
      if ( !v170 )
      {
LABEL_294:
        if ( v169 )
        {
LABEL_297:
          v156 = v229;
          goto LABEL_219;
        }
LABEL_295:
        if ( !v170 )
          v157 = *((_DWORD *)a4 + 12);
        goto LABEL_297;
      }
    }
    else if ( !v170 )
    {
      goto LABEL_292;
    }
    if ( !(_DWORD)v224 )
    {
      v157 = v168;
      goto LABEL_295;
    }
LABEL_292:
    if ( v157 < v168 )
      goto LABEL_294;
    goto LABEL_293;
  }
  KfdAleRemoveFlowContextTable();
  v23 = KfdAleInitializeFlowTable(&v99[3], *(_QWORD *)(a16 + 72));
  if ( !v23 )
  {
    *((_QWORD *)&v99[5].Next + 1) = *(_QWORD *)(a16 + 88);
    *(_QWORD *)(a16 + 88) = 0LL;
    *(_QWORD *)(a16 + 72) = 0LL;
    goto LABEL_158;
  }
LABEL_307:
  v107 = 1;
  v190 = 1;
  v189 = 1;
LABEL_308:
  v117 = v221;
LABEL_309:
  if ( v99 && v107 )
  {
    if ( v190 )
      RtlRemoveEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v117 + 72),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(&v99[36].Next + 1),
        0LL);
    if ( v214 )
    {
      v191 = *((_QWORD *)&v99[32].Next + 1);
      v192 = v99[33].Next;
      if ( *(PSLIST_ENTRY *)(v191 + 8) == (PSLIST_ENTRY)(&v99[32].Next + 1)
        && v192->Next == (_SLIST_ENTRY *)(&v99[32].Next + 1) )
      {
        v192->Next = (_SLIST_ENTRY *)v191;
        *(_QWORD *)(v191 + 8) = v192;
        WfpAleDecrementWaitRef((__int64)(&v99[6].Next + 1));
        goto LABEL_317;
      }
LABEL_340:
      __fastfail(3u);
    }
LABEL_317:
    v193 = SpinLock;
    if ( ((__int64)v99[2].Next & 0x20000) != 0 )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)v193 + 2) )
        ;
      v194 = v99[38].Next;
      v195 = (PSLIST_ENTRY *)*((_QWORD *)&v99[38].Next + 1);
      if ( *(&v194->Next + 1) != &v99[38] || *v195 != &v99[38] )
        goto LABEL_340;
      *v195 = v194;
      *((_QWORD *)&v194->Next + 1) = v195;
      WfpAleModifyFlagsAtomic(&v99[2], 0x20000LL, 0LL);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( v215 )
    {
      WfpAleDisableWaitRef(&v99[6].Next + 1);
      WfpAleDecrementWaitRef((__int64)(&v99[6].Next + 1));
    }
    if ( v189 )
      WfpAleDecrementWaitRef((__int64)(v193 + 13));
  }
LABEL_327:
  v196 = (char *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v197 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v197 == 4 )
      *v197 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v196[v221 + 64], &LockState);
  if ( !v107 )
  {
LABEL_331:
    v41 = ListEntry;
LABEL_332:
    if ( a2 == 2 )
    {
      if ( v41 )
      {
        v198 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v199 = *((_QWORD *)V4AddressLookasideList + 4);
        v200 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
        if ( v198 < *(_DWORD *)V4AddressLookasideList )
          v200 = v198;
        v201 = *(_QWORD *)(v199 + 8 * v200);
        if ( !*(_BYTE *)(v201 + 112) )
          PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, *(_QWORD *)(v199 + 8 * v200));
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
      v202 = v223;
      if ( v223 )
      {
        v203 = V4AddressLookasideList;
        goto LABEL_354;
      }
    }
    else
    {
      if ( v41 )
      {
        v204 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v205 = *((_QWORD *)V6AddressLookasideList + 4);
        v206 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
        if ( v204 < *(_DWORD *)V6AddressLookasideList )
          v206 = v204;
        v207 = *(_QWORD *)(v205 + 8 * v206);
        if ( !*(_BYTE *)(v207 + 112) )
          PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, *(_QWORD *)(v205 + 8 * v206));
        ++*(_DWORD *)(v207 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v207) < *(_WORD *)(v207 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v207, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v207 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v207 + 56))(ListEntry, v207);
        }
      }
      v202 = v223;
      if ( v223 )
      {
        v203 = V6AddressLookasideList;
LABEL_354:
        v208 = v203[4];
        v209 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v210 = (unsigned int)(*(_DWORD *)v203 - 1);
        if ( v209 < *(_DWORD *)v203 )
          v210 = v209;
        v211 = *(_QWORD *)(v208 + 8 * v210);
        if ( !*(_BYTE *)(v211 + 112) )
          PplpLazyInitializeLookasideList((__int64)v203, *(_QWORD *)(v208 + 8 * v210));
        ++*(_DWORD *)(v211 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v211) < *(_WORD *)(v211 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v211, v202);
        }
        else
        {
          v212 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v211 + 56);
          ++*(_DWORD *)(v211 + 32);
          v212(v202, v211);
        }
      }
    }
  }
  if ( v23 )
LABEL_362:
    WfpReportError(v23, "WfpAleInsertRemoteEndpoint");
  return v23;
}
