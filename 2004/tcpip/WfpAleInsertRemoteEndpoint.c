/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C0053288
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C001B840 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeSend @ 0x1C0054124 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C00165C0 (WfpAleInitializeEpochContext.c)
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028474 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C0034310 (IppResolveNeighbor.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0040FD0 (WfpAlepIsSameEndpoint.c)
 *     WfpAleDisableWaitRef @ 0x1C0047440 (WfpAleDisableWaitRef.c)
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0051100 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x1C00540A0 (WfpAleCopySecureSocketInfoFromParent.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00559D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpLruCleanupDpc @ 0x1C0055A74 (WfpLruCleanupDpc.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00747B0 (WfpAcquireFastWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CCD0 (WfpAleIncrementWaitRefEx.c)
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C011A350 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1C0135718 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C0182860 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpQueryForSingleProfile @ 0x1C01C049C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C054C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        KSPIN_LOCK *a1,
        __int16 a2,
        int a3,
        unsigned int **a4,
        __int64 a5,
        __int16 a6,
        _SLIST_ENTRY *a7,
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
        _SLIST_ENTRY **a21,
        PSLIST_ENTRY *a22,
        _BYTE *a23)
{
  __int64 v23; // r15
  int v25; // r14d
  unsigned int v26; // r8d
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rcx
  _SLIST_ENTRY *v31; // r15
  __int64 v32; // rsi
  unsigned int v33; // r8d
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rcx
  _SLIST_ENTRY *v38; // rdi
  __int64 v39; // r8
  int v40; // eax
  PKSPIN_LOCK v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  int v52; // ecx
  int v53; // ebx
  int v54; // ebx
  int v55; // ebx
  unsigned int v56; // eax
  unsigned int v57; // r15d
  unsigned int v58; // r14d
  unsigned __int64 v59; // rdi
  unsigned __int8 CurrentIrql; // bl
  _DWORD *v61; // rdx
  unsigned __int64 v62; // rbx
  __int64 v63; // r12
  PSLIST_ENTRY v64; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  char v66; // r14
  unsigned int v67; // r8d
  __int64 v68; // r9
  __int64 v69; // rax
  __int64 v70; // rbx
  __int64 v71; // rcx
  __int64 v72; // rdx
  _SLIST_ENTRY *v73; // rax
  PSLIST_ENTRY v74; // rcx
  _SLIST_ENTRY v75; // xmm1
  ULONG_PTR Next; // r8
  _RTL_DYNAMIC_HASH_TABLE *v77; // rcx
  __int64 v78; // rcx
  PKSPIN_LOCK v79; // rsi
  char v80; // r10
  unsigned __int32 v81; // edx
  _DWORD *v82; // r15
  PKSPIN_LOCK v83; // rbx
  int v84; // eax
  __int64 v85; // rdx
  int v86; // eax
  int v87; // ecx
  int v88; // eax
  unsigned __int64 v89; // rdx
  char **v90; // rcx
  char *v91; // rdx
  _SLIST_ENTRY *v92; // rax
  char v93; // r9
  unsigned __int32 v94; // edx
  __int64 *v95; // rax
  __int64 v96; // r12
  _SLIST_ENTRY *v97; // rcx
  unsigned int **v98; // r12
  __int64 v99; // r13
  __int64 v100; // rcx
  unsigned int *v101; // rax
  int ProfileIdFromPacketInbound; // ebx
  _SLIST_ENTRY *v103; // rax
  char v104; // r12
  char v105; // al
  char *v106; // rbx
  _DWORD *v107; // rcx
  _SLIST_ENTRY *v109; // r11
  char v110; // cl
  int v111; // ebx
  int v112; // ecx
  char StateEvent; // si
  char v114; // di
  char v115; // bl
  LONG v116; // eax
  void *v117; // rdx
  char v118; // si
  char v119; // di
  char v120; // bl
  LONG v121; // eax
  unsigned int v122; // r8d
  __int64 v123; // r9
  __int64 v124; // rax
  __int64 v125; // rbx
  __int64 v126; // rcx
  int v127; // ebx
  __int64 v128; // rdx
  unsigned __int64 v129; // r11
  __int64 v130; // rdx
  _SLIST_ENTRY *v131; // rcx
  PKSPIN_LOCK v132; // r15
  __int64 v133; // rdx
  _SLIST_ENTRY *v134; // rcx
  __int64 v135; // rax
  ADDRESS_FAMILY v136; // bx
  UCHAR v137; // al
  char v138; // dl
  int v139; // ecx
  int v140; // r8d
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v142; // rdx
  PVOID v143; // rcx
  int v144; // r14d
  _QWORD *v145; // rcx
  unsigned int v146; // r8d
  __int64 v147; // r9
  __int64 v148; // rax
  __int64 v149; // rbx
  __int64 v150; // r9
  unsigned int v151; // r8d
  __int64 v152; // rax
  __int64 v153; // rbx
  void (__fastcall *v154)(PSLIST_ENTRY, __int64); // rax
  char v155; // [rsp+43h] [rbp-BDh]
  char v156; // [rsp+44h] [rbp-BCh]
  ULONG_PTR v158; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v159; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v160; // [rsp+48h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-B0h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+58h] [rbp-A8h] BYREF
  PSLIST_ENTRY v163; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v164; // [rsp+68h] [rbp-98h]
  PKSPIN_LOCK SpinLock; // [rsp+70h] [rbp-90h]
  __int64 v166; // [rsp+78h] [rbp-88h]
  __int64 v167; // [rsp+80h] [rbp-80h]
  _SLIST_ENTRY **v168; // [rsp+88h] [rbp-78h]
  PVOID v169; // [rsp+90h] [rbp-70h] BYREF
  unsigned int **v170; // [rsp+98h] [rbp-68h]
  __int64 v171; // [rsp+A0h] [rbp-60h]
  _BYTE *v172; // [rsp+A8h] [rbp-58h]
  PSLIST_ENTRY *v173; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v176[632]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v177[128]; // [rsp+360h] [rbp+260h] BYREF
  _BYTE v178[128]; // [rsp+3E0h] [rbp+2E0h] BYREF

  v23 = a10;
  ListEntry = 0LL;
  v163 = 0LL;
  v167 = a5;
  v166 = a14;
  v171 = a15;
  v168 = a21;
  v172 = a23;
  SpinLock = a1;
  v156 = 0;
  v155 = 0;
  *a22 = 0LL;
  v173 = a22;
  v170 = a4;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !KeReadStateEvent(LowMemoryEvent) && !KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    v25 = 16;
    if ( (byte_1C0206D49 & 0x10) == 0 )
      goto LABEL_4;
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v114 = KeReadStateEvent(LowMemoryEvent);
    v115 = KeReadStateEvent(HighNonPagedPoolEvent);
    v116 = KeReadStateEvent(HighMemoryEvent);
    v117 = &HIGH_MEMORY;
    goto LABEL_153;
  }
  if ( (byte_1C0206D49 & 8) != 0 )
  {
    v118 = KeReadStateEvent(LowNonPagedPoolEvent);
    v119 = KeReadStateEvent(LowMemoryEvent);
    v120 = KeReadStateEvent(HighNonPagedPoolEvent);
    v121 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&LOW_MEMORY,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v121,
      v120,
      v119,
      v118);
  }
  if ( !LruCleanupDpcQueued )
    WfpLruCleanupDpc(0LL, 0LL);
  v25 = 16;
  if ( (byte_1C0206D49 & 0x10) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v114 = KeReadStateEvent(LowMemoryEvent);
    v115 = KeReadStateEvent(HighNonPagedPoolEvent);
    v116 = KeReadStateEvent(HighMemoryEvent);
    v117 = &DPC_LOW_MEMORY;
LABEL_153:
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)v117,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v116,
      v115,
      v114,
      StateEvent);
  }
LABEL_4:
  memset(v176, 0, sizeof(v176));
  if ( a2 == 2 )
  {
    v26 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v27 = *((_QWORD *)V4AddressLookasideList + 4);
    v28 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( v26 < *(_DWORD *)V4AddressLookasideList )
      v28 = v26;
    v29 = *(_QWORD *)(v27 + 8 * v28);
    if ( !*(_BYTE *)(v29 + 112) )
      PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v27 + 8 * v28));
    ++*(_DWORD *)(v29 + 20);
    v31 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v29);
    if ( !v31 )
    {
      ++*(_DWORD *)(v29 + 24);
      v31 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v29 + 48))(
                              *(unsigned int *)(v29 + 36),
                              *(unsigned int *)(v29 + 44),
                              *(unsigned int *)(v29 + 40),
                              v29);
    }
    ListEntry = v31;
    if ( v31 )
      v32 = 0LL;
    else
      v32 = WfpReportSysErrorAsNtStatus(v30, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v32 )
      goto LABEL_157;
    v33 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v34 = *((_QWORD *)V4AddressLookasideList + 4);
    v35 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
    if ( v33 < *(_DWORD *)V4AddressLookasideList )
      v35 = v33;
    v36 = *(_QWORD *)(v34 + 8 * v35);
    if ( !*(_BYTE *)(v36 + 112) )
      PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v34 + 8 * v35));
    ++*(_DWORD *)(v36 + 20);
    v38 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v36);
    if ( !v38 )
    {
      ++*(_DWORD *)(v36 + 24);
      v38 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v36 + 48))(
                              *(unsigned int *)(v36 + 36),
                              *(unsigned int *)(v36 + 44),
                              *(unsigned int *)(v36 + 40),
                              v36);
    }
    v163 = v38;
    v32 = v38 ? 0LL : WfpReportSysErrorAsNtStatus(v37, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
    if ( v32 )
    {
LABEL_157:
      WfpReportError(v32, "WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_158;
    }
    v39 = v167;
    LODWORD(v31->Next) = ***(_DWORD ***)(v167 + 16);
    v23 = a10;
    LODWORD(v38->Next) = a7->Next;
    *(_DWORD *)&v176[496] = 4;
  }
  else
  {
    v32 = WfpAllocateFromPerProcessorLookasideList(V6AddressLookasideList, &ListEntry);
    if ( v32 )
      goto LABEL_158;
    v32 = WfpAllocateFromPerProcessorLookasideList(V6AddressLookasideList, &v163);
    if ( v32 )
      goto LABEL_158;
    v39 = v167;
    *ListEntry = *(PSLIST_ENTRY)**(_QWORD **)(v167 + 16);
    *v163 = *a7;
    *(_DWORD *)&v176[496] = 16;
  }
  v40 = *(_DWORD *)&v176[32] | 2;
  v176[618] = 0;
  *(_DWORD *)&v176[32] |= 2u;
  if ( a13 )
    *(_DWORD *)&v176[32] = v40 | 0x100000;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)&v176[32], 0x1000000u);
  v41 = SpinLock;
  if ( (SpinLock[4] & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v176[32], 0x10u);
  *(_QWORD *)&v176[488] = ListEntry;
  *(_QWORD *)&v176[16] = v163;
  if ( a2 == 2 )
    v25 = 4;
  v176[500] = a19;
  v176[501] = a20;
  v42 = *(_QWORD *)(v39 + 8);
  *(_QWORD *)&v176[504] = v41;
  *(_WORD *)&v176[40] = a2;
  *(_DWORD *)&v176[24] = a3;
  v176[616] = a13;
  *(_QWORD *)&v176[480] = *(_QWORD *)(v42 + 16);
  *(_DWORD *)&v176[496] = v25;
  if ( a16 )
  {
    v43 = *(_DWORD *)(a16 + 32);
    v44 = *(_OWORD *)(a16 + 152);
    *(_OWORD *)&v176[136] = *(_OWORD *)(a16 + 136);
    v45 = *(_OWORD *)(a16 + 168);
    *(_OWORD *)&v176[152] = v44;
    v46 = *(_OWORD *)(a16 + 184);
    *(_OWORD *)&v176[168] = v45;
    v47 = *(_OWORD *)(a16 + 200);
    *(_OWORD *)&v176[184] = v46;
    v48 = *(_OWORD *)(a16 + 216);
    *(_OWORD *)&v176[200] = v47;
    v49 = *(_OWORD *)(a16 + 232);
    *(_OWORD *)&v176[216] = v48;
    *(_QWORD *)&v176[248] = *(_QWORD *)(a16 + 248);
    *(_OWORD *)&v176[232] = v49;
    if ( (v43 & 0x8000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v176[32], 0x8000u);
      v43 = *(_DWORD *)(a16 + 32);
    }
    if ( (v43 & 0x10000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v176[32], 0x10000u);
      v43 = *(_DWORD *)(a16 + 32);
    }
    if ( (v43 & 0x2000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v176[32], 0x2000000u);
      v43 = *(_DWORD *)(a16 + 32);
    }
    if ( (v43 & 0x4000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v176[32], 0x4000000u);
      v43 = *(_DWORD *)(a16 + 32);
    }
    if ( (v43 & 0x8000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v176[32], 0x8000000u);
    v50 = *(_OWORD *)(a16 + 448);
    v51 = *(_OWORD *)(a16 + 464);
    *(_DWORD *)&v176[444] = *(_DWORD *)(a16 + 444);
    *(_OWORD *)&v176[448] = v50;
    *(_OWORD *)&v176[464] = v51;
  }
  v52 = *(_DWORD *)&v176[264];
  if ( a18 )
    v52 = a18;
  *(_DWORD *)&v176[264] = v52;
  if ( a3 == 1 && a2 == 2 || a2 == 23 && a3 == 58 )
  {
    v110 = *(_BYTE *)(v23 + 4);
    *(_DWORD *)&v176[44] = *(_DWORD *)v23;
    v176[569] = *(_BYTE *)(v23 + 5);
    v176[568] = v110;
    v176[570] = v110;
  }
  else
  {
    *(_WORD *)&v176[42] = a6;
    *(_WORD *)&v176[44] = a8;
  }
  v53 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, *(_QWORD *)&v176[16], *(unsigned int *)&v176[496], 0LL);
  v54 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v176[44], 4LL, 0LL) ^ v53;
  v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v176[42], 2LL, 0LL) ^ v54;
  if ( *(_DWORD *)&v176[24] == 58 )
  {
    if ( *(_WORD *)&v176[40] != 23
      || (unsigned __int8)(v176[568] + 123) <= 3u
      || (unsigned __int8)(v176[568] + 0x80) <= 1u )
    {
      goto LABEL_51;
    }
  }
  else
  {
    if ( *(_DWORD *)&v176[24] != 1 )
      goto LABEL_51;
    if ( *(_WORD *)&v176[40] != 2 )
      goto LABEL_51;
    if ( v176[568] <= 0x12u )
    {
      v112 = 419585;
      if ( _bittest(&v112, v176[568]) )
        goto LABEL_51;
    }
  }
  v111 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v176[568], 1LL, 0LL) ^ v55;
  v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v176[569], 1LL, 0LL) ^ v111;
LABEL_51:
  v56 = v55 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v176[504], 8LL, 0LL) | 0x80000000;
  v158 = v56;
  v57 = *((_DWORD *)pRemoteEndpointTable + 2);
  v58 = v56 & v57;
  v59 = (unsigned __int64)(v56 & v57) << 7;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v59 + 64), &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v126 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v126 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v126 = 4;
  }
  v61 = pRemoteEndpointTable;
  if ( v57 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastWriteLock((char *)v61 + v59 + 64, &LockState);
      v127 = *((_DWORD *)pRemoteEndpointTable + 2);
      v58 = v127 & v158;
      v59 = (unsigned __int64)(v127 & (unsigned int)v158) << 7;
      WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + v59 + 64, &LockState);
      v61 = pRemoteEndpointTable;
    }
    while ( v127 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  if ( CurrentLifeTimeThresholdIndex < 3 && v61[23] * v61[1] > (unsigned int)nFlows[CurrentLifeTimeThresholdIndex] )
    ++CurrentLifeTimeThresholdIndex;
  v62 = (unsigned __int64)v58 << 7;
  v63 = v58;
  v164 = v62;
  v64 = 0LL;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)v61 + v62 + 72), v158, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v62 + 72), &Context) )
  {
    if ( WfpAlepIsSameEndpoint((__int64)&i[-24], (__int64)v176) )
    {
      v64 = v109;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v62 + 128))
                    / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    WfpLruCleanupDpc(1LL, v58);
  }
  if ( v64 )
  {
    v128 = (*(_WORD *)&v176[32] & 0x8000) != 0 ? 2LL : 1LL;
    if ( (unsigned __int8)WfpAleIncrementWaitRefEx(&v64[6].Next + 1, v128) )
    {
      v66 = 0;
      if ( ((__int64)v64[2].Next & 0x8000) == 0 )
        _InterlockedExchange64(
          (volatile __int64 *)&v64[34].Next + 1,
          (unsigned __int64)((MEMORY[0xFFFFF78000000008] * (unsigned __int128)v129) >> 64) >> 11);
      if ( !*((_QWORD *)&v64[13].Next + 1) && *(_QWORD *)&v176[216] )
      {
        *((_QWORD *)&v64[13].Next + 1) = *(_QWORD *)&v176[216];
        *(_QWORD *)(a16 + 216) = 0LL;
      }
      goto LABEL_118;
    }
  }
  *(_QWORD *)(a16 + 216) = 0LL;
  v66 = 1;
  *(_QWORD *)(a16 + 224) = 0LL;
  v67 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v68 = *((_QWORD *)RemoteEndpointLookasideList + 4);
  v69 = (unsigned int)(*(_DWORD *)RemoteEndpointLookasideList - 1);
  if ( v67 < *(_DWORD *)RemoteEndpointLookasideList )
    v69 = v67;
  v70 = *(_QWORD *)(v68 + 8 * v69);
  if ( !*(_BYTE *)(v70 + 112) )
    PplpLazyInitializeLookasideList(RemoteEndpointLookasideList, *(_QWORD *)(v68 + 8 * v69));
  ++*(_DWORD *)(v70 + 20);
  v64 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v70);
  if ( !v64 )
  {
    ++*(_DWORD *)(v70 + 24);
    v64 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v70 + 48))(
                          *(unsigned int *)(v70 + 36),
                          *(unsigned int *)(v70 + 44),
                          *(unsigned int *)(v70 + 40),
                          v70);
  }
  if ( v64 )
    v32 = 0LL;
  else
    v32 = WfpReportSysErrorAsNtStatus(v71, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v32 )
  {
    WfpReportError(v32, "WfpAllocateFromPerProcessorLookasideList");
    v62 = v164;
LABEL_182:
    v104 = 0;
    v105 = 0;
    goto LABEL_183;
  }
  memset(v64, 0, 0x278uLL);
  v72 = 4LL;
  v73 = (_SLIST_ENTRY *)v176;
  v74 = v64;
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
    v75 = v73[7];
    v73 += 8;
    v74[-1] = v75;
    --v72;
  }
  while ( v72 );
  v62 = v164;
  v32 = 0LL;
  *v74 = *v73;
  v74[1] = v73[1];
  v74[2] = v73[2];
  v74[3] = v73[3];
  v74[4] = v73[4];
  v74[5] = v73[5];
  v74[6] = v73[6];
  v74[7].Next = v73[7].Next;
  v64[37].Next = (_SLIST_ENTRY *)v158;
  Next = (ULONG_PTR)v64[37].Next;
  v77 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)pRemoteEndpointTable + v62 + 72);
  if ( !Next )
  {
    Next = -1LL;
    v64[37].Next = (_SLIST_ENTRY *)-1LL;
  }
  if ( !RtlInsertEntryHashTable(v77, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v64[36], Next, 0LL) )
  {
    v135 = WfpReportSysErrorAsNtStatus(v78, "RtlCreateHashTable", 3221225495LL);
    v32 = v135;
    if ( v135 )
      WfpReportError(v135, "WfpHashtableInsert");
  }
  if ( v32 )
    goto LABEL_182;
  v79 = SpinLock;
  v159 = (volatile signed __int32 *)(SpinLock + 13);
  v80 = *((_BYTE *)SpinLock + 109);
  do
  {
    v81 = *v159;
    if ( (*v159 & 2) != 0 || (v81 & 1) == 0 && (v80 || v81 < 4) )
    {
      v32 = WfpReportSysErrorAsNtStatus(v78, "WfpAleInsertRemoteEndpoint", 3221225473LL);
      goto LABEL_119;
    }
    v78 = v81 + 4;
  }
  while ( v81 != _InterlockedCompareExchange(v159, v78, v81) );
  if ( (byte_1C0206D49 & 4) != 0 )
  {
    memset(v178, 0, sizeof(v178));
    memset(v177, 0, sizeof(v177));
    v136 = *((_WORD *)&v64[2].Next + 4);
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      v136,
      (unsigned int)v178,
      *((_QWORD *)&v64[30].Next + 1),
      scopeid_unspecified.0,
      *((_WORD *)&v64[2].Next + 5));
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      v136,
      (unsigned int)v177,
      v64[1].Next,
      scopeid_unspecified.0,
      *((_WORD *)&v64[2].Next + 6));
    v137 = SOCKADDR_SIZE(v136);
    McTemplateK0qbr0br0xx_EtwWriteTransfer(
      v139,
      (unsigned int)&REMOTEENDPOINT_INSERT,
      v140,
      v137,
      (__int64)v178,
      (__int64)v177,
      v63,
      v138);
  }
  WfpAleInitializeEpochContext(
    a2,
    *((_DWORD *)v79 + 6),
    (*((_DWORD *)v79 + 8) >> 4) & 1,
    a11,
    a12,
    (_DWORD *)(a16 + 384),
    (__int64)(&v64[20].Next + 1));
  _InterlockedOr((volatile signed __int32 *)&v64[2], 0x1000u);
  v82 = &v64[6].Next + 1;
  *((_DWORD *)&v64[6].Next + 2) = 1;
  *((_WORD *)&v64[6].Next + 6) = 256;
  v64[7].Next = v64;
  *((_QWORD *)&v64[7].Next + 1) = WfpAleFreeRemoteEndpoint;
  if ( *(_QWORD *)(a16 + 72) )
  {
    KfdAleRemoveFlowContextTable();
    v32 = KfdAleInitializeFlowTable(&v64[3], *(_QWORD *)(a16 + 72));
    if ( !v32 )
    {
      *((_QWORD *)&v64[5].Next + 1) = *(_QWORD *)(a16 + 88);
      *(_QWORD *)(a16 + 88) = 0LL;
      *(_QWORD *)(a16 + 72) = 0LL;
      goto LABEL_86;
    }
LABEL_207:
    v62 = v164;
    v104 = 1;
    v105 = 1;
LABEL_183:
    if ( v64 && v66 )
    {
      if ( v105 )
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v62 + 72),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v64[36],
          0LL);
      if ( v155 )
      {
        v130 = *((_QWORD *)&v64[32].Next + 1);
        v131 = v64[33].Next;
        if ( *(PSLIST_ENTRY *)(v130 + 8) == (PSLIST_ENTRY)(&v64[32].Next + 1)
          && v131->Next == (_SLIST_ENTRY *)(&v64[32].Next + 1) )
        {
          v131->Next = (_SLIST_ENTRY *)v130;
          *(_QWORD *)(v130 + 8) = v131;
          WfpAleDecrementWaitRef((__int64)(&v64[6].Next + 1));
          goto LABEL_191;
        }
LABEL_225:
        __fastfail(3u);
      }
LABEL_191:
      v132 = SpinLock;
      if ( ((__int64)v64[2].Next & 0x20000) != 0 )
      {
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        while ( *((_DWORD *)v132 + 2) )
          ;
        v133 = *((_QWORD *)&v64[37].Next + 1);
        v134 = v64[38].Next;
        if ( *(PSLIST_ENTRY *)(v133 + 8) != (PSLIST_ENTRY)(&v64[37].Next + 1)
          || v134->Next != (_SLIST_ENTRY *)(&v64[37].Next + 1) )
        {
          goto LABEL_225;
        }
        v134->Next = (_SLIST_ENTRY *)v133;
        *(_QWORD *)(v133 + 8) = v134;
        _InterlockedAnd((volatile signed __int32 *)&v64[2], 0xFFFDFFFF);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( v156 )
      {
        WfpAleDisableWaitRef((__int64)(&v64[6].Next + 1));
        WfpAleDecrementWaitRef((__int64)(&v64[6].Next + 1));
      }
      if ( v104 )
        WfpAleDecrementWaitRef((__int64)(v132 + 13));
    }
    goto LABEL_120;
  }
  v32 = KfdAleInitializeFlowTable(&v64[3], 0LL);
  if ( v32 )
    goto LABEL_207;
LABEL_86:
  *v82 += 4;
  KeInitializeSpinLock((PKSPIN_LOCK)v64);
  *((_DWORD *)&v64->Next + 2) = 0;
  v32 = 0LL;
  v83 = SpinLock;
  v84 = *((_DWORD *)SpinLock + 42);
  if ( (v84 & 4) != 0 )
  {
    IPSecSetRequireSecurityOnEndpoint(v64);
    v84 = *((_DWORD *)v83 + 42);
  }
  *((_DWORD *)&v64[10].Next + 2) |= v84 & 0x7000884;
  WfpAleCopySecureSocketInfoFromParent(v83, v64);
  if ( v168 )
  {
    v32 = WfpAleProcessPostClassifySocketOptions((__int64)v64, (__int64)v168);
    if ( v32 )
      goto LABEL_246;
  }
  if ( a13 && a19 == 1 && (v86 = (int)v64[2].Next, (v86 & 0x4000) != 0) )
  {
    v87 = 1;
  }
  else
  {
    v86 = (int)v64[2].Next;
    v87 = 0;
  }
  if ( (v86 & 0x8000) != 0 || v87 )
  {
    *((_DWORD *)&v64[38].Next + 3) = a17;
  }
  else
  {
    KeAcquireInStackQueuedSpinLock(v83, &LockHandle);
    while ( *((_DWORD *)v83 + 2) )
      ;
    v88 = a17;
    v89 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    if ( !a17 )
      v88 = (BYTE4(v64[31].Next) & 2) != 0 ? 5 : 60;
    *((_DWORD *)&v64[33].Next + 3) = v88;
    v90 = (char **)(&v64[32].Next + 1);
    *((_QWORD *)&v64[34].Next + 1) = v89;
    v91 = (char *)pRemoteEndpointTable + v164 + 112;
    v92 = (_SLIST_ENTRY *)*((_QWORD *)v91 + 1);
    if ( (char *)v92->Next != v91 )
      goto LABEL_225;
    v64[33].Next = v92;
    *v90 = v91;
    v92->Next = (_SLIST_ENTRY *)v90;
    v168 = &v64[6].Next + 1;
    v160 = (volatile signed __int32 *)(&v64[6].Next + 1);
    *((_QWORD *)v91 + 1) = v90;
    v93 = *((_BYTE *)&v64[6].Next + 13);
    do
      v94 = *v160;
    while ( (*v160 & 2) == 0
         && ((v94 & 1) != 0 || !v93 && v94 >= 4)
         && v94 != _InterlockedCompareExchange(v160, v94 + 4, v94) );
    v95 = (__int64 *)(&v64[37].Next + 1);
    v96 = v83[70] + 16 * v63;
    v66 = 1;
    v155 = 1;
    v97 = *(_SLIST_ENTRY **)(v96 + 8);
    if ( v97->Next != (_SLIST_ENTRY *)v96 )
      goto LABEL_225;
    *v95 = v96;
    v64[38].Next = v97;
    v97->Next = (_SLIST_ENTRY *)v95;
    *(_QWORD *)(v96 + 8) = v95;
    _InterlockedOr((volatile signed __int32 *)&v64[2], 0x20000u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v98 = v170;
  if ( !v170 )
    goto LABEL_114;
  if ( a13 )
  {
    v99 = v166;
    v100 = 0LL;
  }
  else
  {
    v100 = v171;
    v99 = 0LL;
  }
  v101 = v170[6];
  ProfileIdFromPacketInbound = 0;
  v169 = 0LL;
  if ( v101[5] == 131 )
  {
    if ( v99 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v170,
                                             v167,
                                             0,
                                             v99,
                                             (__int64)&v169,
                                             0LL);
      v143 = v169;
      v144 = OutgoingPhysicalInterfaceForTunnel;
      if ( v169 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v169 + 14);
        IppDereferenceInterface(v169);
      }
      if ( v144 == -1073741802 || v144 == -1073741267 )
        IppResolveNeighbor(v99, 0LL, 1, 0);
      if ( !ProfileIdFromPacketInbound && v98[6][6] == 14 )
        ProfileIdFromPacketInbound = WfpQueryForSingleProfile(v143, v142);
      v66 = 1;
      goto LABEL_113;
    }
    if ( v100 )
      goto LABEL_137;
  }
  else
  {
    if ( !v99 && v100 )
    {
LABEL_137:
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v170, v85, v100);
      goto LABEL_113;
    }
    ProfileIdFromPacketInbound = *((_DWORD *)v170 + 14);
  }
LABEL_113:
  v103 = (_SLIST_ENTRY *)v98[2];
  *((_QWORD *)&v64[17].Next + 1) = 0LL;
  v64[18].Next = 0LL;
  *((_QWORD *)&v64[18].Next + 1) = 0LL;
  v64[19].Next = 0LL;
  v64[17].Next = v103;
  LOWORD(v64[18].Next) = 257;
  *((_DWORD *)&v64[18].Next + 3) = ProfileIdFromPacketInbound;
  LODWORD(v103) = *((_DWORD *)&v64[23].Next + 2);
  *((_BYTE *)&v64[18].Next + 8) |= 1u;
  LODWORD(v64[19].Next) = (_DWORD)v103;
LABEL_114:
  v166 = (__int64)(&v64[6].Next + 1);
  *v82 += 4;
  if ( ((__int64)v64[2].Next & 0x8000) != 0 )
  {
    v166 = (__int64)(&v64[6].Next + 1);
    *v82 += 4;
  }
  v62 = v164;
  if ( v172 )
    *v172 = 1;
LABEL_118:
  v156 = v66;
  *v173 = v64;
LABEL_119:
  v104 = 0;
  v105 = v66;
  if ( v32 )
    goto LABEL_183;
LABEL_120:
  v106 = (char *)pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v107 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v107 == 4 )
      *v107 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v106[v164 + 64], &LockState);
  if ( !v66 )
  {
LABEL_158:
    if ( a2 == 2 )
    {
      if ( ListEntry )
      {
        v122 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v123 = *((_QWORD *)V4AddressLookasideList + 4);
        v124 = (unsigned int)(*(_DWORD *)V4AddressLookasideList - 1);
        if ( v122 < *(_DWORD *)V4AddressLookasideList )
          v124 = v122;
        v125 = *(_QWORD *)(v123 + 8 * v124);
        if ( !*(_BYTE *)(v125 + 112) )
          PplpLazyInitializeLookasideList(V4AddressLookasideList, *(_QWORD *)(v123 + 8 * v124));
        ++*(_DWORD *)(v125 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v125) < *(_WORD *)(v125 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v125, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v125 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v125 + 56))(ListEntry, v125);
        }
      }
      if ( !v163 )
        goto LABEL_124;
      v145 = V4AddressLookasideList;
    }
    else
    {
      if ( ListEntry )
      {
        v146 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v147 = *((_QWORD *)V6AddressLookasideList + 4);
        v148 = (unsigned int)(*(_DWORD *)V6AddressLookasideList - 1);
        if ( v146 < *(_DWORD *)V6AddressLookasideList )
          v148 = v146;
        v149 = *(_QWORD *)(v147 + 8 * v148);
        if ( !*(_BYTE *)(v149 + 112) )
          PplpLazyInitializeLookasideList(V6AddressLookasideList, *(_QWORD *)(v147 + 8 * v148));
        ++*(_DWORD *)(v149 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v149) < *(_WORD *)(v149 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v149, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v149 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v149 + 56))(ListEntry, v149);
        }
      }
      if ( !v163 )
        goto LABEL_124;
      v145 = V6AddressLookasideList;
    }
    v150 = v145[4];
    v151 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v152 = (unsigned int)(*(_DWORD *)v145 - 1);
    if ( v151 < *(_DWORD *)v145 )
      v152 = v151;
    v153 = *(_QWORD *)(v150 + 8 * v152);
    if ( !*(_BYTE *)(v153 + 112) )
      PplpLazyInitializeLookasideList(v145, *(_QWORD *)(v150 + 8 * v152));
    ++*(_DWORD *)(v153 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v153) < *(_WORD *)(v153 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v153, v163);
    }
    else
    {
      v154 = *(void (__fastcall **)(PSLIST_ENTRY, __int64))(v153 + 56);
      ++*(_DWORD *)(v153 + 32);
      v154(v163, v153);
    }
  }
LABEL_124:
  if ( v32 )
LABEL_246:
    WfpReportError(v32, "WfpAleInsertRemoteEndpoint");
  return v32;
}
