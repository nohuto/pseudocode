/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C0015084
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0018630 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C0102F00 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0003018 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0004088 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpDereferenceListener @ 0x1C0004C20 (TcpDereferenceListener.c)
 *     _tlgKeywordOn @ 0x1C00060D8 (_tlgKeywordOn.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0013FD0 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C0014C98 (TcpUpdateTcbEstats.c)
 *     WfpAleAuthorizeConnect @ 0x1C0015688 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0018440 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpipEvaluateTlFilter @ 0x1C0018524 (TcpipEvaluateTlFilter.c)
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 *     TcpCleanupTcb @ 0x1C006593C (TcpCleanupTcb.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065D50 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C0095F7C (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F16CC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FDFAC (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C00FEC70 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer @ 0x1C0101C04 (McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101D18 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0142430 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0142454 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C01424D0 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C01425A4 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149E74 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014B780 (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(unsigned int *SpinLock, int a2, int a3)
{
  int updated; // r15d
  KIRQL v6; // bl
  char v7; // cl
  KSPIN_LOCK v8; // rdx
  char v9; // r8
  char v10; // cl
  char v11; // cl
  bool v12; // zf
  char v13; // al
  unsigned int *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  KSPIN_LOCK v17; // rbx
  int v18; // eax
  _QWORD *v19; // rcx
  __int16 v20; // cx
  KSPIN_LOCK v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  KSPIN_LOCK v24; // rax
  KSPIN_LOCK *v25; // rcx
  __int64 v26; // rcx
  __int64 result; // rax
  __int64 v28; // rcx
  __int64 *v29; // r12
  KSPIN_LOCK v30; // rdi
  __int64 v31; // r15
  __int64 v32; // rsi
  KSPIN_LOCK v33; // rax
  __int16 v34; // r14
  __int16 v35; // si
  KIRQL v36; // bl
  unsigned __int16 v37; // r10
  __int64 v38; // r9
  ADDRESS_FAMILY *v39; // r8
  ADDRESS_FAMILY *v40; // r10
  UCHAR v41; // al
  int v42; // edx
  __int64 v43; // r8
  __int64 v44; // r10
  unsigned __int64 v45; // rcx
  KIRQL v46; // al
  unsigned int v47; // ecx
  int v48; // ebx
  ADDRESS_FAMILY v49; // r14
  char *v50; // rax
  __int64 *v51; // rcx
  __int64 v52; // r15
  __int64 v53; // rbx
  UCHAR v54; // al
  int v55; // edx
  int v56; // r14d
  UCHAR v57; // al
  __int64 v58; // r8
  KIRQL v59; // r12
  unsigned int v60; // eax
  ADDRESS_FAMILY v61; // bx
  KSPIN_LOCK v62; // r10
  int v63; // esi
  ADDRESS_FAMILY v64; // r14
  char *v65; // rax
  __int64 v66; // rdi
  UCHAR v67; // al
  int v68; // edx
  int v69; // ebx
  UCHAR v70; // al
  __int64 v71; // r8
  _QWORD *v72; // rdx
  __int64 v73; // r8
  __int64 v74; // rdx
  int *v75; // rbx
  int v76; // eax
  _QWORD *v77; // rax
  __int64 DpcTimeCount; // rcx
  int *v79; // rbx
  int v80; // eax
  ULONG v81; // eax
  __int64 v82; // rcx
  KIRQL v83; // r12
  unsigned int v84; // eax
  KSPIN_LOCK v85; // r10
  ADDRESS_FAMILY v86; // bx
  int v87; // esi
  ADDRESS_FAMILY v88; // r14
  char *v89; // rax
  __int64 v90; // rdi
  UCHAR v91; // al
  int v92; // edx
  int v93; // ebx
  UCHAR v94; // al
  __int64 v95; // rdx
  KIRQL v96; // al
  unsigned int v97; // eax
  KSPIN_LOCK v98; // r10
  ADDRESS_FAMILY v99; // di
  int v100; // r12d
  char *v101; // rax
  KSPIN_LOCK v102; // rsi
  __int64 v103; // r14
  UCHAR v104; // al
  int v105; // edx
  int v106; // edi
  UCHAR v107; // al
  __int64 v108; // rdx
  KIRQL v109; // di
  KSPIN_LOCK *v110; // rbx
  __int64 v111; // [rsp+38h] [rbp-C8h]
  char v112; // [rsp+70h] [rbp-90h]
  KIRQL v113; // [rsp+70h] [rbp-90h]
  KIRQL v114; // [rsp+70h] [rbp-90h]
  __int16 v115; // [rsp+72h] [rbp-8Eh]
  ADDRESS_FAMILY v116; // [rsp+72h] [rbp-8Eh]
  __int16 v117; // [rsp+74h] [rbp-8Ch]
  int v118; // [rsp+74h] [rbp-8Ch]
  char v119; // [rsp+78h] [rbp-88h]
  ADDRESS_FAMILY v120; // [rsp+7Ch] [rbp-84h]
  __int64 v121; // [rsp+80h] [rbp-80h] BYREF
  __int64 v122; // [rsp+88h] [rbp-78h] BYREF
  __int64 v123; // [rsp+90h] [rbp-70h] BYREF
  __int128 v124; // [rsp+98h] [rbp-68h] BYREF
  __int128 v125; // [rsp+A8h] [rbp-58h]
  __int64 v126; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v128[3]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v129[10]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int *v130; // [rsp+140h] [rbp+40h] BYREF
  __int64 v131; // [rsp+148h] [rbp+48h]
  unsigned int *v132; // [rsp+150h] [rbp+50h] BYREF
  __int64 v133; // [rsp+158h] [rbp+58h]
  unsigned int *v134; // [rsp+160h] [rbp+60h] BYREF
  __int64 v135; // [rsp+168h] [rbp+68h]
  unsigned int *v136; // [rsp+170h] [rbp+70h] BYREF
  __int64 v137; // [rsp+178h] [rbp+78h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+180h] [rbp+80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v139; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v140[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v141[2]; // [rsp+1C0h] [rbp+C0h] BYREF

  v120 = 23;
  updated = a2;
  if ( a2 < 0 )
    goto LABEL_46;
  v6 = KfRaiseIrql(2u);
  TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  KeLowerIrql(v6);
  if ( dword_1C0200D24 )
    *((_WORD *)SpinLock + 345) = *((_WORD *)SpinLock + 345) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                                           *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2)
                                                                                               + 24LL),
                                                                           ***(_DWORD ***)(**((_QWORD **)SpinLock + 3)
                                                                                         + 8LL),
                                                                           **(_QWORD **)(**((_QWORD **)SpinLock + 3)
                                                                                       + 16LL),
                                                                           *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                                                           (__int64)(SpinLock + 28),
                                                                           (__int64)SpinLock + 114,
                                                                           *((PEPROCESS *)SpinLock + 91)) & 1) << 9);
  v7 = *((_BYTE *)SpinLock + 683);
  v8 = *((_QWORD *)SpinLock + 2);
  if ( (v7 & 2) == 0 )
    *((_BYTE *)SpinLock + 683) = v7 & 0xFE | (*(_BYTE *)(v8 + 156) != 0);
  v9 = *((_BYTE *)SpinLock + 681);
  if ( (v9 & 2) == 0 )
  {
    v9 = v9 & 0xFB | (*(_BYTE *)(v8 + 185) != 0 ? 4 : 0);
    *((_BYTE *)SpinLock + 681) = v9;
  }
  v10 = *((_BYTE *)SpinLock + 680);
  if ( (v10 & 0x40) == 0 )
  {
    SpinLock[163] = *(_DWORD *)(v8 + 164);
    SpinLock[164] = *(_DWORD *)(v8 + 168);
  }
  if ( (v10 & 0x20) == 0 )
    *((_BYTE *)SpinLock + 681) = v9 & 0xBF | (*(_BYTE *)(v8 + 157) != 0 ? 0x40 : 0);
  *((_BYTE *)SpinLock + 676) = *(_BYTE *)(v8 + 163);
  v11 = *((_BYTE *)SpinLock + 686) ^ (*((_BYTE *)SpinLock + 686) ^ (4 * *(_BYTE *)(v8 + 200))) & 0xC;
  *((_BYTE *)SpinLock + 686) = v11;
  if ( *(_BYTE *)(v8 + 224) )
    *((_WORD *)SpinLock + 334) = *(_WORD *)(v8 + 208);
  if ( !*(_BYTE *)(v8 + 219) )
    *((_BYTE *)SpinLock + 686) = v11 & 0xFE;
  if ( byte_1C0208D87 < 0 )
    goto LABEL_79;
  if ( !TcpipIsServerSKU )
  {
    if ( (unsigned int)dword_1C0200D50 <= 0x10
      || (v12 = tlgKeywordOn((__int64)&dword_1C0200D50, 0x200000000000LL) == 0, v13 = 1, v12) )
    {
      v13 = 0;
    }
    if ( v13 )
LABEL_79:
      *((_WORD *)SpinLock + 332) |= 7u;
  }
  updated = TcpUpdateTcbEstats((__int64)SpinLock);
  if ( updated < 0 && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v36 = KfRaiseIrql(2u);
    if ( (SpinLock[29] & 0x10) != 0 )
      v37 = 23;
    else
      v37 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v38 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
    InetFormatSockAddrAtDispatchLevel(
      v37,
      (SpinLock[29] & 0x10) != 0,
      0,
      *(_QWORD *)v38,
      *(_DWORD *)(v38 + 8),
      *(_WORD *)(*((_QWORD *)SpinLock + 71) + 130LL));
    if ( dword_1C0200D24 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v39 = (ADDRESS_FAMILY *)(*((_QWORD *)SpinLock + 71) + 156LL);
      v140[1] = 0LL;
      v140[0] = SpinLock;
      SOCKADDR_SIZE(*v39);
      v41 = SOCKADDR_SIZE(*v40);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
        (unsigned int)v140,
        v41,
        v44,
        v42,
        v43,
        updated,
        0,
        0,
        (char)SpinLock,
        0);
    }
    KeLowerIrql(v36);
  }
  v14 = (unsigned int *)*((_QWORD *)SpinLock + 97);
  if ( !v14 )
  {
    updated = -1073741251;
    goto LABEL_46;
  }
  v15 = *v14;
  if ( (_DWORD)v15 == 1634496585 )
  {
    v16 = v14[6];
  }
  else
  {
    if ( (_DWORD)v15 != 1701736521 )
    {
LABEL_91:
      updated = -1073741305;
      goto LABEL_46;
    }
    v16 = v14[9];
  }
  if ( (_DWORD)v16 != 1 )
    goto LABEL_91;
  if ( (_DWORD)v15 != 1634496585 )
  {
    v15 = (unsigned int)updated;
    if ( !*(_DWORD *)(*((_QWORD *)v14 + 1) + 40LL) )
      v15 = 3221226045LL;
    updated = v15;
  }
  if ( updated >= 0 )
  {
    updated = a3;
    if ( a3 >= 0 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15, v16, 1701736521LL)
        && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 88LL) )
      {
        updated = -1073741634;
        v45 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v45 + 80);
        if ( (byte_1C0208D88 & 2) == 0 )
          goto LABEL_46;
        v46 = KfRaiseIrql(2u);
        v113 = v46;
        if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
        {
          v131 = 0LL;
          if ( (byte_1C0208D88 & 2) != 0 )
          {
            v47 = SpinLock[29];
            v48 = v47 & 0x10;
            if ( (v47 & 0x10) != 0 )
              v49 = 23;
            else
              v49 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v118 = v47 & 0x10;
            if ( (v47 & 0x10) != 0 )
              v116 = 23;
            else
              v116 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
            v50 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                    v48 != 0,
                    1,
                    *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                    *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                    *((_WORD *)SpinLock + 57));
            v51 = (__int64 *)*((_QWORD *)SpinLock + 3);
            v52 = (__int64)v50;
            v131 = 0LL;
            v130 = SpinLock;
            v53 = *v51;
            PsGetProcessStartKey(*((_QWORD *)SpinLock + 91));
            v54 = SOCKADDR_SIZE(v49);
            LOBYTE(v55) = v118 != 0;
            v56 = v54;
            InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v55, v53, *((_WORD *)SpinLock + 56));
            v57 = SOCKADDR_SIZE(v116);
            McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v57,
              (unsigned int)&v130,
              0,
              (char)SpinLock,
              v57,
              v58,
              v56,
              v52);
            v46 = v113;
            updated = -1073741634;
          }
        }
        KeLowerIrql(v46);
      }
      if ( updated >= 0 )
      {
        v17 = *((_QWORD *)SpinLock + 95);
        if ( *(_DWORD *)(v17 + 24) == 6 )
        {
          v18 = *(_DWORD *)(v17 + 32);
          if ( (v18 & 0x10) == 0 )
          {
            *(_QWORD *)(v17 + 320) = SpinLock;
            v19 = (_QWORD *)*((_QWORD *)SpinLock + 3);
            if ( v19 )
            {
              if ( (v18 & 0x100000) == 0 && (*(_BYTE *)(v17 + 296) & 1) != 0 )
              {
                IppDereferenceLocalAddress(*(_QWORD *)(v17 + 480));
                v19 = (_QWORD *)*((_QWORD *)SpinLock + 3);
              }
              if ( (*(_DWORD *)(v17 + 36) & 0x10) == 0 )
                *(_QWORD *)(v17 + 480) = *v19;
              *(_WORD *)(v17 + 42) = *((_WORD *)SpinLock + 56);
              *(_QWORD *)(v17 + 16) = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL);
              *(_WORD *)(v17 + 44) = *((_WORD *)SpinLock + 57);
              v20 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              if ( *(_WORD *)(v17 + 40) != v20 )
                *(_WORD *)(v17 + 40) = v20;
            }
          }
        }
      }
    }
  }
LABEL_46:
  v21 = *((_QWORD *)SpinLock + 71);
  if ( *(_QWORD *)(v21 + 88) )
  {
    ObfDereferenceObject(*(PVOID *)(v21 + 88));
    v21 = *((_QWORD *)SpinLock + 71);
  }
  v22 = *(_QWORD *)(v21 + 224);
  if ( v22 )
  {
    v23 = *(_QWORD *)(v21 + 232);
    v128[2] = 0LL;
    v128[1] = v22;
    v128[0] = *(_QWORD *)(v23 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 224LL))(v128);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v59 = KfRaiseIrql(2u);
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v133 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
      {
        v60 = SpinLock[29];
        v61 = 23;
        v62 = *((_QWORD *)SpinLock + 2);
        if ( (v60 & 0x10) == 0 )
          v61 = *(_WORD *)(v62 + 24);
        v63 = SpinLock[29] & 0x10;
        if ( (v60 & 0x10) != 0 )
        {
          v64 = 23;
        }
        else
        {
          v62 = *((_QWORD *)SpinLock + 2);
          v64 = *(_WORD *)(v62 + 24);
        }
        v65 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v62 + 24),
                (SpinLock[29] & 0x10) != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v133 = 0LL;
        v66 = (__int64)v65;
        v132 = SpinLock;
        v67 = SOCKADDR_SIZE(v61);
        LOBYTE(v68) = v63 != 0;
        v69 = v67;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v68,
          **((_QWORD **)SpinLock + 3),
          *((_WORD *)SpinLock + 56));
        v70 = SOCKADDR_SIZE(v64);
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
          (unsigned int)&v132,
          (_DWORD)SpinLock,
          v70,
          v71,
          v69,
          v66,
          0,
          0);
      }
    }
    KeLowerIrql(v59);
  }
  v24 = *((_QWORD *)SpinLock + 71);
  v25 = *(KSPIN_LOCK **)(v24 + 64);
  if ( v25 )
  {
    if ( !*(_BYTE *)(v24 + 80) )
    {
      TcpCloseEndpoint(v25);
      v24 = *((_QWORD *)SpinLock + 71);
    }
    if ( *(_BYTE *)(v24 + 81) == 1 )
    {
      v26 = *(_QWORD *)(v24 + 64);
      if ( !*(_DWORD *)(v26 + 8) )
        goto LABEL_179;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 8), 0xFFFFFFFF) == 1 )
      {
        v72 = (_QWORD *)(v26 + 136);
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v72);
        }
        else
        {
          *v72 = 0LL;
          TcpCleanupEndpointWorkQueueRoutine(v26 + 136);
        }
      }
    }
  }
  result = *((_QWORD *)SpinLock + 71);
  v28 = *(_QWORD *)(result + 72);
  if ( v28 && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener(v28);
  if ( updated >= 0 && *((_QWORD *)SpinLock + 95) )
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    v29 = (__int64 *)*((_QWORD *)SpinLock + 3);
    v30 = *((_QWORD *)SpinLock + 95);
    v126 = *((_QWORD *)SpinLock + 124);
    v31 = v29[2];
    v32 = *v29;
    v112 = 0;
    v119 = (SpinLock[173] & 0x40) != 0;
    v117 = *((_WORD *)SpinLock + 57);
    v115 = *((_WORD *)SpinLock + 56);
    v33 = *((_QWORD *)SpinLock + 2);
    v123 = 0LL;
    v122 = 0LL;
    v34 = *(_WORD *)(v33 + 24);
    memset(&LockHandle, 0, sizeof(LockHandle));
    memset(v129, 0, 0x48uLL);
    v121 = 0LL;
    v124 = 0LL;
    v125 = 0LL;
    if ( *(_DWORD *)(v30 + 660) == EQoSPolicyEpoch )
    {
LABEL_61:
      v35 = v117;
      goto LABEL_62;
    }
    RtlAcquireReadLock(&EQoSPolicyTableListLock);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C0205548);
      KeLowerIrql(0);
      *(_DWORD *)(v30 + 660) = EQoSPolicyEpoch;
      goto LABEL_61;
    }
    _InterlockedDecrement(&dword_1C0205548);
    QimCaptureSecurityInfoFromAleEndpoint(v30, &v123, &v122, &v121);
    QimInitializePolicyMatchingRequest(v129, v32, v121);
    v129[6] = v122;
    WORD2(v129[2]) = v34;
    v129[4] = v32;
    v35 = v117;
    LOWORD(v129[0]) = 127;
    v129[7] = v123;
    HIWORD(v129[2]) = v115;
    v129[5] = v31;
    LOWORD(v129[3]) = v117;
    HIDWORD(v129[3]) = 6;
    EQoSPolicyFindExactMatch(v129, &v124);
    if ( *((_QWORD *)&v124 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v30 + 640), &LockHandle);
      while ( *(_DWORD *)(v30 + 648) )
        ;
      v73 = v125;
      v74 = *((_QWORD *)&v124 + 1);
      *(_DWORD *)(v30 + 660) = DWORD2(v125);
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v30 + 640, v74, v73) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(0);
        EQoSDereferenceQoSProfile(*((_QWORD *)&v124 + 1));
        EQoSDereferenceQoSFlow(v125);
LABEL_62:
        _InterlockedOr((volatile signed __int32 *)(v30 + 656), 0x80u);
        if ( KeGetCurrentIrql() != 2 )
          goto LABEL_63;
        v75 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v76 = *v75;
        if ( *v75 )
        {
          switch ( v76 )
          {
            case 1:
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              DpcTimeCount = WatchdogInformation.DpcTimeCount;
              v77 = v75 + 20;
LABEL_142:
              *v77 = DpcTimeCount;
              goto LABEL_143;
            case 2:
              v77 = v75 + 16;
              break;
            case 3:
              ++v75[26];
              v77 = v75 + 2;
              break;
            default:
LABEL_143:
              v112 = 1;
LABEL_63:
              updated = WfpAleAuthorizeConnect(
                          (PKSPIN_LOCK)v30,
                          v35,
                          (__int64)v29,
                          (unsigned int)TcpCreateAndConnectTcbInspectConnectComplete,
                          (__int64)SpinLock,
                          v119,
                          (__int64)(SpinLock + 161),
                          v126);
              if ( !v112 )
              {
LABEL_64:
                if ( dword_1C0200D24 == 1 && (byte_1C0208D8B & 0x10) != 0 )
                {
                  LODWORD(v111) = updated;
                  v141[1] = 0LL;
                  v141[0] = SpinLock;
                  McTemplateK0ppqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&INET_INSPECT,
                    (unsigned int)v141,
                    (_DWORD)SpinLock,
                    v30,
                    12,
                    updated >= 0,
                    v111);
                }
                if ( updated < 0 && Microsoft_Windows_TCPIPEnableBits < 0 )
                {
                  v83 = KfRaiseIrql(2u);
                  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                  {
                    v135 = 0LL;
                    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
                    {
                      v84 = SpinLock[29];
                      v85 = *((_QWORD *)SpinLock + 2);
                      v86 = 23;
                      if ( (v84 & 0x10) == 0 )
                        v86 = *(_WORD *)(v85 + 24);
                      v87 = SpinLock[29] & 0x10;
                      if ( (v84 & 0x10) != 0 )
                      {
                        v88 = 23;
                      }
                      else
                      {
                        v85 = *((_QWORD *)SpinLock + 2);
                        v88 = *(_WORD *)(v85 + 24);
                      }
                      v89 = InetFormatSockAddrAtDispatchLevel(
                              *(_WORD *)(v85 + 24),
                              (SpinLock[29] & 0x10) != 0,
                              1,
                              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                              *((_WORD *)SpinLock + 57));
                      v135 = 0LL;
                      v90 = (__int64)v89;
                      v134 = SpinLock;
                      v91 = SOCKADDR_SIZE(v86);
                      LOBYTE(v92) = v87 != 0;
                      v93 = v91;
                      InetFormatLocalSockAddrAtDispatchLevel(
                        *((_QWORD *)SpinLock + 2),
                        v92,
                        **((_QWORD **)SpinLock + 3),
                        *((_WORD *)SpinLock + 56));
                      v94 = SOCKADDR_SIZE(v88);
                      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                        (unsigned int)&v134,
                        v94,
                        v95,
                        v93,
                        v90,
                        updated,
                        0,
                        0,
                        (char)SpinLock,
                        0);
                    }
                  }
                  KeLowerIrql(v83);
                }
                if ( *((_QWORD *)SpinLock + 124) && (byte_1C0208D8A & 1) != 0 )
                {
                  v96 = KfRaiseIrql(2u);
                  v114 = v96;
                  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
                  {
                    v137 = 0LL;
                    if ( (byte_1C0208D8A & 1) != 0 )
                    {
                      v97 = SpinLock[29];
                      v98 = *((_QWORD *)SpinLock + 2);
                      if ( (v97 & 0x10) != 0 )
                        v99 = 23;
                      else
                        v99 = *(_WORD *)(v98 + 24);
                      v100 = SpinLock[29] & 0x10;
                      if ( (v97 & 0x10) == 0 )
                      {
                        v98 = *((_QWORD *)SpinLock + 2);
                        v120 = *(_WORD *)(v98 + 24);
                      }
                      v101 = InetFormatSockAddrAtDispatchLevel(
                               *(_WORD *)(v98 + 24),
                               (SpinLock[29] & 0x10) != 0,
                               1,
                               *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                               *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                               *((_WORD *)SpinLock + 57));
                      v137 = 0LL;
                      v102 = *((_QWORD *)SpinLock + 124);
                      v103 = (__int64)v101;
                      v136 = SpinLock;
                      v104 = SOCKADDR_SIZE(v99);
                      LOBYTE(v105) = v100 != 0;
                      v106 = v104;
                      InetFormatLocalSockAddrAtDispatchLevel(
                        *((_QWORD *)SpinLock + 2),
                        v105,
                        **((_QWORD **)SpinLock + 3),
                        *((_WORD *)SpinLock + 56));
                      v107 = SOCKADDR_SIZE(v120);
                      McTemplateK0qbr0qbr2ppzq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        v108,
                        (unsigned int)&v136,
                        v107,
                        v108,
                        v106,
                        v103,
                        (char)SpinLock,
                        v102,
                        v102 + 104,
                        updated);
                      v96 = v114;
                    }
                  }
                  KeLowerIrql(v96);
                }
                if ( updated == 259 )
                {
                  v109 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                  if ( (SpinLock[30] & 1) != 0 )
                  {
                    v110 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * SpinLock[140]);
                    KeAcquireSpinLockAtDpcLevel(v110);
                    KeReleaseSpinLockFromDpcLevel(v110);
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v109);
                }
                if ( SpinLock[26] )
                {
                  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
                  if ( (_DWORD)result == 1 )
                    result = TcpCleanupTcb(SpinLock);
                  goto LABEL_73;
                }
LABEL_179:
                KeBugCheck(0x1Cu);
              }
              v79 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v80 = *v79;
              if ( *v79 == 1 )
              {
                memset(&v139, 0, sizeof(v139));
                KeQueryDpcWatchdogInformation(&v139);
                v81 = v139.DpcTimeCount;
                v82 = 20LL;
              }
              else if ( v80 == 2 )
              {
                v82 = 16LL;
                v81 = MEMORY[0xFFFFF78000000008];
              }
              else
              {
                if ( v80 != 3 )
                  goto LABEL_64;
                --v79[26];
                v81 = MEMORY[0xFFFFF78000000008];
                if ( !v79[26] )
                  *v79 = 0;
                v82 = 2LL;
              }
              v79[v82 + 2] += v81 - v79[v82];
              goto LABEL_64;
          }
        }
        else
        {
          *v75 = 3;
          v77 = v75 + 2;
          *(_OWORD *)(v75 + 14) = 0LL;
          *(_OWORD *)(v75 + 18) = 0LL;
          *(_OWORD *)(v75 + 22) = 0LL;
          *(_OWORD *)(v75 + 2) = 0LL;
          *(_OWORD *)(v75 + 6) = 0LL;
          *(_OWORD *)(v75 + 10) = 0LL;
          v75[26] = 1;
        }
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        goto LABEL_142;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v30 + 660) = DWORD2(v125);
    }
    KeLowerIrql(0);
    goto LABEL_62;
  }
LABEL_73:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)SpinLock);
  return result;
}
