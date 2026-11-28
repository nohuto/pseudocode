/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C00AF030
 * Callers:
 *     TcpSynchronizeTcbDelivery @ 0x1C004918C (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0037070 (TcpLeaveTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C004CD18 (TcpCloseTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008B6D0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00B00FC (WfpAleAuthorizeAcceptComplete.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C0131D9C (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C0137CAC (TcpResumeLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C013C050 (TcpProcessConnectCompleteLoopback.c)
 *     TcpListenerRemovePendingConnection @ 0x1C014239C (TcpListenerRemovePendingConnection.c)
 *     TcpTcbEarlyReceive @ 0x1C014B4C4 (TcpTcbEarlyReceive.c)
 *     TcpPartitionDelay @ 0x1C014B640 (TcpPartitionDelay.c)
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
  __int64 v56; // r15
  void (__fastcall *v57)(__int64, __int64 *, __int64, _QWORD); // rbx
  unsigned int ProcessId; // eax
  unsigned int v59; // ecx
  unsigned __int8 v60; // cl
  __int64 v61; // r8
  KSPIN_LOCK v62; // rdx
  __int64 v63; // rax
  __int64 *v64; // rdx
  __int64 v65; // rcx
  _QWORD *v66; // rdx
  _DWORD *v67; // rsi
  _DWORD *v68; // rdi
  unsigned int v69; // eax
  unsigned int v70; // ecx
  unsigned __int8 v71; // cl
  _QWORD *v72; // rdx
  KSPIN_LOCK v73; // rax
  int v74; // ebx
  ADDRESS_FAMILY v75; // di
  bool v76; // si
  char v77; // r15
  __int64 v78; // rax
  KSPIN_LOCK v79; // rcx
  __int64 v80; // r14
  char ProcessStartKey; // bl
  int v82; // edi
  UCHAR v83; // al
  __int64 v84; // r8
  ADDRESS_FAMILY v85; // r15
  KSPIN_LOCK v86; // rcx
  ADDRESS_FAMILY v87; // di
  int v88; // r10d
  bool v89; // bl
  __int64 v90; // rax
  __int64 v91; // rsi
  int v92; // edi
  UCHAR v93; // al
  __int64 v94; // rdx
  char v95; // [rsp+60h] [rbp-A0h]
  _BYTE v96[15]; // [rsp+61h] [rbp-9Fh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  __int64 v98; // [rsp+88h] [rbp-78h]
  __int64 v99; // [rsp+90h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE v100; // [rsp+98h] [rbp-68h] BYREF
  KSPIN_LOCK v101; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v102; // [rsp+B8h] [rbp-48h]
  int v103; // [rsp+BCh] [rbp-44h]
  __int16 *v104; // [rsp+C0h] [rbp-40h]
  __int16 *v105; // [rsp+C8h] [rbp-38h]
  unsigned __int8 *v106; // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall **v107)(); // [rsp+D8h] [rbp-28h]
  unsigned __int8 *v108; // [rsp+E0h] [rbp-20h]
  KSPIN_LOCK v109; // [rsp+E8h] [rbp-18h]
  KSPIN_LOCK v110; // [rsp+F0h] [rbp-10h]
  int v111; // [rsp+F8h] [rbp-8h]
  int v112; // [rsp+FCh] [rbp-4h]
  __int16 v113; // [rsp+100h] [rbp+0h] BYREF
  __int16 v114; // [rsp+102h] [rbp+2h]
  int v115; // [rsp+104h] [rbp+4h]
  IN6_ADDR v116; // [rsp+108h] [rbp+8h] BYREF
  int v117; // [rsp+118h] [rbp+18h]
  __int16 v118; // [rsp+120h] [rbp+20h] BYREF
  __int16 v119; // [rsp+122h] [rbp+22h]
  int v120; // [rsp+124h] [rbp+24h]
  IN6_ADDR v121; // [rsp+128h] [rbp+28h] BYREF
  int v122; // [rsp+138h] [rbp+38h]
  __int64 v123; // [rsp+140h] [rbp+40h] BYREF
  __int64 v124; // [rsp+148h] [rbp+48h]
  __int64 v125; // [rsp+150h] [rbp+50h]
  __int64 v126; // [rsp+158h] [rbp+58h]
  _QWORD v127[2]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v128; // [rsp+170h] [rbp+70h] BYREF
  __int64 v129; // [rsp+178h] [rbp+78h]
  __int64 v130; // [rsp+180h] [rbp+80h]
  __int64 v131; // [rsp+188h] [rbp+88h]
  __int64 v132; // [rsp+190h] [rbp+90h]
  __int64 v133; // [rsp+198h] [rbp+98h]
  __int64 v134; // [rsp+1A0h] [rbp+A0h]
  _QWORD v135[3]; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned __int8 *v136; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v137; // [rsp+1C8h] [rbp+C8h]
  unsigned __int8 *v138; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v139; // [rsp+1D8h] [rbp+D8h]
  __m128i v140; // [rsp+1E0h] [rbp+E0h] BYREF
  __m128i v141; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+200h] [rbp+100h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v143; // [rsp+218h] [rbp+118h] BYREF
  _QWORD v144[2]; // [rsp+230h] [rbp+130h] BYREF
  int v145; // [rsp+240h] [rbp+140h]
  _QWORD v146[2]; // [rsp+248h] [rbp+148h] BYREF

  v3 = *((_QWORD *)SpinLock + 82);
  v4 = *((_QWORD *)SpinLock + 3);
  v5 = *((_QWORD *)SpinLock + 2);
  v6 = *((_WORD *)SpinLock + 56);
  v103 = 0;
  v112 = 0;
  v144[0] = 0LL;
  v144[1] = 0LL;
  v145 = 0;
  v116 = (IN6_ADDR)0LL;
  v117 = 0;
  v121 = (IN6_ADDR)0LL;
  v122 = 0;
  *((_QWORD *)SpinLock + 82) = 0LL;
  v95 = 0;
  v8 = *(_QWORD *)v4;
  v98 = a3;
  v9 = *(_QWORD *)(v3 + 40);
  v99 = a2;
  v10 = *(_QWORD *)(v8 + 16);
  *(_QWORD *)&v96[7] = v3;
  *(_DWORD *)&v96[3] = 23;
  v11 = *(_DWORD *)(v10 + 8);
  v12 = *(int **)v10;
  if ( *(_WORD *)(v9 + 24) != 23 )
  {
    v14 = 2;
    v115 = *v12;
    *(_QWORD *)v116.u.Byte = 0LL;
    v113 = 2;
    v114 = v6;
    goto LABEL_53;
  }
  v13 = v9 == v5;
  v113 = 23;
  v14 = 2;
  v114 = v6;
  v115 = 0;
  if ( !v13 )
  {
    v116 = in6addr_v4mappedprefix;
    *(_DWORD *)&v116.u.Word[6] = *v12;
    v117 = v11;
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
      v117 = 0;
    }
    if ( v11 >> 28 == v16 )
      v117 = v11 & 0xFFFFFFF;
    goto LABEL_53;
  }
  v17 = *(__m128i *)v12;
  v117 = v11;
  v18 = _mm_cvtsi128_si32(v17);
  v116 = (IN6_ADDR)v17;
  if ( v18 == -1 )
  {
    v19 = ((unsigned __int64)v17.m128i_i64[0] >> 8) & 0xF;
  }
  else
  {
    v140 = 0uLL;
    if ( (((unsigned __int8)&v113 + 8) & 1) != 0 )
      v140 = v17;
    v20 = &v116;
    if ( (((unsigned __int8)&v113 + 8) & 1) != 0 )
      v20 = (IN6_ADDR *)&v140;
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
  if ( !v116.u.Word[0]
    && !v17.m128i_i16[1]
    && !v17.m128i_i16[2]
    && !HIWORD(v17.m128i_i64[0])
    && !v116.u.Word[4]
    && __PAIR32__(v116.u.Word[5], 0) == v116.u.Word[6]
    && HIWORD(*(_QWORD *)&v116.u.Word[4]) == 256
    || (_DWORD)v19 == 14 )
  {
    v11 = 0;
    v117 = 0;
  }
  if ( v11 >> 28 == (_DWORD)v19 )
    v117 = v11 & 0xFFFFFFF;
LABEL_53:
  v24 = *(_QWORD *)(v3 + 40);
  v25 = *((_WORD *)SpinLock + 57);
  v26 = *(_DWORD *)(v4 + 8);
  v27 = *(int **)(v4 + 16);
  if ( *(_WORD *)(v24 + 24) != 23 )
  {
    v120 = *v27;
    *(_QWORD *)v121.u.Byte = 0LL;
    v118 = 2;
    v119 = v25;
    goto LABEL_102;
  }
  v118 = 23;
  v119 = v25;
  v120 = 0;
  if ( v24 != v5 )
  {
    v121 = in6addr_v4mappedprefix;
    *(_DWORD *)&v121.u.Word[6] = *v27;
    v122 = v26;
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
        v122 = v26 & 0xFFFFFFF;
      goto LABEL_102;
    }
LABEL_67:
    v26 = 0;
    v122 = 0;
    goto LABEL_68;
  }
  v29 = *(__m128i *)v27;
  v122 = v26;
  v30 = _mm_cvtsi128_si32(v29);
  v121 = (IN6_ADDR)v29;
  if ( v30 == -1 )
  {
    v31 = ((unsigned __int64)v29.m128i_i64[0] >> 8) & 0xF;
  }
  else
  {
    v141 = 0uLL;
    if ( (((unsigned __int8)&v113 + 40) & 1) != 0 )
      v141 = v29;
    v32 = &v121;
    if ( (((unsigned __int8)&v113 + 40) & 1) != 0 )
      v32 = (IN6_ADDR *)&v141;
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
  if ( !v121.u.Word[0]
    && !v29.m128i_i16[1]
    && !v29.m128i_i16[2]
    && !HIWORD(v29.m128i_i64[0])
    && !v121.u.Word[4]
    && __PAIR32__(v121.u.Word[5], 0) == v121.u.Word[6]
    && HIWORD(*(_QWORD *)&v121.u.Word[4]) == 256
    || (_DWORD)v31 == 14 )
  {
    v26 = 0;
    v122 = 0;
  }
  if ( v26 >> 28 == (_DWORD)v31 )
    v122 = v26 & 0xFFFFFFF;
LABEL_102:
  v106 = SpinLock;
  v104 = &v113;
  v105 = &v118;
  v107 = &TcpTlProviderConnectDispatch;
  v101 = *((_QWORD *)SpinLock + 63);
  v102 = *((_DWORD *)SpinLock + 128);
  v35 = *((_DWORD *)SpinLock + 161);
  v109 = 0LL;
  v110 = 0LL;
  v111 = 1;
  v108 = SpinLock;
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
  *((_QWORD *)SpinLock + 49) = v144;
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
  v51 = WfpAleAuthorizeAcceptComplete(v46, v44, *(_DWORD *)(v45 + 8), (__int64)v96);
  v52 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v53 = *v52;
  if ( *v52 == 1 )
  {
    memset(&v143, 0, sizeof(v143));
    KeQueryDpcWatchdogInformation(&v143);
    v54 = v143.DpcTimeCount;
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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 0x10) != 0 )
  {
    v146[1] = 0LL;
    v146[0] = SpinLock;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v146,
      (_DWORD)SpinLock,
      (char)v46,
      11,
      v51 >= 0,
      v51);
  }
  if ( v51 < 0 )
  {
    v56 = *(_QWORD *)&v96[7];
  }
  else
  {
    if ( v98 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v95 = 1;
      *((_DWORD *)SpinLock + 161) ^= (*((_DWORD *)SpinLock + 161) ^ (v96[0] << 11)) & 0x800;
      TcpTcbEarlyReceive((PKSPIN_LOCK)SpinLock);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    v56 = *(_QWORD *)&v96[7];
    if ( ExAcquireRundownProtection(*(PEX_RUNDOWN_REF *)&v96[7]) == 1 )
    {
      memset(&v100, 0, sizeof(v100));
      if ( (*((_WORD *)SpinLock + 321) & 0x400) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v56 + 8), &v100);
        while ( *(_DWORD *)(v56 + 16) )
          ;
        TcpListenerRemovePendingConnection(v56, v101, v102);
        KeReleaseInStackQueuedSpinLock(&v100);
        *((_WORD *)SpinLock + 321) &= ~0x400u;
      }
      v51 = (*(__int64 (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v56 + 200) + 8LL))(
              *(_QWORD *)(v56 + 208),
              &v101);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v56);
    }
    else
    {
      v51 = -1073741670;
    }
    v57 = (void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))qword_1C020AA80;
    if ( qword_1C020AA80 )
    {
      v123 = 0LL;
      v124 = 0LL;
      v125 = 0LL;
      v126 = 0LL;
      memset(v127, 0, 12);
      v128 = 0LL;
      v129 = 0LL;
      v130 = 0LL;
      v131 = 0LL;
      v132 = 0LL;
      v133 = 0LL;
      v134 = 0LL;
      memset(v135, 0, 12);
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        ProcessId = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
        v59 = *((_DWORD *)SpinLock + 41);
        v123 = ProcessId;
        LOWORD(v125) = *((_WORD *)SpinLock + 57);
        WORD1(v125) = *((_WORD *)SpinLock + 56);
        WORD2(v125) = v59;
        if ( v59 >= 0xFFFF )
          WORD2(v125) = -1;
        v60 = SpinLock[633];
        v61 = 44LL;
        v62 = *((_QWORD *)SpinLock + 3);
        *(_QWORD *)((char *)v127 + 4) = 0LL;
        HIWORD(v125) = v60 & 1;
        LOWORD(v126) = (v60 & 4) != 0;
        WORD1(v126) = (v60 & 8) != 0;
        HIDWORD(v126) = *((_DWORD *)SpinLock + 150);
        LOWORD(v127[0]) = SpinLock[641];
        WORD1(v127[0]) = SpinLock[640];
        LODWORD(v124) = **(_DWORD **)(v62 + 16);
        v63 = *(_QWORD *)v62;
        v64 = &v123;
        HIDWORD(v124) = ***(_DWORD ***)(v63 + 16);
        v65 = 1551LL;
      }
      else
      {
        v66 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v67 = (_DWORD *)v66[2];
        v68 = **(_DWORD ***)(*v66 + 16LL);
        v69 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
        v70 = *((_DWORD *)SpinLock + 41);
        v128 = v69;
        LOWORD(v133) = *((_WORD *)SpinLock + 57);
        WORD1(v133) = *((_WORD *)SpinLock + 56);
        WORD2(v133) = v70;
        if ( v70 >= 0xFFFF )
          WORD2(v133) = -1;
        v71 = SpinLock[633];
        v61 = 68LL;
        *(_QWORD *)((char *)v135 + 4) = 0LL;
        v64 = &v128;
        HIWORD(v133) = v71 & 1;
        LOWORD(v134) = (v71 & 4) != 0;
        WORD1(v134) = (v71 & 8) != 0;
        HIDWORD(v134) = *((_DWORD *)SpinLock + 150);
        LOWORD(v135[0]) = SpinLock[641];
        WORD1(v135[0]) = SpinLock[640];
        LODWORD(v131) = *v68;
        LODWORD(v129) = *v67;
        HIDWORD(v131) = v68[1];
        HIDWORD(v129) = v67[1];
        LODWORD(v132) = v68[2];
        LODWORD(v130) = v67[2];
        HIDWORD(v132) = v68[3];
        HIDWORD(v130) = v67[3];
        v65 = 1567LL;
      }
      v57(v65, v64, v61, 0LL);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(SpinLock, v56, 3LL);
  }
  if ( !*(_DWORD *)(v56 + 24) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 24), 0xFFFFFFFF) == 1 )
  {
    v72 = (_QWORD *)(v56 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v72);
    }
    else
    {
      *v72 = 0LL;
      TcpCleanupListenerWorkQueueRoutine((_QWORD *)(v56 + 136));
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v95 )
    *((_DWORD *)SpinLock + 161) ^= (*((_DWORD *)SpinLock + 161) ^ (v96[0] << 11)) & 0x800;
  if ( v51 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v138 = 0LL;
      v139 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v85 = 23;
        v86 = *((_QWORD *)SpinLock + 2);
        v87 = 23;
        v88 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v88 )
        {
          v87 = *(_WORD *)(v86 + 24);
          v85 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v86 = *((_QWORD *)SpinLock + 2);
        }
        v89 = v88 != 0;
        v90 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v86 + 24),
                v88 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v139 = 0LL;
        v91 = v90;
        v138 = SpinLock;
        v92 = SOCKADDR_SIZE(v87);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v89,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v93 = SOCKADDR_SIZE(v85);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED,
          (unsigned int)&v138,
          v93,
          v94,
          v92,
          v91,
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
    *((_QWORD *)SpinLock + 12) = v109;
    *((_QWORD *)SpinLock + 11) = v110;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v136 = 0LL;
      v137 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v73 = *((_QWORD *)SpinLock + 2);
        v74 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( v74 )
          v75 = 23;
        else
          v75 = *(_WORD *)(v73 + 24);
        if ( !v74 )
          *(_DWORD *)&v96[3] = *(unsigned __int16 *)(v73 + 24);
        v76 = v74 != 0;
        v77 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 84));
        v78 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v74 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v79 = *((_QWORD *)SpinLock + 84);
        v80 = v78;
        v137 = 0LL;
        v136 = SpinLock;
        ProcessStartKey = PsGetProcessStartKey(v79);
        v82 = SOCKADDR_SIZE(v75);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v76,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v83 = SOCKADDR_SIZE(*(ADDRESS_FAMILY *)&v96[3]);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE,
          (unsigned int)&v136,
          v83,
          v84,
          v82,
          v80,
          0,
          v77,
          0,
          (char)SpinLock,
          ProcessStartKey);
      }
    }
    TcpLeaveTcbDelivery(SpinLock, (PKSPIN_LOCK)SpinLock + 49);
    if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && (SpinLock[642] & 2) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
}
