/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C00FC224 (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C003EFEC (WfpAleAuthorizeAcceptComplete.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00E89D8 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00F0534 (TcpResumeLoopbackTcbSend.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00F58A0 (TcpProcessConnectCompleteLoopback.c)
 *     TcpListenerRemovePendingConnection @ 0x1C00FCB50 (TcpListenerRemovePendingConnection.c)
 *     TcpTcbEarlyReceive @ 0x1C010F7E4 (TcpTcbEarlyReceive.c)
 *     TcpPartitionDelay @ 0x1C010FBE8 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCreateAndAcceptTcbComplete(unsigned __int8 *SpinLock, __int64 a2, __int64 a3)
{
  KSPIN_LOCK v3; // r13
  KSPIN_LOCK v4; // rbx
  KSPIN_LOCK v5; // rdi
  __int16 v7; // r10
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned int v12; // r9d
  int *v13; // rdx
  int v14; // ecx
  int v15; // edx
  __int64 v16; // rcx
  __int16 v17; // r8
  unsigned int v18; // r9d
  int *v19; // rdx
  int v20; // ecx
  int v21; // eax
  __int16 v22; // si
  __int16 v23; // r15
  char *v24; // rdi
  PKSPIN_LOCK v25; // rbx
  int v26; // edx
  _DWORD *v27; // rax
  __int16 v28; // ax
  bool v29; // cl
  unsigned int v30; // ecx
  bool v31; // zf
  KSPIN_LOCK *v32; // rdi
  __int16 v33; // r12
  KSPIN_LOCK v34; // rsi
  _DWORD *v35; // rbx
  int v36; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v38; // rdi
  int v39; // esi
  int *v40; // rbx
  int v41; // eax
  ULONG v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rbx
  void (__fastcall *v45)(__int64, _DWORD *, __int64, _QWORD); // rbx
  __int64 result; // rax
  unsigned int ProcessId; // eax
  unsigned int v48; // ecx
  unsigned __int8 v49; // cl
  __int64 v50; // r8
  KSPIN_LOCK v51; // rdx
  __int64 v52; // rax
  _DWORD *v53; // rdx
  __int64 v54; // rcx
  __int16 v55; // bx
  __int64 v56; // r8
  _QWORD *v57; // rdx
  __int64 v58; // r12
  __int64 v59; // rdi
  unsigned int v60; // eax
  unsigned int v61; // ecx
  unsigned __int8 v62; // cl
  __int64 v63; // rdx
  __int64 v64; // rdi
  __int64 v65; // r12
  _DWORD *v66; // rax
  _QWORD *v67; // rdx
  KSPIN_LOCK v68; // rax
  int v69; // r12d
  unsigned __int8 v70; // bl
  ADDRESS_FAMILY v71; // r13
  char v72; // si
  __int64 v73; // rdi
  int v74; // ebx
  UCHAR v75; // al
  __int64 v76; // r8
  KSPIN_LOCK v77; // rax
  int v78; // r12d
  int v79; // edx
  ADDRESS_FAMILY v80; // bx
  int v81; // ecx
  __int64 v82; // rdi
  int v83; // ebx
  UCHAR v84; // al
  __int64 v85; // rdx
  char v86; // [rsp+60h] [rbp-A0h]
  _BYTE v87[15]; // [rsp+61h] [rbp-9Fh] BYREF
  _DWORD v88[4]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v89; // [rsp+80h] [rbp-80h]
  __int16 v90; // [rsp+82h] [rbp-7Eh]
  __int16 v91; // [rsp+84h] [rbp-7Ch]
  __int16 v92; // [rsp+86h] [rbp-7Ah]
  __int16 v93; // [rsp+88h] [rbp-78h]
  __int16 v94; // [rsp+8Ah] [rbp-76h]
  int v95; // [rsp+8Ch] [rbp-74h]
  __int16 v96; // [rsp+90h] [rbp-70h]
  __int16 v97; // [rsp+92h] [rbp-6Eh]
  int v98; // [rsp+94h] [rbp-6Ch]
  __int64 v99; // [rsp+98h] [rbp-68h]
  PKSPIN_LOCK SpinLocka; // [rsp+A0h] [rbp-60h]
  __int64 v101; // [rsp+A8h] [rbp-58h]
  __int64 v102; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v104; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v105[6]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v106[16]; // [rsp+108h] [rbp+8h] BYREF
  __int16 v107; // [rsp+118h] [rbp+18h]
  __int16 v108; // [rsp+11Ah] [rbp+1Ah]
  __int16 v109; // [rsp+11Ch] [rbp+1Ch]
  __int16 v110; // [rsp+11Eh] [rbp+1Eh]
  __int16 v111; // [rsp+120h] [rbp+20h]
  __int16 v112; // [rsp+122h] [rbp+22h]
  int v113; // [rsp+124h] [rbp+24h]
  __int16 v114; // [rsp+128h] [rbp+28h]
  __int16 v115; // [rsp+12Ah] [rbp+2Ah]
  int v116; // [rsp+12Ch] [rbp+2Ch]
  __int64 v117; // [rsp+130h] [rbp+30h]
  KSPIN_LOCK v118; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v119; // [rsp+148h] [rbp+48h]
  __int16 *v120; // [rsp+150h] [rbp+50h]
  __int16 *v121; // [rsp+158h] [rbp+58h]
  unsigned __int8 *v122; // [rsp+160h] [rbp+60h]
  __int64 (__fastcall **v123)(); // [rsp+168h] [rbp+68h]
  unsigned __int8 *v124; // [rsp+170h] [rbp+70h]
  KSPIN_LOCK v125; // [rsp+178h] [rbp+78h]
  KSPIN_LOCK v126; // [rsp+180h] [rbp+80h]
  int v127; // [rsp+188h] [rbp+88h]
  __int16 v128; // [rsp+190h] [rbp+90h] BYREF
  __int16 v129; // [rsp+192h] [rbp+92h]
  int v130; // [rsp+194h] [rbp+94h]
  IN6_ADDR v131; // [rsp+198h] [rbp+98h]
  int v132; // [rsp+1A8h] [rbp+A8h]
  __int16 v133; // [rsp+1B0h] [rbp+B0h] BYREF
  __int16 v134; // [rsp+1B2h] [rbp+B2h]
  int v135; // [rsp+1B4h] [rbp+B4h]
  IN6_ADDR v136; // [rsp+1B8h] [rbp+B8h]
  int v137; // [rsp+1C8h] [rbp+C8h]
  _QWORD v138[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v139[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v140[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+200h] [rbp+100h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v142; // [rsp+218h] [rbp+118h] BYREF
  char v143; // [rsp+230h] [rbp+130h] BYREF

  v3 = *((_QWORD *)SpinLock + 79);
  v4 = *((_QWORD *)SpinLock + 3);
  v5 = *((_QWORD *)SpinLock + 2);
  v7 = *((_WORD *)SpinLock + 56);
  *((_QWORD *)SpinLock + 79) = 0LL;
  v8 = 2;
  v9 = *(_QWORD *)v4;
  v101 = a3;
  v10 = *(_QWORD *)(v3 + 40);
  v102 = a2;
  v11 = *(_QWORD *)(v9 + 16);
  v86 = 0;
  *(_DWORD *)&v87[3] = 23;
  v12 = *(_DWORD *)(v11 + 8);
  v13 = *(int **)v11;
  if ( *(_WORD *)(v10 + 24) != 23 )
  {
    v130 = *v13;
    *(_QWORD *)v131.u.Byte = 0LL;
    v128 = 2;
    v129 = v7;
    goto LABEL_13;
  }
  if ( v10 == v5 )
  {
    INETADDR_SETSOCKADDR(23, (unsigned int)&v128, *(_QWORD *)v11, v12, v7);
    goto LABEL_13;
  }
  v131 = in6addr_v4mappedprefix;
  v128 = 23;
  v129 = v7;
  v130 = 0;
  *(_DWORD *)&v131.u.Word[6] = *v13;
  v132 = v12;
  v14 = *v13;
  if ( *v13 == -1 )
  {
    v15 = 2;
  }
  else if ( (v14 & 0xF0) == 0xE0 )
  {
    if ( (v14 & 0xFFFFFF) == 0xE0 )
    {
      v15 = 2;
    }
    else if ( (_WORD)v14 == 0xFFEF )
    {
      v15 = 4;
    }
    else
    {
      v15 = 5;
      if ( (_BYTE)v14 != 0xEF )
LABEL_7:
        v15 = 14;
    }
  }
  else
  {
    if ( (_WORD)v14 != 0xFEA9 && (_BYTE)v14 != 127 )
      goto LABEL_7;
    v15 = 2;
  }
  if ( v15 == 14 || (_BYTE)v14 == 127 )
  {
    v12 = 0;
    v132 = 0;
  }
  if ( v12 >> 28 == v15 )
    v132 = v12 & 0xFFFFFFF;
  v5 = *((_QWORD *)SpinLock + 2);
  v4 = *((_QWORD *)SpinLock + 3);
LABEL_13:
  v16 = *(_QWORD *)(v3 + 40);
  v17 = *((_WORD *)SpinLock + 57);
  v18 = *(_DWORD *)(v4 + 8);
  v19 = *(int **)(v4 + 16);
  if ( *(_WORD *)(v16 + 24) != 23 )
  {
    v135 = *v19;
    *(_QWORD *)v136.u.Byte = 0LL;
    v133 = 2;
    v134 = v17;
    goto LABEL_24;
  }
  if ( v16 == v5 )
  {
    INETADDR_SETSOCKADDR(23, (unsigned int)&v133, (_DWORD)v19, v18, v17);
    goto LABEL_24;
  }
  v136 = in6addr_v4mappedprefix;
  v133 = 23;
  v134 = v17;
  v135 = 0;
  *(_DWORD *)&v136.u.Word[6] = *v19;
  v137 = v18;
  v20 = *v19;
  if ( *v19 != -1 )
  {
    if ( (v20 & 0xF0) == 0xE0 )
    {
      if ( (v20 & 0xFFFFFF) == 0xE0 )
        goto LABEL_20;
      if ( (_WORD)v20 == 0xFFEF )
      {
        v8 = 4;
        goto LABEL_20;
      }
      v8 = 5;
      if ( (_BYTE)v20 == 0xEF )
        goto LABEL_20;
      goto LABEL_19;
    }
    if ( (_WORD)v20 != 0xFEA9 )
    {
      if ( (_BYTE)v20 == 127 )
      {
LABEL_21:
        v18 = 0;
        v137 = 0;
        goto LABEL_22;
      }
LABEL_19:
      v8 = 14;
    }
  }
LABEL_20:
  if ( v8 == 14 || (_BYTE)v20 == 127 )
    goto LABEL_21;
LABEL_22:
  if ( v18 >> 28 == v8 )
    v137 = v18 & 0xFFFFFFF;
LABEL_24:
  v122 = SpinLock;
  v120 = &v128;
  v121 = &v133;
  v123 = TcpTlProviderConnectDispatch;
  v118 = *((_QWORD *)SpinLock + 61);
  v119 = *((_DWORD *)SpinLock + 124);
  v21 = *((_DWORD *)SpinLock + 155);
  v125 = 0LL;
  v126 = 0LL;
  v127 = 1;
  v124 = SpinLock;
  *((_QWORD *)SpinLock + 61) = 0LL;
  if ( (v21 & 0x20) != 0 )
  {
    v22 = PartitionMask;
    v23 = *((_WORD *)SpinLock + 28);
    v24 = (char *)PartitionTable + 152 * (unsigned __int16)(v23 & PartitionMask);
    v25 = *(PKSPIN_LOCK *)v24;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v24, &LockHandle);
    v26 = 0;
    if ( *((int *)v25 + 2) >= 0 )
    {
      v27 = v25 + 8;
      do
      {
        while ( *v27 )
          ;
        ++v26;
        v27 += 16;
      }
      while ( v26 <= *((_DWORD *)v25 + 2) );
    }
    if ( v22 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v55 = PartitionMask;
        v24 = (char *)PartitionTable + 152 * (unsigned __int16)(v23 & PartitionMask);
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v24, &LockHandle);
      }
      while ( v55 != PartitionMask );
    }
    v28 = (*((_WORD *)SpinLock + 61) >> 1) & 0x1F;
    v29 = v28 == 1 || (unsigned __int16)(v28 - 12) <= 1u;
    if ( (*((_DWORD *)SpinLock + 155) & 0x40) != 0 )
      --*((_DWORD *)v24 + 32);
    if ( v29 )
      --*((_DWORD *)v24 + 33);
    v30 = *((_DWORD *)v24 + 31) - 1;
    *((_DWORD *)v24 + 31) = v30;
    if ( v24[142]
      && v30 < 2 * SynRcvdLimit
      && (v30 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v24 + 32) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      v24[141] = 1;
      TcpPartitionDelay(v24);
    }
    *((_DWORD *)SpinLock + 155) &= 0xFFFFFF9F;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *((_DWORD *)SpinLock + 29) |= 0x800000u;
  *((_QWORD *)SpinLock + 47) = &v143;
  v31 = (SpinLock[612] & 8) == 0;
  v143 = 0;
  if ( v31 || (*((_DWORD *)SpinLock + 155) & 0x80u) == 0 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  else
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  v32 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 84);
  v33 = *((_WORD *)SpinLock + 57);
  v34 = *((_QWORD *)SpinLock + 3);
  *(_WORD *)&v87[7] = *((_WORD *)SpinLock + 56);
  SpinLocka = v32;
  v35 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v36 = *v35;
  if ( *v35 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v38 = v35 + 8;
LABEL_43:
    *v38 = DpcTimeCount;
    v32 = SpinLocka;
    goto LABEL_44;
  }
  switch ( v36 )
  {
    case 0:
      *v35 = 3;
      v38 = v35 + 14;
      memset(v35 + 14, 0, 0x30uLL);
      memset(v35 + 2, 0, 0x30uLL);
      v35[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_43;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v38 = v35 + 4;
      goto LABEL_43;
    case 3:
      ++v35[26];
      v38 = v35 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_43;
  }
LABEL_44:
  v39 = WfpAleAuthorizeAcceptComplete(v32, v33, *(_DWORD *)(v34 + 8), (__int64)v87);
  v40 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v41 = *v40;
  if ( *v40 == 1 )
  {
    memset(&v142, 0, sizeof(v142));
    KeQueryDpcWatchdogInformation(&v142);
    v42 = v142.DpcTimeCount;
    v43 = 8LL;
  }
  else if ( v41 == 2 )
  {
    v43 = 4LL;
    v42 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v41 != 3 )
      goto LABEL_47;
    --v40[26];
    v42 = MEMORY[0xFFFFF78000000008];
    if ( !v40[26] )
      *v40 = 0;
    v43 = 14LL;
  }
  v40[v43 + 2] += v42 - v40[v43];
LABEL_47:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
  {
    v138[0] = SpinLock;
    v138[1] = 0LL;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v138,
      (_DWORD)SpinLock,
      (char)v32,
      11,
      v39 >= 0,
      v39);
  }
  if ( v39 >= 0 )
  {
    v44 = v101;
    if ( v101 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v56 = v102;
      v86 = 1;
      *((_DWORD *)SpinLock + 155) ^= (*((_DWORD *)SpinLock + 155) ^ (v87[0] << 12)) & 0x1000;
      TcpTcbEarlyReceive(SpinLock, v44, v56);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v3) == 1 )
    {
      if ( (*((_WORD *)SpinLock + 309) & 0x400) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 8), &v104);
        while ( *(_DWORD *)(v3 + 16) )
          ;
        TcpListenerRemovePendingConnection(v3, v118, v119);
        KeReleaseInStackQueuedSpinLock(&v104);
        *((_WORD *)SpinLock + 309) &= ~0x400u;
      }
      v39 = (*(__int64 (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v3 + 192) + 8LL))(
              *(_QWORD *)(v3 + 200),
              &v118);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v3);
    }
    else
    {
      v39 = -1073741670;
    }
    v45 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01E9D00;
    if ( qword_1C01E9D00 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        ProcessId = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
        v48 = *((_DWORD *)SpinLock + 41);
        v88[0] = ProcessId;
        v89 = *((_WORD *)SpinLock + 57);
        v90 = *((_WORD *)SpinLock + 56);
        v88[1] = 0;
        if ( v48 >= 0xFFFF )
          v91 = -1;
        else
          v91 = v48;
        v49 = SpinLock[609];
        v50 = 48LL;
        v51 = *((_QWORD *)SpinLock + 3);
        v99 = 0LL;
        v92 = (v49 & 4) != 0;
        v98 = 0;
        v93 = (v49 & 0x10) != 0;
        v94 = (v49 & 0x20) != 0;
        v95 = *((_DWORD *)SpinLock + 144);
        v96 = SpinLock[617];
        v97 = SpinLock[616];
        v88[2] = **(_DWORD **)(v51 + 16);
        v52 = *(_QWORD *)v51;
        v53 = v88;
        v88[3] = ***(_DWORD ***)(v52 + 16);
        v54 = 1551LL;
      }
      else
      {
        v57 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v58 = v57[2];
        v59 = **(_QWORD **)(*v57 + 16LL);
        v60 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
        v61 = *((_DWORD *)SpinLock + 41);
        v105[0] = v60;
        v107 = *((_WORD *)SpinLock + 57);
        v108 = *((_WORD *)SpinLock + 56);
        v105[1] = 0;
        v109 = v61;
        if ( v61 >= 0xFFFF )
          v109 = -1;
        v62 = SpinLock[609];
        v63 = 4LL;
        v117 = 0LL;
        v116 = 0;
        v110 = (v62 & 4) != 0;
        v111 = (v62 & 0x10) != 0;
        v112 = (v62 & 0x20) != 0;
        v64 = v59 - (_QWORD)v106;
        v113 = *((_DWORD *)SpinLock + 144);
        v65 = v58 - (_QWORD)v106;
        v114 = SpinLock[617];
        v115 = SpinLock[616];
        v66 = v106;
        do
        {
          *v66 = *(_DWORD *)((char *)v66 + v64);
          *(v66 - 4) = *(_DWORD *)((char *)v66 + v65);
          ++v66;
          --v63;
        }
        while ( v63 );
        v50 = 72LL;
        v54 = 1567LL;
        v53 = v105;
      }
      v45(v54, v53, v50, 0LL);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(SpinLock, v3, 3LL);
  }
  if ( !*(_DWORD *)(v3 + 24) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF) == 1 )
  {
    v67 = (_QWORD *)(v3 + 128);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v67);
    }
    else
    {
      *v67 = 0LL;
      TcpCleanupListenerWorkQueueRoutine(v3 + 128);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v86 )
    *((_DWORD *)SpinLock + 155) ^= (*((_DWORD *)SpinLock + 155) ^ (v87[0] << 12)) & 0x1000;
  if ( v39 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v77 = *((_QWORD *)SpinLock + 2);
      v78 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v78 )
      {
        v79 = 1;
        v80 = 23;
      }
      else
      {
        v80 = *(_WORD *)(v77 + 24);
        v79 = 0;
      }
      v81 = *(unsigned __int16 *)(v77 + 24);
      if ( !v78 )
        *(_WORD *)&v87[3] = *(_WORD *)(v77 + 24);
      v82 = InetFormatSockAddrAtDispatchLevel(
              v81,
              v79,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v140[0] = SpinLock;
      v140[1] = 0LL;
      v83 = SOCKADDR_SIZE(v80);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        (unsigned __int8)v78,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v84 = SOCKADDR_SIZE(*(ADDRESS_FAMILY *)&v87[3]);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED,
        (unsigned int)v140,
        v84,
        v85,
        v83,
        v82,
        v39,
        0,
        0,
        (char)SpinLock);
    }
    if ( (SpinLock[120] & 2) == 0 )
    {
      if ( (SpinLock[122] & 0x3E) == 2 )
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    }
    TcpLeaveTcbDelivery(SpinLock, (PKSPIN_LOCK)SpinLock + 47);
    return TcpDereferenceTcb(SpinLock);
  }
  else
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    *((_QWORD *)SpinLock + 12) = v125;
    *((_QWORD *)SpinLock + 11) = v126;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v68 = *((_QWORD *)SpinLock + 2);
      v69 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v69 )
      {
        v70 = 1;
        v71 = 23;
      }
      else
      {
        v71 = *(_WORD *)(v68 + 24);
        v70 = 0;
      }
      if ( !v69 )
        *(_DWORD *)&v87[3] = *(unsigned __int16 *)(v68 + 24);
      v72 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 80));
      v73 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v70,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v139[0] = SpinLock;
      v139[1] = 0LL;
      v74 = SOCKADDR_SIZE(v71);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        (unsigned __int8)v69,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v75 = SOCKADDR_SIZE(*(ADDRESS_FAMILY *)&v87[3]);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE,
        (unsigned int)v139,
        v75,
        v76,
        v74,
        v73,
        0,
        v72,
        0,
        (char)SpinLock);
    }
    TcpLeaveTcbDelivery(SpinLock, (PKSPIN_LOCK)SpinLock + 47);
    result = *((unsigned int *)SpinLock + 29);
    if ( (result & 4) != 0 && (SpinLock[618] & 2) != 0 )
      return TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  return result;
}
