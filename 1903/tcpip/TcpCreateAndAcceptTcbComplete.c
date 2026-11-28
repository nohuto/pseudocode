/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C00B3650
 * Callers:
 *     TcpSynchronizeTcbDelivery @ 0x1C006229C (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0027060 (TcpLeaveTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008A000 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00B471C (WfpAleAuthorizeAcceptComplete.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C013242C (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C0138328 (TcpResumeLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C013C6C0 (TcpProcessConnectCompleteLoopback.c)
 *     TcpListenerRemovePendingConnection @ 0x1C0142A0C (TcpListenerRemovePendingConnection.c)
 *     TcpTcbEarlyReceive @ 0x1C014BAF4 (TcpTcbEarlyReceive.c)
 *     TcpPartitionDelay @ 0x1C014BC70 (TcpPartitionDelay.c)
 */

void __fastcall TcpCreateAndAcceptTcbComplete(unsigned __int8 *SpinLock, __int64 a2, __int64 a3)
{
  KSPIN_LOCK v3; // r14
  KSPIN_LOCK v4; // rdi
  KSPIN_LOCK v5; // rsi
  __int16 v6; // r9
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // eax
  int *v12; // rdx
  bool v13; // zf
  int v14; // r8d
  int v15; // edx
  int v16; // r9d
  __m128i v17; // xmm0
  char v18; // r9
  unsigned __int64 v19; // rdx
  IN6_ADDR *v20; // rdx
  __int16 v21; // r10
  char v22; // cl
  int v23; // ecx
  __int64 v24; // r9
  __int16 v25; // cx
  unsigned int v26; // eax
  int *v27; // rdx
  int v28; // edx
  __m128i v29; // xmm0
  char v30; // r9
  unsigned __int64 v31; // rdx
  IN6_ADDR *v32; // rdx
  __int16 v33; // r10
  char v34; // cl
  int v35; // eax
  __int16 v36; // r14
  __int16 v37; // si
  char *v38; // rbx
  PKSPIN_LOCK v39; // rdi
  __int16 v40; // si
  PKSPIN_LOCK v41; // rdi
  __int16 v42; // cx
  unsigned int v43; // ecx
  __int16 v44; // si
  KSPIN_LOCK v45; // rdi
  KSPIN_LOCK *v46; // r15
  int *v47; // rbx
  int v48; // eax
  _QWORD *v49; // rax
  __int64 DpcTimeCount; // rcx
  int v51; // r14d
  int *v52; // rbx
  int v53; // eax
  ULONG v54; // eax
  __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // r8
  __int64 v58; // r15
  void (__fastcall *v59)(__int64, __int64 *, __int64, _QWORD); // rbx
  unsigned int ProcessId; // eax
  unsigned int v61; // ecx
  unsigned __int8 v62; // cl
  __int64 v63; // r8
  KSPIN_LOCK v64; // rdx
  __int64 v65; // rax
  __int64 *v66; // rdx
  __int64 v67; // rcx
  _QWORD *v68; // rdx
  _DWORD *v69; // rsi
  _DWORD *v70; // rdi
  unsigned int v71; // eax
  unsigned int v72; // ecx
  unsigned __int8 v73; // cl
  _QWORD *v74; // rdx
  KSPIN_LOCK v75; // rax
  int v76; // ebx
  ADDRESS_FAMILY v77; // di
  bool v78; // si
  char v79; // r15
  char *v80; // rax
  KSPIN_LOCK v81; // rcx
  __int64 v82; // r14
  char ProcessSequenceNumber; // bl
  int v84; // edi
  UCHAR v85; // al
  __int64 v86; // r8
  ADDRESS_FAMILY v87; // r15
  KSPIN_LOCK v88; // rcx
  ADDRESS_FAMILY v89; // di
  int v90; // r10d
  bool v91; // bl
  char *v92; // rax
  __int64 v93; // rsi
  int v94; // edi
  UCHAR v95; // al
  __int64 v96; // rdx
  char v97; // [rsp+60h] [rbp-A0h]
  _BYTE v98[15]; // [rsp+61h] [rbp-9Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  __int64 v100; // [rsp+88h] [rbp-78h]
  __int64 v101; // [rsp+90h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE v102; // [rsp+98h] [rbp-68h] BYREF
  KSPIN_LOCK v103; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v104; // [rsp+B8h] [rbp-48h]
  int v105; // [rsp+BCh] [rbp-44h]
  __int16 *v106; // [rsp+C0h] [rbp-40h]
  __int16 *v107; // [rsp+C8h] [rbp-38h]
  unsigned __int8 *v108; // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall **v109)(); // [rsp+D8h] [rbp-28h]
  unsigned __int8 *v110; // [rsp+E0h] [rbp-20h]
  KSPIN_LOCK v111; // [rsp+E8h] [rbp-18h]
  KSPIN_LOCK v112; // [rsp+F0h] [rbp-10h]
  int v113; // [rsp+F8h] [rbp-8h]
  int v114; // [rsp+FCh] [rbp-4h]
  __int16 v115; // [rsp+100h] [rbp+0h] BYREF
  __int16 v116; // [rsp+102h] [rbp+2h]
  int v117; // [rsp+104h] [rbp+4h]
  IN6_ADDR v118; // [rsp+108h] [rbp+8h] BYREF
  int v119; // [rsp+118h] [rbp+18h]
  __int16 v120; // [rsp+120h] [rbp+20h] BYREF
  __int16 v121; // [rsp+122h] [rbp+22h]
  int v122; // [rsp+124h] [rbp+24h]
  IN6_ADDR v123; // [rsp+128h] [rbp+28h] BYREF
  int v124; // [rsp+138h] [rbp+38h]
  __int64 v125; // [rsp+140h] [rbp+40h] BYREF
  __int64 v126; // [rsp+148h] [rbp+48h]
  __int64 v127; // [rsp+150h] [rbp+50h]
  __int64 v128; // [rsp+158h] [rbp+58h]
  _QWORD v129[2]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v130; // [rsp+170h] [rbp+70h] BYREF
  __int64 v131; // [rsp+178h] [rbp+78h]
  __int64 v132; // [rsp+180h] [rbp+80h]
  __int64 v133; // [rsp+188h] [rbp+88h]
  __int64 v134; // [rsp+190h] [rbp+90h]
  __int64 v135; // [rsp+198h] [rbp+98h]
  __int64 v136; // [rsp+1A0h] [rbp+A0h]
  _QWORD v137[3]; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned __int8 *v138; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v139; // [rsp+1C8h] [rbp+C8h]
  unsigned __int8 *v140; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v141; // [rsp+1D8h] [rbp+D8h]
  __m128i v142; // [rsp+1E0h] [rbp+E0h] BYREF
  __m128i v143; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+200h] [rbp+100h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v145; // [rsp+218h] [rbp+118h] BYREF
  _QWORD v146[2]; // [rsp+230h] [rbp+130h] BYREF
  int v147; // [rsp+240h] [rbp+140h]
  _QWORD v148[2]; // [rsp+248h] [rbp+148h] BYREF

  v3 = *((_QWORD *)SpinLock + 82);
  v4 = *((_QWORD *)SpinLock + 3);
  v5 = *((_QWORD *)SpinLock + 2);
  v6 = *((_WORD *)SpinLock + 56);
  v105 = 0;
  v114 = 0;
  v146[0] = 0LL;
  v146[1] = 0LL;
  v147 = 0;
  v118 = (IN6_ADDR)0LL;
  v119 = 0;
  v123 = (IN6_ADDR)0LL;
  v124 = 0;
  *((_QWORD *)SpinLock + 82) = 0LL;
  v97 = 0;
  v8 = *(_QWORD *)v4;
  v100 = a3;
  v9 = *(_QWORD *)(v3 + 40);
  v101 = a2;
  v10 = *(_QWORD *)(v8 + 16);
  *(_QWORD *)&v98[7] = v3;
  *(_DWORD *)&v98[3] = 23;
  v11 = *(_DWORD *)(v10 + 8);
  v12 = *(int **)v10;
  if ( *(_WORD *)(v9 + 24) != 23 )
  {
    v14 = 2;
    v117 = *v12;
    *(_QWORD *)v118.u.Byte = 0LL;
    v115 = 2;
    v116 = v6;
    goto LABEL_53;
  }
  v13 = v9 == v5;
  v115 = 23;
  v14 = 2;
  v116 = v6;
  v117 = 0;
  if ( !v13 )
  {
    v118 = in6addr_v4mappedprefix;
    *(_DWORD *)&v118.u.Word[6] = *v12;
    v119 = v11;
    v15 = *v12;
    if ( v15 == -1 )
    {
      v16 = 2;
      goto LABEL_12;
    }
    if ( (v15 & 0xF0) == 0xE0 )
    {
      if ( (v15 & 0xFFFFFF) == 0xE0 )
      {
        v16 = 2;
        goto LABEL_12;
      }
      if ( (_WORD)v15 == 0xFFEF )
      {
        v16 = 4;
        goto LABEL_12;
      }
      v16 = 5;
      if ( (_BYTE)v15 != 0xEF )
        goto LABEL_11;
    }
    else
    {
      if ( (_WORD)v15 != 0xFEA9 && (_BYTE)v15 != 127 )
      {
LABEL_11:
        v16 = 14;
        goto LABEL_12;
      }
      v16 = 2;
    }
LABEL_12:
    if ( (_BYTE)v15 == 127 || v16 == 14 )
    {
      v11 = 0;
      v119 = 0;
    }
    if ( v11 >> 28 == v16 )
      v119 = v11 & 0xFFFFFFF;
    goto LABEL_53;
  }
  v17 = *(__m128i *)v12;
  v119 = v11;
  v18 = _mm_cvtsi128_si32(v17);
  v118 = (IN6_ADDR)v17;
  if ( v18 == -1 )
  {
    v19 = ((unsigned __int64)v17.m128i_i64[0] >> 8) & 0xF;
  }
  else
  {
    v142 = 0uLL;
    if ( (((unsigned __int8)&v115 + 8) & 1) != 0 )
      v142 = v17;
    v20 = &v118;
    if ( (((unsigned __int8)&v115 + 8) & 1) != 0 )
      v20 = (IN6_ADDR *)&v142;
    if ( (v18 != -2 || (v20->u.Byte[1] & 0xC0) != 0x80)
      && ((v21 = HIBYTE(v20->u.Word[0]), v22 = v21, v20->u.Word[0])
       || (v22 = v21, v20->u.Word[1])
       || v20->u.Word[2]
       || v20->u.Word[3]
       || v20->u.Word[4]
       || v20->u.Word[5]
       || v20->u.Word[6]
       || v20->u.Word[7] != 256) )
    {
      if ( (unsigned __int8)v20->u.Word[0] != 0xFE || (v13 = (v22 & 0xC0) == 0xC0, v23 = 5, !v13) )
        v23 = 14;
    }
    else
    {
      v23 = 2;
    }
    LODWORD(v19) = v23;
  }
  if ( !v118.u.Word[0]
    && !v17.m128i_i16[1]
    && !v17.m128i_i16[2]
    && !HIWORD(v17.m128i_i64[0])
    && !v118.u.Word[4]
    && __PAIR32__(v118.u.Word[5], 0) == v118.u.Word[6]
    && HIWORD(*(_QWORD *)&v118.u.Word[4]) == 256
    || (_DWORD)v19 == 14 )
  {
    v11 = 0;
    v119 = 0;
  }
  if ( v11 >> 28 == (_DWORD)v19 )
    v119 = v11 & 0xFFFFFFF;
LABEL_53:
  v24 = *(_QWORD *)(v3 + 40);
  v25 = *((_WORD *)SpinLock + 57);
  v26 = *(_DWORD *)(v4 + 8);
  v27 = *(int **)(v4 + 16);
  if ( *(_WORD *)(v24 + 24) != 23 )
  {
    v122 = *v27;
    *(_QWORD *)v123.u.Byte = 0LL;
    v120 = 2;
    v121 = v25;
    goto LABEL_102;
  }
  v120 = 23;
  v121 = v25;
  v122 = 0;
  if ( v24 != v5 )
  {
    v123 = in6addr_v4mappedprefix;
    *(_DWORD *)&v123.u.Word[6] = *v27;
    v124 = v26;
    v28 = *v27;
    if ( v28 != -1 )
    {
      if ( (v28 & 0xF0) != 0xE0 )
      {
        if ( (_WORD)v28 == 0xFEA9 )
          goto LABEL_65;
        if ( (_BYTE)v28 == 127 )
          goto LABEL_67;
        goto LABEL_64;
      }
      if ( (v28 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v28 == 0xFFEF )
        {
          v14 = 4;
          goto LABEL_65;
        }
        v14 = 5;
        if ( (_BYTE)v28 == 0xEF )
          goto LABEL_65;
LABEL_64:
        v14 = 14;
      }
    }
LABEL_65:
    if ( (_BYTE)v28 != 127 && v14 != 14 )
    {
LABEL_68:
      if ( v26 >> 28 == v14 )
        v124 = v26 & 0xFFFFFFF;
      goto LABEL_102;
    }
LABEL_67:
    v26 = 0;
    v124 = 0;
    goto LABEL_68;
  }
  v29 = *(__m128i *)v27;
  v124 = v26;
  v30 = _mm_cvtsi128_si32(v29);
  v123 = (IN6_ADDR)v29;
  if ( v30 == -1 )
  {
    v31 = ((unsigned __int64)v29.m128i_i64[0] >> 8) & 0xF;
  }
  else
  {
    v143 = 0uLL;
    if ( (((unsigned __int8)&v115 + 40) & 1) != 0 )
      v143 = v29;
    v32 = &v123;
    if ( (((unsigned __int8)&v115 + 40) & 1) != 0 )
      v32 = (IN6_ADDR *)&v143;
    if ( v30 != -2 || (v32->u.Byte[1] & 0xC0) != 0x80 )
    {
      v33 = HIBYTE(v32->u.Word[0]);
      v34 = v33;
      if ( v32->u.Word[0]
        || (v34 = v33, v32->u.Word[1])
        || v32->u.Word[2]
        || v32->u.Word[3]
        || v32->u.Word[4]
        || v32->u.Word[5]
        || v32->u.Word[6]
        || v32->u.Word[7] != 256 )
      {
        if ( (unsigned __int8)v32->u.Word[0] != 0xFE || (v14 = 5, (v34 & 0xC0) != 0xC0) )
          v14 = 14;
      }
    }
    LODWORD(v31) = v14;
  }
  if ( !v123.u.Word[0]
    && !v29.m128i_i16[1]
    && !v29.m128i_i16[2]
    && !HIWORD(v29.m128i_i64[0])
    && !v123.u.Word[4]
    && __PAIR32__(v123.u.Word[5], 0) == v123.u.Word[6]
    && HIWORD(*(_QWORD *)&v123.u.Word[4]) == 256
    || (_DWORD)v31 == 14 )
  {
    v26 = 0;
    v124 = 0;
  }
  if ( v26 >> 28 == (_DWORD)v31 )
    v124 = v26 & 0xFFFFFFF;
LABEL_102:
  v108 = SpinLock;
  v106 = &v115;
  v107 = &v120;
  v109 = &TcpTlProviderConnectDispatch;
  v103 = *((_QWORD *)SpinLock + 63);
  v104 = *((_DWORD *)SpinLock + 128);
  v35 = *((_DWORD *)SpinLock + 161);
  v111 = 0LL;
  v112 = 0LL;
  v113 = 1;
  v110 = SpinLock;
  *((_QWORD *)SpinLock + 63) = 0LL;
  if ( (v35 & 0x10) != 0 )
  {
    v36 = *((_WORD *)SpinLock + 28);
    v37 = PartitionMask;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v38 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v36);
    v39 = *(PKSPIN_LOCK *)v38;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v38, &LockHandle);
    while ( *((_DWORD *)v39 + 2) )
      ;
    if ( v37 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v40 = PartitionMask;
        v38 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v36);
        v41 = *(PKSPIN_LOCK *)v38;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v38, &LockHandle);
        while ( *((_DWORD *)v41 + 2) )
          ;
      }
      while ( v40 != PartitionMask );
    }
    v42 = *((_WORD *)SpinLock + 61) & 0x1000;
    if ( (*((_DWORD *)SpinLock + 161) & 0x20) != 0 )
      --*((_DWORD *)v38 + 38);
    if ( v42 )
      --*((_DWORD *)v38 + 39);
    v43 = *((_DWORD *)v38 + 37) - 1;
    v13 = v38[166] == 0;
    *((_DWORD *)v38 + 37) = v43;
    if ( !v13
      && v43 < 2 * SynRcvdLimit
      && (v43 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v38 + 38) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      v38[165] = 1;
      TcpPartitionDelay(v38);
    }
    *((_DWORD *)SpinLock + 161) &= 0xFFFFFFCF;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *((_DWORD *)SpinLock + 29) |= 0x200000u;
  *((_QWORD *)SpinLock + 49) = v146;
  if ( (SpinLock[636] & 2) != 0 && (*((_DWORD *)SpinLock + 161) & 0x40) != 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v44 = *((_WORD *)SpinLock + 57);
  v45 = *((_QWORD *)SpinLock + 3);
  v46 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 88);
  v47 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v48 = *v47;
  if ( !*v47 )
  {
    *v47 = 3;
    *((_QWORD *)v47 + 7) = 0LL;
    v49 = v47 + 14;
    *((_QWORD *)v47 + 8) = 0LL;
    *((_QWORD *)v47 + 9) = 0LL;
    *((_QWORD *)v47 + 10) = 0LL;
    *((_QWORD *)v47 + 11) = 0LL;
    *((_QWORD *)v47 + 12) = 0LL;
    *((_QWORD *)v47 + 1) = 0LL;
    *((_QWORD *)v47 + 2) = 0LL;
    *((_QWORD *)v47 + 3) = 0LL;
    *((_QWORD *)v47 + 4) = 0LL;
    *((_QWORD *)v47 + 5) = 0LL;
    *((_QWORD *)v47 + 6) = 0LL;
    v47[26] = 1;
LABEL_131:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_132;
  }
  if ( v48 != 1 )
  {
    if ( v48 == 2 )
    {
      v49 = v47 + 4;
    }
    else
    {
      if ( v48 != 3 )
        goto LABEL_133;
      ++v47[26];
      v49 = v47 + 14;
    }
    goto LABEL_131;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v49 = v47 + 8;
LABEL_132:
  *v49 = DpcTimeCount;
LABEL_133:
  v51 = WfpAleAuthorizeAcceptComplete(v46, v44, *(_DWORD *)(v45 + 8), (__int64)v98);
  v52 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v53 = *v52;
  if ( *v52 == 1 )
  {
    memset(&v145, 0, sizeof(v145));
    KeQueryDpcWatchdogInformation(&v145);
    v54 = v145.DpcTimeCount;
    v55 = 8LL;
    goto LABEL_141;
  }
  if ( v53 == 2 )
  {
    v55 = 4LL;
    v54 = MEMORY[0xFFFFF78000000008];
LABEL_141:
    v52[v55 + 2] += v54 - v52[v55];
    goto LABEL_142;
  }
  if ( v53 == 3 )
  {
    --v52[26];
    v54 = MEMORY[0xFFFFF78000000008];
    if ( !v52[26] )
      *v52 = 0;
    v55 = 14LL;
    goto LABEL_141;
  }
LABEL_142:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x10) != 0 )
  {
    v148[1] = 0LL;
    v148[0] = SpinLock;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v148,
      (_DWORD)SpinLock,
      (char)v46,
      11,
      v51 >= 0,
      v51);
  }
  if ( v51 < 0 )
  {
    v58 = *(_QWORD *)&v98[7];
  }
  else
  {
    v56 = v100;
    if ( v100 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v57 = v101;
      v97 = 1;
      *((_DWORD *)SpinLock + 161) ^= (*((_DWORD *)SpinLock + 161) ^ (v98[0] << 11)) & 0x800;
      TcpTcbEarlyReceive(SpinLock, v56, v57);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    v58 = *(_QWORD *)&v98[7];
    if ( ExAcquireRundownProtection(*(PEX_RUNDOWN_REF *)&v98[7]) == 1 )
    {
      memset(&v102, 0, sizeof(v102));
      if ( (*((_WORD *)SpinLock + 321) & 0x400) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v58 + 8), &v102);
        while ( *(_DWORD *)(v58 + 16) )
          ;
        TcpListenerRemovePendingConnection(v58, v103, v104);
        KeReleaseInStackQueuedSpinLock(&v102);
        *((_WORD *)SpinLock + 321) &= ~0x400u;
      }
      v51 = (*(__int64 (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v58 + 200) + 8LL))(
              *(_QWORD *)(v58 + 208),
              &v103);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v58);
    }
    else
    {
      v51 = -1073741670;
    }
    v59 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C020AA60;
    if ( qword_1C020AA60 )
    {
      v125 = 0LL;
      v126 = 0LL;
      v127 = 0LL;
      v128 = 0LL;
      memset(v129, 0, 12);
      v130 = 0LL;
      v131 = 0LL;
      v132 = 0LL;
      v133 = 0LL;
      v134 = 0LL;
      v135 = 0LL;
      v136 = 0LL;
      memset(v137, 0, 12);
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        ProcessId = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
        v61 = *((_DWORD *)SpinLock + 41);
        v125 = ProcessId;
        LOWORD(v127) = *((_WORD *)SpinLock + 57);
        WORD1(v127) = *((_WORD *)SpinLock + 56);
        WORD2(v127) = v61;
        if ( v61 >= 0xFFFF )
          WORD2(v127) = -1;
        v62 = SpinLock[633];
        v63 = 44LL;
        v64 = *((_QWORD *)SpinLock + 3);
        *(_QWORD *)((char *)v129 + 4) = 0LL;
        HIWORD(v127) = v62 & 1;
        LOWORD(v128) = (v62 & 4) != 0;
        WORD1(v128) = (v62 & 8) != 0;
        HIDWORD(v128) = *((_DWORD *)SpinLock + 150);
        LOWORD(v129[0]) = SpinLock[641];
        WORD1(v129[0]) = SpinLock[640];
        LODWORD(v126) = **(_DWORD **)(v64 + 16);
        v65 = *(_QWORD *)v64;
        v66 = &v125;
        HIDWORD(v126) = ***(_DWORD ***)(v65 + 16);
        v67 = 1551LL;
      }
      else
      {
        v68 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v69 = (_DWORD *)v68[2];
        v70 = **(_DWORD ***)(*v68 + 16LL);
        v71 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
        v72 = *((_DWORD *)SpinLock + 41);
        v130 = v71;
        LOWORD(v135) = *((_WORD *)SpinLock + 57);
        WORD1(v135) = *((_WORD *)SpinLock + 56);
        WORD2(v135) = v72;
        if ( v72 >= 0xFFFF )
          WORD2(v135) = -1;
        v73 = SpinLock[633];
        v63 = 68LL;
        *(_QWORD *)((char *)v137 + 4) = 0LL;
        v66 = &v130;
        HIWORD(v135) = v73 & 1;
        LOWORD(v136) = (v73 & 4) != 0;
        WORD1(v136) = (v73 & 8) != 0;
        HIDWORD(v136) = *((_DWORD *)SpinLock + 150);
        LOWORD(v137[0]) = SpinLock[641];
        WORD1(v137[0]) = SpinLock[640];
        LODWORD(v133) = *v70;
        LODWORD(v131) = *v69;
        HIDWORD(v133) = v70[1];
        HIDWORD(v131) = v69[1];
        LODWORD(v134) = v70[2];
        LODWORD(v132) = v69[2];
        HIDWORD(v134) = v70[3];
        HIDWORD(v132) = v69[3];
        v67 = 1567LL;
      }
      v59(v67, v66, v63, 0LL);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(SpinLock, v58, 3LL);
  }
  if ( !*(_DWORD *)(v58 + 24) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 24), 0xFFFFFFFF) == 1 )
  {
    v74 = (_QWORD *)(v58 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v74);
    }
    else
    {
      *v74 = 0LL;
      TcpCleanupListenerWorkQueueRoutine((_QWORD *)(v58 + 136));
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v97 )
    *((_DWORD *)SpinLock + 161) ^= (*((_DWORD *)SpinLock + 161) ^ (v98[0] << 11)) & 0x800;
  if ( v51 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v140 = 0LL;
      v141 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v87 = 23;
        v88 = *((_QWORD *)SpinLock + 2);
        v89 = 23;
        v90 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v90 )
        {
          v89 = *(_WORD *)(v88 + 24);
          v87 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v88 = *((_QWORD *)SpinLock + 2);
        }
        v91 = v90 != 0;
        v92 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v88 + 24),
                v90 != 0,
                1,
                *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v141 = 0LL;
        v93 = (__int64)v92;
        v140 = SpinLock;
        v94 = SOCKADDR_SIZE(v89);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v91,
          **((_QWORD **)SpinLock + 3),
          *((_WORD *)SpinLock + 56));
        v95 = SOCKADDR_SIZE(v87);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED,
          (unsigned int)&v140,
          v95,
          v96,
          v94,
          v93,
          v51,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    if ( (SpinLock[120] & 2) == 0 )
    {
      if ( (SpinLock[122] & 0x1F) == 1 )
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      TcpShutdownTcb((unsigned int *)SpinLock, 0xC0000236, 0, 5u);
    }
    TcpLeaveTcbDelivery(SpinLock, (PKSPIN_LOCK)SpinLock + 49);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    *((_QWORD *)SpinLock + 12) = v111;
    *((_QWORD *)SpinLock + 11) = v112;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v138 = 0LL;
      v139 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v75 = *((_QWORD *)SpinLock + 2);
        v76 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( v76 )
          v77 = 23;
        else
          v77 = *(_WORD *)(v75 + 24);
        if ( !v76 )
          *(_DWORD *)&v98[3] = *(unsigned __int16 *)(v75 + 24);
        v78 = v76 != 0;
        v79 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
        v80 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v76 != 0,
                1,
                *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v81 = *((_QWORD *)SpinLock + 84);
        v82 = (__int64)v80;
        v139 = 0LL;
        v138 = SpinLock;
        ProcessSequenceNumber = PsGetProcessSequenceNumber(v81);
        v84 = SOCKADDR_SIZE(v77);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v78,
          **((_QWORD **)SpinLock + 3),
          *((_WORD *)SpinLock + 56));
        v85 = SOCKADDR_SIZE(*(ADDRESS_FAMILY *)&v98[3]);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE,
          (unsigned int)&v138,
          v85,
          v86,
          v84,
          v82,
          0,
          v79,
          0,
          (char)SpinLock,
          ProcessSequenceNumber);
      }
    }
    TcpLeaveTcbDelivery(SpinLock, (PKSPIN_LOCK)SpinLock + 49);
    if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && (SpinLock[642] & 2) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
}
