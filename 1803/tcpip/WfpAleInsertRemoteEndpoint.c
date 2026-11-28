/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C000B79C
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000AA4C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C000CBE8 (IppFindCompartmentByIdUnderLock.c)
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0048F98 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlepIsSameEndpoint @ 0x1C004F260 (WfpAlepIsSameEndpoint.c)
 *     WfpAleInitializeEpochContext @ 0x1C0053D6C (WfpAleInitializeEpochContext.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpLruCleanupDpc @ 0x1C0077AB8 (WfpLruCleanupDpc.c)
 *     WfpAleDisableWaitRef @ 0x1C0078AD0 (WfpAleDisableWaitRef.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0qqqq @ 0x1C0112654 (McTemplateK0qqqq.c)
 *     McTemplateK0qbbxx @ 0x1C012DD4C (McTemplateK0qbbxx.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C0175144 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01A86A4 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C01A8AE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A8B88 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *a1,
        unsigned __int16 a2,
        int a3,
        int **a4,
        __int64 a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8,
        __int64 a9,
        unsigned __int16 a10,
        int a11,
        char a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        int a16,
        int a17,
        char a18,
        char a19,
        __int64 a20,
        PSLIST_ENTRY *a21,
        _BYTE *a22)
{
  __int64 v22; // r12
  unsigned int v25; // r8d
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rbx
  PSLIST_ENTRY v29; // rax
  __int64 v30; // rcx
  PSLIST_ENTRY v31; // rbx
  unsigned int v32; // r8d
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rbx
  _SLIST_ENTRY *v36; // rax
  __int64 v37; // rcx
  _SLIST_ENTRY *v38; // rbx
  __int64 v39; // r9
  PSLIST_ENTRY v40; // r8
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // eax
  int v45; // eax
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  int v52; // ecx
  int v53; // ebx
  int v54; // ebx
  unsigned int v55; // eax
  int v56; // ebx
  unsigned int v57; // eax
  ULONG_PTR v58; // r13
  unsigned int v59; // r14d
  unsigned __int64 v60; // rdi
  unsigned __int64 v61; // rsi
  unsigned __int8 CurrentIrql; // bl
  _DWORD *v63; // rdx
  PSLIST_ENTRY v64; // r14
  unsigned __int64 v65; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  char v67; // r13
  unsigned int v68; // r8d
  __int64 v69; // r9
  __int64 v70; // rax
  __int64 v71; // rbx
  __int64 v72; // rcx
  _SLIST_ENTRY *v73; // rax
  PSLIST_ENTRY v74; // rcx
  __int64 v75; // rdx
  _SLIST_ENTRY v76; // xmm1
  __int64 v77; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v78; // rcx
  ULONG_PTR v79; // r8
  __int64 v80; // rcx
  PKSPIN_LOCK v81; // r12
  char v82; // r9
  unsigned __int32 v83; // edx
  _DWORD *v84; // r13
  PKSPIN_LOCK v85; // rbx
  __int64 v86; // rdx
  int v87; // eax
  int v88; // r8d
  int v89; // eax
  int v90; // eax
  volatile signed __int32 *v91; // rax
  int v92; // eax
  int v93; // ecx
  int v94; // eax
  unsigned __int64 v95; // rdx
  char **v96; // rdx
  char *v97; // r8
  _SLIST_ENTRY *v98; // rax
  char v99; // r9
  unsigned __int32 v100; // edx
  __int64 *v101; // rax
  __int64 v102; // rdi
  _SLIST_ENTRY *v103; // rcx
  int **v104; // rbx
  __int64 v105; // rdi
  __int64 v106; // r9
  int *v107; // rax
  unsigned int v108; // esi
  _SLIST_ENTRY *v109; // rbx
  int v110; // eax
  char v111; // di
  char v112; // al
  char *v113; // rbx
  _DWORD *v114; // rcx
  _SLIST_ENTRY *v116; // r11
  int v117; // eax
  unsigned int v118; // ecx
  int v119; // edx
  int v120; // r8d
  unsigned int ThreadObjectCompartmentId; // ebx
  KIRQL v122; // r13
  __int64 CompartmentByIdUnderLock; // rax
  __int64 v124; // rdi
  __int64 v125; // rdx
  __int64 v126; // r8
  KIRQL v127; // r13
  _QWORD *v128; // rax
  volatile signed __int32 *v129; // rbx
  bool v130; // cc
  unsigned int v131; // ebx
  KIRQL v132; // r13
  __int64 v133; // rax
  __int64 v134; // rdi
  KIRQL v135; // r13
  _QWORD *v136; // rax
  volatile signed __int32 *v137; // rbx
  char v138; // cl
  __int64 v139; // r9
  __int64 v140; // rax
  __int64 v141; // rbx
  PSLIST_ENTRY v142; // rax
  __int64 v143; // rcx
  unsigned int v144; // r8d
  __int64 v145; // r9
  __int64 v146; // rax
  __int64 v147; // rbx
  _SLIST_ENTRY *v148; // rax
  __int64 v149; // rcx
  int v150; // ebx
  int v151; // ecx
  char StateEvent; // si
  char v153; // di
  char v154; // bl
  LONG v155; // eax
  void *v156; // rdx
  char v157; // si
  char v158; // di
  char v159; // bl
  LONG v160; // eax
  unsigned int v161; // r8d
  __int64 v162; // r9
  __int64 v163; // rax
  __int64 v164; // rbx
  __int64 v165; // rcx
  int v166; // ebx
  char v167; // si
  char v168; // di
  char v169; // bl
  LONG v170; // eax
  unsigned __int64 v171; // r11
  __int64 v172; // rax
  ADDRESS_FAMILY v173; // di
  UCHAR v174; // al
  char v175; // dl
  int v176; // ecx
  int v177; // r8d
  __int64 v178; // rdx
  _SLIST_ENTRY *Next; // rcx
  PKSPIN_LOCK v180; // rsi
  __int64 v181; // rdx
  _SLIST_ENTRY *v182; // rcx
  KSPIN_LOCK v183; // rax
  volatile signed __int32 *v184; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // ebx
  __int64 v186; // r8
  unsigned int ProfileIdFromPacketInbound; // eax
  _SLIST_ENTRY *v188; // rdi
  _QWORD *v189; // rcx
  unsigned int v190; // r8d
  __int64 v191; // r9
  __int64 v192; // rax
  __int64 v193; // rbx
  __int64 v194; // r9
  unsigned int v195; // r8d
  __int64 v196; // rax
  __int64 v197; // rbx
  void (__fastcall *v198)(_SLIST_ENTRY *, __int64); // rax
  char v199; // [rsp+43h] [rbp-BDh]
  char v200; // [rsp+44h] [rbp-BCh]
  volatile signed __int32 *v201; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v202; // [rsp+48h] [rbp-B8h]
  PSLIST_ENTRY ListEntry; // [rsp+58h] [rbp-A8h]
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp-A0h] BYREF
  PSLIST_ENTRY v206; // [rsp+68h] [rbp-98h]
  int **v207; // [rsp+70h] [rbp-90h]
  __int64 v208; // [rsp+78h] [rbp-88h]
  __int64 v209; // [rsp+80h] [rbp-80h]
  __int64 v210; // [rsp+88h] [rbp-78h]
  char *v211; // [rsp+90h] [rbp-70h]
  unsigned __int64 v212; // [rsp+98h] [rbp-68h]
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-60h]
  __int64 v214; // [rsp+A8h] [rbp-58h]
  ULONG_PTR v215; // [rsp+B0h] [rbp-50h]
  PVOID v216; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v217; // [rsp+C0h] [rbp-40h]
  _BYTE *v218; // [rsp+C8h] [rbp-38h]
  PSLIST_ENTRY *v219; // [rsp+D0h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v221[79]; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+368h] [rbp+268h] BYREF
  struct _KLOCK_QUEUE_HANDLE v223; // [rsp+380h] [rbp+280h] BYREF
  struct _KLOCK_QUEUE_HANDLE v224; // [rsp+398h] [rbp+298h] BYREF
  struct _KLOCK_QUEUE_HANDLE v225; // [rsp+3B0h] [rbp+2B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v226; // [rsp+3C8h] [rbp+2C8h] BYREF
  _BYTE v227[128]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _BYTE v228[128]; // [rsp+460h] [rbp+360h] BYREF

  v22 = 0LL;
  v209 = a5;
  SpinLock = a1;
  v208 = a9;
  v214 = a13;
  v217 = a14;
  v210 = a20;
  v219 = a21;
  *a21 = 0LL;
  v218 = a22;
  v207 = a4;
  v200 = 0;
  v199 = 0;
  v206 = 0LL;
  if ( !KeReadStateEvent(LowMemoryEvent) && !KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( (dword_1C01E9F18 & 0x2000) == 0 )
      goto LABEL_4;
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v153 = KeReadStateEvent(LowMemoryEvent);
    v154 = KeReadStateEvent(HighNonPagedPoolEvent);
    v155 = KeReadStateEvent(HighMemoryEvent);
    v156 = &HIGH_MEMORY;
    goto LABEL_226;
  }
  if ( (dword_1C01E9F18 & 0x1000) != 0 )
  {
    v157 = KeReadStateEvent(LowNonPagedPoolEvent);
    v158 = KeReadStateEvent(LowMemoryEvent);
    v159 = KeReadStateEvent(HighNonPagedPoolEvent);
    v160 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&LOW_MEMORY,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v160,
      v159,
      v158,
      v157);
  }
  if ( !LruCleanupDpcQueued )
    WfpLruCleanupDpc(0LL, 0LL);
  if ( (dword_1C01E9F18 & 0x2000) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v153 = KeReadStateEvent(LowMemoryEvent);
    v154 = KeReadStateEvent(HighNonPagedPoolEvent);
    v155 = KeReadStateEvent(HighMemoryEvent);
    v156 = &DPC_LOW_MEMORY;
LABEL_226:
    McTemplateK0qqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v156,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v155,
      v154,
      v153,
      StateEvent);
  }
LABEL_4:
  memset(v221, 0, sizeof(v221));
  v25 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  if ( a2 == 2 )
  {
    v26 = *((_QWORD *)V4AddressLookasideList + 4);
    v27 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( v25 < *(_DWORD *)V4AddressLookasideList )
      v27 = v25;
    v28 = *(_QWORD *)(v26 + 8 * v27);
    if ( !*(_BYTE *)(v28 + 112) )
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, *(_QWORD *)(v26 + 8 * v27));
    ++*(_DWORD *)(v28 + 20);
    v29 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v28);
    ListEntry = v29;
    if ( !v29 )
    {
      ++*(_DWORD *)(v28 + 24);
      v29 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v28 + 48))(
                            *(unsigned int *)(v28 + 36),
                            *(unsigned int *)(v28 + 44),
                            *(unsigned int *)(v28 + 40),
                            v28);
      ListEntry = v29;
    }
    v31 = v29;
    if ( !v29 )
      v22 = WfpReportSysErrorAsNtStatus(v30, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( !v22 )
    {
      v32 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v33 = *((_QWORD *)V4AddressLookasideList + 4);
      v34 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
      if ( v32 < *(_DWORD *)V4AddressLookasideList )
        v34 = v32;
      v35 = *(_QWORD *)(v33 + 8 * v34);
      if ( !*(_BYTE *)(v35 + 112) )
        PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, *(_QWORD *)(v33 + 8 * v34));
      ++*(_DWORD *)(v35 + 20);
      v36 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v35);
      v206 = v36;
      if ( !v36 )
      {
        ++*(_DWORD *)(v35 + 24);
        v36 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v35 + 48))(
                                *(unsigned int *)(v35 + 36),
                                *(unsigned int *)(v35 + 44),
                                *(unsigned int *)(v35 + 40),
                                v35);
        v206 = v36;
      }
      v38 = v36;
      if ( v36 )
        v22 = 0LL;
      else
        v22 = WfpReportSysErrorAsNtStatus(v37, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( !v22 )
      {
        v39 = v209;
        v40 = ListEntry;
        LODWORD(ListEntry->Next) = ***(_DWORD ***)(v209 + 16);
        LODWORD(v38->Next) = *a7;
        LODWORD(v221[62]) = 4;
        goto LABEL_24;
      }
LABEL_229:
      WfpReportError(v22, (int)"WfpAllocateFromPerProcessorLookasideList");
LABEL_230:
      v31 = ListEntry;
LABEL_231:
      if ( a2 == 2 )
      {
        if ( v31 )
        {
          v161 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v162 = *((_QWORD *)V4AddressLookasideList + 4);
          v163 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
          if ( v161 < *(_DWORD *)V4AddressLookasideList )
            v163 = v161;
          v164 = *(_QWORD *)(v162 + 8 * v163);
          if ( !*(_BYTE *)(v164 + 112) )
            PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, *(_QWORD *)(v162 + 8 * v163));
          ++*(_DWORD *)(v164 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v164) < *(_WORD *)(v164 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v164, ListEntry);
          }
          else
          {
            ++*(_DWORD *)(v164 + 32);
            (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v164 + 56))(ListEntry, v164);
          }
        }
        v188 = v206;
        if ( !v206 )
          goto LABEL_138;
        v189 = V4AddressLookasideList;
      }
      else
      {
        if ( v31 )
        {
          v190 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v191 = *((_QWORD *)V6AddressLookasideList + 4);
          v192 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
          if ( v190 < *(_DWORD *)V6AddressLookasideList )
            v192 = v190;
          v193 = *(_QWORD *)(v191 + 8 * v192);
          if ( !*(_BYTE *)(v193 + 112) )
            PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, *(_QWORD *)(v191 + 8 * v192));
          ++*(_DWORD *)(v193 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v193) < *(_WORD *)(v193 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v193, ListEntry);
          }
          else
          {
            ++*(_DWORD *)(v193 + 32);
            (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v193 + 56))(ListEntry, v193);
          }
        }
        v188 = v206;
        if ( !v206 )
          goto LABEL_138;
        v189 = V6AddressLookasideList;
      }
      v194 = v189[4];
      v195 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v196 = (unsigned int)(*(_DWORD *)v189 - 1);
      if ( v195 < *(_DWORD *)v189 )
        v196 = v195;
      v197 = *(_QWORD *)(v194 + 8 * v196);
      if ( !*(_BYTE *)(v197 + 112) )
        PplpLazyInitializeLookasideList((__int64)v189, *(_QWORD *)(v194 + 8 * v196));
      ++*(_DWORD *)(v197 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v197) < *(_WORD *)(v197 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v197, v188);
      }
      else
      {
        v198 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v197 + 56);
        ++*(_DWORD *)(v197 + 32);
        v198(v188, v197);
      }
      goto LABEL_138;
    }
LABEL_227:
    WfpReportError(v22, (int)"WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_231;
  }
  v139 = *((_QWORD *)V6AddressLookasideList + 4);
  v140 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
  if ( v25 < *(_DWORD *)V6AddressLookasideList )
    v140 = v25;
  v141 = *(_QWORD *)(v139 + 8 * v140);
  if ( !*(_BYTE *)(v141 + 112) )
    PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, *(_QWORD *)(v139 + 8 * v140));
  ++*(_DWORD *)(v141 + 20);
  v142 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v141);
  ListEntry = v142;
  if ( !v142 )
  {
    ++*(_DWORD *)(v141 + 24);
    v142 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v141 + 48))(
                           *(unsigned int *)(v141 + 36),
                           *(unsigned int *)(v141 + 44),
                           *(unsigned int *)(v141 + 40),
                           v141);
    ListEntry = v142;
  }
  v31 = v142;
  if ( !v142 )
    v22 = WfpReportSysErrorAsNtStatus(v143, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v22 )
    goto LABEL_227;
  v144 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v145 = *((_QWORD *)V6AddressLookasideList + 4);
  v146 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
  if ( v144 < *(_DWORD *)V6AddressLookasideList )
    v146 = v144;
  v147 = *(_QWORD *)(v145 + 8 * v146);
  if ( !*(_BYTE *)(v147 + 112) )
    PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, *(_QWORD *)(v145 + 8 * v146));
  ++*(_DWORD *)(v147 + 20);
  v148 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v147);
  v206 = v148;
  if ( !v148 )
  {
    ++*(_DWORD *)(v147 + 24);
    v148 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v147 + 48))(
                             *(unsigned int *)(v147 + 36),
                             *(unsigned int *)(v147 + 44),
                             *(unsigned int *)(v147 + 40),
                             v147);
    v206 = v148;
  }
  v38 = v148;
  if ( v148 )
    v22 = 0LL;
  else
    v22 = WfpReportSysErrorAsNtStatus(v149, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v22 )
    goto LABEL_229;
  v39 = v209;
  v40 = ListEntry;
  *ListEntry = *(PSLIST_ENTRY)**(_QWORD **)(v209 + 16);
  *v38 = *(_SLIST_ENTRY *)a7;
  LODWORD(v221[62]) = 16;
LABEL_24:
  v41 = LODWORD(v221[4]) | 2;
  BYTE2(v221[77]) = 0;
  LODWORD(v221[4]) |= 2u;
  if ( a12 )
    LODWORD(v221[4]) = v41 | 0x100000;
  if ( (SpinLock[4] & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v221[4], 0x10u);
  BYTE4(v221[62]) = a18;
  BYTE5(v221[62]) = a19;
  v42 = *(_QWORD *)(v39 + 8);
  v221[63] = SpinLock;
  LOBYTE(v221[77]) = a12;
  LOWORD(v221[5]) = a2;
  LODWORD(v221[3]) = a3;
  v221[61] = v40;
  v221[2] = v38;
  v43 = *(_QWORD *)(v42 + 16);
  v44 = 16;
  if ( a2 == 2 )
    v44 = 4;
  v221[60] = v43;
  LODWORD(v221[62]) = v44;
  if ( a15 )
  {
    v45 = *(_DWORD *)(a15 + 32);
    v46 = *(_OWORD *)(a15 + 152);
    *(_OWORD *)&v221[17] = *(_OWORD *)(a15 + 136);
    v47 = *(_OWORD *)(a15 + 168);
    *(_OWORD *)&v221[19] = v46;
    v48 = *(_OWORD *)(a15 + 184);
    *(_OWORD *)&v221[21] = v47;
    v49 = *(_OWORD *)(a15 + 200);
    *(_OWORD *)&v221[23] = v48;
    v50 = *(_OWORD *)(a15 + 216);
    *(_OWORD *)&v221[25] = v49;
    v51 = *(_OWORD *)(a15 + 232);
    *(_OWORD *)&v221[27] = v50;
    v221[31] = *(_QWORD *)(a15 + 248);
    *(_OWORD *)&v221[29] = v51;
    if ( (v45 & 0x8000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v221[4], 0x8000u);
      v45 = *(_DWORD *)(a15 + 32);
    }
    if ( (v45 & 0x10000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v221[4], 0x10000u);
      v45 = *(_DWORD *)(a15 + 32);
    }
    if ( (v45 & 0x2000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v221[4], 0x2000000u);
      v45 = *(_DWORD *)(a15 + 32);
    }
    if ( (v45 & 0x4000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v221[4], 0x4000000u);
      v45 = *(_DWORD *)(a15 + 32);
    }
    if ( (v45 & 0x8000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v221[4], 0x8000000u);
  }
  v52 = v221[33];
  if ( a17 )
    v52 = a17;
  LODWORD(v221[33]) = v52;
  if ( a3 == 1 && a2 == 2 || a2 == 23 && a3 == 58 )
  {
    v138 = *(_BYTE *)(v208 + 4);
    HIDWORD(v221[5]) = *(_DWORD *)v208;
    BYTE1(v221[71]) = *(_BYTE *)(v208 + 5);
    LOBYTE(v221[71]) = v138;
    BYTE2(v221[71]) = v138;
  }
  else
  {
    WORD1(v221[5]) = a6;
    WORD2(v221[5]) = a8;
  }
  v53 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v221[2], LODWORD(v221[62]), 0LL);
  v54 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v221[5] + 4, 4LL, 0LL) ^ v53;
  v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v221[5] + 2, 2LL, 0LL);
  v56 = v55 ^ v54;
  if ( LODWORD(v221[3]) == 58 )
  {
    if ( LOWORD(v221[5]) != 23
      || (unsigned __int8)(LOBYTE(v221[71]) + 123) <= 3u
      || (unsigned __int8)(LOBYTE(v221[71]) + 0x80) <= 1u )
    {
      goto LABEL_48;
    }
  }
  else
  {
    if ( LODWORD(v221[3]) != 1 )
      goto LABEL_48;
    if ( LOWORD(v221[5]) != 2 )
      goto LABEL_48;
    LOBYTE(v55) = v221[71];
    if ( LOBYTE(v221[71]) <= 0x12u )
    {
      v151 = 419585;
      if ( _bittest(&v151, v55) )
        goto LABEL_48;
    }
  }
  v150 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v221[71], 1LL, 0LL) ^ v56;
  v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v221[71] + 1, 1LL, 0LL) ^ v150;
LABEL_48:
  v57 = v56 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v221[63], 8LL, 0LL) | 0x80000000;
  v58 = v57;
  v215 = v57;
  v59 = *((_DWORD *)pRemoteEndpointTable + 2);
  v60 = v57 & v59;
  v61 = v60 << 7;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 16 * v60 + 8), &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v165 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v58 = v215;
    *(_QWORD *)(v165 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v165 = 4;
  }
  v63 = pRemoteEndpointTable;
  if ( v59 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock((char *)v63 + v61 + 64, &LockState);
      v166 = *((_DWORD *)pRemoteEndpointTable + 2);
      v60 = (unsigned int)v58 & v166;
      v61 = v60 << 7;
      WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + 128 * v60 + 64, &LockState);
      v63 = pRemoteEndpointTable;
    }
    while ( v166 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  if ( CurrentLifeTimeThresholdIndex < 3 && v63[23] * v63[1] > (unsigned int)nFlows[CurrentLifeTimeThresholdIndex] )
    ++CurrentLifeTimeThresholdIndex;
  v212 = v60;
  v64 = 0LL;
  v65 = v60 << 7;
  v208 = v60 << 7;
  if ( !v58 )
    v58 = -1LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v63[32 * v60 + 18], v58, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v65 + 72), &Context) )
  {
    if ( (unsigned __int8)WfpAlepIsSameEndpoint(&i[-24], v221) )
    {
      v64 = v116;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v65 + 128))
                    / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    if ( (dword_1C01E9F18 & 0x4000) != 0 )
    {
      v167 = KeReadStateEvent(LowNonPagedPoolEvent);
      v168 = KeReadStateEvent(LowMemoryEvent);
      v169 = KeReadStateEvent(HighNonPagedPoolEvent);
      v170 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_CLEANUP,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v170,
        v169,
        v168,
        v167);
      v60 = v212;
    }
    LruCleanupDpcQueued = 1;
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v60);
  }
  if ( v64 )
  {
    if ( (v221[4] & 0x8000) != 0 )
    {
      if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(&v64[6].Next + 1, 2LL) )
        goto LABEL_60;
    }
    else
    {
      v211 = (char *)(&v64[6].Next + 1);
      if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(&v64[6].Next + 1, 1LL) )
        goto LABEL_60;
    }
    v67 = 0;
    if ( ((__int64)v64[2].Next & 0x8000) == 0 )
      _InterlockedExchange64(
        (volatile __int64 *)&v64[34].Next + 1,
        (unsigned __int64)((MEMORY[0xFFFFF78000000008] * (unsigned __int128)v171) >> 64) >> 11);
    if ( !*((_QWORD *)&v64[13].Next + 1) && v221[27] )
    {
      *((_QWORD *)&v64[13].Next + 1) = v221[27];
      *(_QWORD *)(a15 + 216) = 0LL;
    }
    goto LABEL_132;
  }
LABEL_60:
  v67 = 1;
  *(_QWORD *)(a15 + 216) = 0LL;
  *(_QWORD *)(a15 + 224) = 0LL;
  v68 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v69 = *((_QWORD *)RemoteEndpointLookasideList + 4);
  v70 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
  if ( v68 < *(_DWORD *)RemoteEndpointLookasideList )
    v70 = v68;
  v71 = *(_QWORD *)(v69 + 8 * v70);
  if ( !*(_BYTE *)(v71 + 112) )
    PplpLazyInitializeLookasideList((__int64)RemoteEndpointLookasideList, *(_QWORD *)(v69 + 8 * v70));
  ++*(_DWORD *)(v71 + 20);
  v64 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v71);
  if ( !v64 )
  {
    ++*(_DWORD *)(v71 + 24);
    v64 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v71 + 48))(
                          *(unsigned int *)(v71 + 36),
                          *(unsigned int *)(v71 + 44),
                          *(unsigned int *)(v71 + 40),
                          v71);
  }
  if ( v64 )
    v22 = 0LL;
  else
    v22 = WfpReportSysErrorAsNtStatus(v72, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v22 )
  {
    WfpReportError(v22, (int)"WfpAllocateFromPerProcessorLookasideList");
LABEL_258:
    v111 = 0;
    v112 = 0;
LABEL_266:
    if ( v64 && v67 )
    {
      if ( v112 )
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v208 + 72),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v64[36],
          0LL);
      if ( v199 )
      {
        v178 = *((_QWORD *)&v64[32].Next + 1);
        Next = v64[33].Next;
        if ( *(PSLIST_ENTRY *)(v178 + 8) != (PSLIST_ENTRY)(&v64[32].Next + 1)
          || Next->Next != (_SLIST_ENTRY *)(&v64[32].Next + 1) )
        {
          __fastfail(3u);
        }
        Next->Next = (_SLIST_ENTRY *)v178;
        *(_QWORD *)(v178 + 8) = Next;
        WfpAleDecrementWaitRef(&v64[6].Next + 1);
      }
      v180 = SpinLock;
      if ( ((__int64)v64[2].Next & 0x20000) != 0 )
      {
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        while ( *((_DWORD *)v180 + 2) )
          ;
        v181 = *((_QWORD *)&v64[37].Next + 1);
        v182 = v64[38].Next;
        if ( *(PSLIST_ENTRY *)(v181 + 8) != (PSLIST_ENTRY)(&v64[37].Next + 1)
          || v182->Next != (_SLIST_ENTRY *)(&v64[37].Next + 1) )
        {
          __fastfail(3u);
        }
        v182->Next = (_SLIST_ENTRY *)v181;
        *(_QWORD *)(v181 + 8) = v182;
        _InterlockedAnd((volatile signed __int32 *)&v64[2], 0xFFFDFFFF);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( v200 )
      {
        WfpAleDisableWaitRef(&v64[6].Next + 1);
        WfpAleDecrementWaitRef(&v64[6].Next + 1);
      }
      if ( v111 )
        WfpAleDecrementWaitRef(v180 + 13);
    }
    goto LABEL_134;
  }
  memset(v64, 0, 0x278uLL);
  v73 = (_SLIST_ENTRY *)v221;
  v74 = v64;
  v75 = 4LL;
  do
  {
    *v74 = *v73;
    v74[1] = v73[1];
    v74[2] = v73[2];
    v74[3] = v73[3];
    v74[4] = v73[4];
    v74[5] = v73[5];
    v74[6] = v73[6];
    v74 += 8;
    v76 = v73[7];
    v73 += 8;
    v74[-1] = v76;
    --v75;
  }
  while ( v75 );
  v22 = 0LL;
  *v74 = *v73;
  v74[1] = v73[1];
  v74[2] = v73[2];
  v74[3] = v73[3];
  v74[4] = v73[4];
  v74[5] = v73[5];
  v74[6] = v73[6];
  v74[7].Next = v73[7].Next;
  v77 = v208 + 72;
  v64[37].Next = (_SLIST_ENTRY *)v215;
  v78 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)pRemoteEndpointTable + v77);
  v79 = (ULONG_PTR)v64[37].Next;
  if ( !v79 )
  {
    v64[37].Next = (_SLIST_ENTRY *)-1LL;
    v79 = -1LL;
  }
  if ( !RtlInsertEntryHashTable(v78, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v64[36], v79, 0LL) )
  {
    v172 = WfpReportSysErrorAsNtStatus(v80, "RtlCreateHashTable", 3221225495LL);
    v22 = v172;
    if ( v172 )
      WfpReportError(v172, (int)"WfpHashtableInsert");
  }
  if ( v22 )
    goto LABEL_258;
  v81 = SpinLock;
  v201 = (volatile signed __int32 *)(SpinLock + 13);
  v82 = *((_BYTE *)SpinLock + 109);
  do
  {
    v83 = *v201;
    if ( (*v201 & 2) != 0 || (v83 & 1) == 0 && (v82 || v83 < 4) )
    {
      v22 = WfpReportSysErrorAsNtStatus(v80, "WfpAleInsertRemoteEndpoint", 3221225473LL);
      goto LABEL_133;
    }
    v80 = v83 + 4;
  }
  while ( v83 != _InterlockedCompareExchange(v201, v80, v83) );
  if ( (dword_1C01E9F18 & 0x800) != 0 )
  {
    v173 = *((_WORD *)&v64[2].Next + 4);
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      v173,
      (unsigned int)v228,
      *((_QWORD *)&v64[30].Next + 1),
      scopeid_unspecified.0,
      *((_WORD *)&v64[2].Next + 5));
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      v173,
      (unsigned int)v227,
      v64[1].Next,
      scopeid_unspecified.0,
      *((_WORD *)&v64[2].Next + 6));
    v174 = SOCKADDR_SIZE(v173);
    v60 = v212;
    McTemplateK0qbbxx(v176, (unsigned int)&REMOTEENDPOINT_INSERT, v177, v174, (__int64)v228, (__int64)v227, v212, v175);
  }
  WfpAleInitializeEpochContext(
    a2,
    *((_DWORD *)v81 + 6),
    (*((_DWORD *)v81 + 8) >> 4) & 1,
    a10,
    a11,
    (__int64)(&v64[20].Next + 1));
  _InterlockedOr((volatile signed __int32 *)&v64[2], 0x1000u);
  v84 = &v64[6].Next + 1;
  *((_DWORD *)&v64[6].Next + 2) = 1;
  *((_WORD *)&v64[6].Next + 6) = 256;
  v64[7].Next = v64;
  *((_QWORD *)&v64[7].Next + 1) = WfpAleFreeRemoteEndpoint;
  if ( *(_QWORD *)(a15 + 72) )
  {
    KfdAleRemoveFlowContextTable();
    v22 = KfdAleInitializeFlowTable(&v64[3], *(_QWORD *)(a15 + 72));
    if ( !v22 )
    {
      *((_QWORD *)&v64[5].Next + 1) = *(_QWORD *)(a15 + 88);
      *(_QWORD *)(a15 + 88) = 0LL;
      *(_QWORD *)(a15 + 72) = 0LL;
      goto LABEL_84;
    }
    goto LABEL_265;
  }
  v22 = KfdAleInitializeFlowTable(&v64[3], 0LL);
  if ( v22 )
  {
LABEL_265:
    v112 = 1;
    v67 = 1;
    v111 = 1;
    goto LABEL_266;
  }
LABEL_84:
  *v84 += 4;
  KeInitializeSpinLock((PKSPIN_LOCK)v64);
  *((_DWORD *)&v64->Next + 2) = 0;
  v22 = 0LL;
  v85 = SpinLock;
  v86 = 4LL;
  v87 = *((_DWORD *)SpinLock + 42);
  if ( (v87 & 4) != 0 )
  {
    IPSecSetRequireSecurityOnEndpoint(v64);
    v87 = *((_DWORD *)v85 + 42);
    v86 = 4LL;
  }
  v88 = 0x4000;
  *((_DWORD *)&v64[10].Next + 2) |= v87 & 0x7000884;
  if ( (v85[4] & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v64[2], 0x4000u);
  v89 = *((_DWORD *)v85 + 9);
  if ( (v89 & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)&v64[2].Next + 1, 1u);
    v89 = *((_DWORD *)v85 + 9);
  }
  if ( (v89 & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v64[2].Next + 1, 2u);
  v90 = *((_DWORD *)v85 + 42);
  if ( (v90 & 4) != 0 )
  {
    IPSecSetRequireSecurityOnEndpoint(v64);
    v90 = *((_DWORD *)v85 + 42);
  }
  if ( (v90 & 0x1000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)&v64[10].Next + 2, 0x1000000u);
    v90 = *((_DWORD *)v85 + 42);
  }
  if ( (v90 & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v64[10].Next + 2, 0x10u);
  if ( (v85[4] & 0x10000) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v64[2], 0x10000u);
  v91 = (volatile signed __int32 *)v85[16];
  if ( v91 )
  {
    v64[8].Next = (_SLIST_ENTRY *)v91;
    _InterlockedAdd(v91, 1u);
    if ( !v64[14].Next )
    {
      v183 = v85[28];
      if ( v183 )
      {
        v64[14].Next = (_SLIST_ENTRY *)v183;
        _InterlockedAdd((volatile signed __int32 *)(v183 + 24), 1u);
      }
    }
    v184 = (volatile signed __int32 *)v64[8].Next[7].Next;
    if ( v184 )
      _InterlockedAdd(v184, 1u);
  }
  if ( v210 )
  {
    v22 = WfpAleProcessPostClassifySocketOptions(v64, v210);
    if ( v22 )
      goto LABEL_341;
    v88 = 0x4000;
  }
  if ( a12 && a18 == 1 && (v92 = (int)v64[2].Next, (v92 & v88) != 0) )
  {
    v93 = 1;
  }
  else
  {
    v92 = (int)v64[2].Next;
    v93 = 0;
  }
  if ( (v92 & 0x8000) != 0 || v93 )
  {
    *((_DWORD *)&v64[38].Next + 3) = a16;
  }
  else
  {
    KeAcquireInStackQueuedSpinLock(v85, &LockHandle);
    while ( *((_DWORD *)v85 + 2) )
      ;
    v94 = a16;
    v95 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    if ( !a16 )
      v94 = (BYTE4(v64[31].Next) & 2) != 0 ? 5 : 60;
    *((_DWORD *)&v64[33].Next + 3) = v94;
    *((_QWORD *)&v64[34].Next + 1) = v95;
    v96 = (char **)(&v64[32].Next + 1);
    v97 = (char *)pRemoteEndpointTable + v208 + 112;
    v98 = (_SLIST_ENTRY *)*((_QWORD *)v97 + 1);
    if ( (char *)v98->Next != v97 )
      __fastfail(3u);
    v64[33].Next = v98;
    *v96 = v97;
    v98->Next = (_SLIST_ENTRY *)v96;
    v202 = (volatile signed __int32 *)(&v64[6].Next + 1);
    *((_QWORD *)v97 + 1) = v96;
    v99 = *((_BYTE *)&v64[6].Next + 13);
    do
      v100 = *v202;
    while ( (*v202 & 2) == 0
         && ((v100 & 1) != 0 || !v99 && v100 >= 4)
         && v100 != _InterlockedCompareExchange(v202, v100 + 4, v100) );
    v101 = (__int64 *)(&v64[37].Next + 1);
    v102 = v85[70] + 16 * v60;
    v199 = 1;
    v103 = *(_SLIST_ENTRY **)(v102 + 8);
    if ( v103->Next != (_SLIST_ENTRY *)v102 )
      __fastfail(3u);
    *v101 = v102;
    v64[38].Next = v103;
    v103->Next = (_SLIST_ENTRY *)v101;
    *(_QWORD *)(v102 + 8) = v101;
    _InterlockedOr((volatile signed __int32 *)&v64[2], 0x20000u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v104 = v207;
  if ( !v207 )
    goto LABEL_128;
  if ( a12 )
  {
    v105 = v214;
    v106 = 0LL;
  }
  else
  {
    v106 = v217;
    v105 = 0LL;
  }
  v107 = v207[5];
  v108 = 0;
  v216 = 0LL;
  if ( v107[5] == 131 )
  {
    if ( v105 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v207,
                                             v209,
                                             0,
                                             v105,
                                             (__int64)&v216,
                                             0LL);
      if ( v216 )
      {
        v108 = *((_DWORD *)v216 + 12);
        IppDereferenceInterface(v216);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
      {
        LOBYTE(v186) = 1;
        IppResolveNeighbor(v105, 0LL, v186, 0LL);
      }
      v104 = v207;
      if ( v108 || v207[5][6] != 14 )
        goto LABEL_127;
      ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
    }
    else
    {
      if ( !v106 )
        goto LABEL_127;
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v207, v86, v106);
    }
    v108 = ProfileIdFromPacketInbound;
    goto LABEL_127;
  }
  if ( !v105 && v106 )
  {
    v117 = *(_DWORD *)(v106 + 272);
    v118 = 0;
    v119 = 0;
    LODWORD(v210) = 0;
    v120 = 0;
    LODWORD(v209) = 0;
    LODWORD(v212) = v117;
    if ( !v117 )
    {
LABEL_184:
      v108 = v118;
LABEL_185:
      if ( v119 )
      {
        v104 = v207;
LABEL_187:
        v84 = &v64[6].Next + 1;
        goto LABEL_127;
      }
LABEL_317:
      v104 = v207;
      if ( !v120 )
        v108 = *((_DWORD *)v207 + 12);
      goto LABEL_187;
    }
    ThreadObjectCompartmentId = **v207;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL, 0LL);
    v122 = KfRaiseIrql(2u);
    _InterlockedAdd(&dword_1C01E07A8, 1u);
    if ( !KeTestSpinLock(&qword_1C01E07A0) )
    {
      _InterlockedDecrement(&dword_1C01E07A8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E07A0, &v223);
      _InterlockedAdd(&dword_1C01E07A8, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v223);
    }
    CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(&unk_1C01E0790, ThreadObjectCompartmentId);
    _InterlockedDecrement(&dword_1C01E07A8);
    v124 = CompartmentByIdUnderLock;
    KeLowerIrql(v122);
    if ( v124 )
    {
      v127 = KfRaiseIrql(2u);
      _InterlockedAdd((volatile signed __int32 *)(v124 + 152), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v124 + 144)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v124 + 152));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v124 + 144), &v224);
        _InterlockedAdd((volatile signed __int32 *)(v124 + 152), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v224);
      }
      v128 = *(_QWORD **)(v124 + 160);
      if ( v128 == (_QWORD *)(v124 + 160) )
      {
LABEL_308:
        v129 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v129 = (volatile signed __int32 *)(v128 - 21);
          if ( *((_DWORD *)v128 - 40) == (_DWORD)v212 )
            break;
          v128 = (_QWORD *)*v128;
          if ( v128 == (_QWORD *)(v124 + 160) )
            goto LABEL_308;
        }
        _InterlockedAdd(v129 + 36, 1u);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v124 + 152));
      KeLowerIrql(v127);
      IppDereferenceCompartment((PVOID)v124);
      if ( v129 )
      {
        v130 = *((_DWORD *)v129 + 36) <= 0;
        v108 = *((_DWORD *)v129 + 12);
        LODWORD(v209) = 1;
        if ( v130 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v129 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v129 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v129);
      }
    }
    v131 = **v207;
    if ( !v131 )
      v131 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v125, v126);
    v132 = KfRaiseIrql(2u);
    _InterlockedAdd(dword_1C01DB558, 1u);
    if ( !KeTestSpinLock(&qword_1C01DB550) )
    {
      _InterlockedDecrement(dword_1C01DB558);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB550, &v225);
      _InterlockedAdd(dword_1C01DB558, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v225);
    }
    v133 = IppFindCompartmentByIdUnderLock(&unk_1C01DB540, v131);
    _InterlockedDecrement(dword_1C01DB558);
    v134 = v133;
    KeLowerIrql(v132);
    if ( !v134 )
      goto LABEL_312;
    v135 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)(v134 + 152), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v134 + 144)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v134 + 152));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v134 + 144), &v226);
      _InterlockedAdd((volatile signed __int32 *)(v134 + 152), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v226);
    }
    v136 = *(_QWORD **)(v134 + 160);
    if ( v136 == (_QWORD *)(v134 + 160) )
    {
LABEL_311:
      v137 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v137 = (volatile signed __int32 *)(v136 - 21);
        if ( *((_DWORD *)v136 - 40) == (_DWORD)v212 )
          break;
        v136 = (_QWORD *)*v136;
        if ( v136 == (_QWORD *)(v134 + 160) )
          goto LABEL_311;
      }
      _InterlockedAdd(v137 + 36, 1u);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v134 + 152));
    KeLowerIrql(v135);
    IppDereferenceCompartment((PVOID)v134);
    if ( v137 )
    {
      v130 = *((_DWORD *)v137 + 36) <= 0;
      v120 = 1;
      v118 = *((_DWORD *)v137 + 12);
      LODWORD(v210) = v118;
      if ( v130 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v137 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v137 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v137);
        v118 = v210;
        v120 = 1;
      }
    }
    else
    {
LABEL_312:
      v118 = v210;
      v120 = v210;
    }
    v119 = v209;
    if ( (_DWORD)v209 )
    {
      if ( !v120 )
        goto LABEL_185;
    }
    else if ( !v120 )
    {
      goto LABEL_183;
    }
    if ( !(_DWORD)v209 )
    {
      v108 = v118;
      goto LABEL_317;
    }
LABEL_183:
    if ( v108 < v118 )
      goto LABEL_185;
    goto LABEL_184;
  }
  v108 = *((_DWORD *)v207 + 12);
LABEL_127:
  v109 = (_SLIST_ENTRY *)v104[2];
  memset(&v64[17], 0, 0x28uLL);
  v64[17].Next = v109;
  LOWORD(v64[18].Next) = 257;
  *((_DWORD *)&v64[18].Next + 3) = v108;
  v110 = *((_DWORD *)&v64[23].Next + 2);
  *((_BYTE *)&v64[18].Next + 8) |= 1u;
  LODWORD(v64[19].Next) = v110;
LABEL_128:
  v214 = (__int64)v84;
  *v84 += 4;
  if ( ((__int64)v64[2].Next & 0x8000) != 0 )
  {
    v214 = (__int64)v84;
    *v84 += 4;
  }
  v67 = 1;
  if ( v218 )
    *v218 = 1;
LABEL_132:
  v200 = v67;
  *v219 = v64;
LABEL_133:
  v111 = 0;
  v112 = v67;
  if ( v22 )
    goto LABEL_266;
LABEL_134:
  v113 = (char *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v114 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v114 == 4 )
      *v114 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v113[v208 + 64], &LockState);
  if ( !v67 )
    goto LABEL_230;
LABEL_138:
  if ( v22 )
LABEL_341:
    WfpReportError(v22, (int)"WfpAleInsertRemoteEndpoint");
  return v22;
}
