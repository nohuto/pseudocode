/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000412C
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C000E510 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C0102530 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdateIsnPartition @ 0x1C0003834 (TcpUpdateIsnPartition.c)
 *     TcpRoundTcbRcvWnd @ 0x1C0003878 (TcpRoundTcbRcvWnd.c)
 *     TcpInsertTcb @ 0x1C00038F0 (TcpInsertTcb.c)
 *     MD5ComputeTransform @ 0x1C0004B1C (MD5ComputeTransform.c)
 *     TcpEnqueueTcbSend @ 0x1C0006470 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpCleanupTcb @ 0x1C004768C (TcpCleanupTcb.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005DAD8 (TcpStartTimerTcbAndTraceInternal.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     InetInspectConnectComplete @ 0x1C00F01D8 (InetInspectConnectComplete.c)
 *     McTemplateK0pqqu_EtwWriteTransfer @ 0x1C0100B8C (McTemplateK0pqqu_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C0100CCC (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0102564 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C01190B4 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitComplete(KSPIN_LOCK *SpinLock)
{
  PKSPIN_LOCK v1; // r15
  int v2; // ecx
  KSPIN_LOCK v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  int v6; // ecx
  KSPIN_LOCK v7; // r9
  int v8; // eax
  char v9; // cl
  char v10; // al
  char v11; // r10
  unsigned __int8 v12; // r8
  int v13; // r11d
  int v14; // edx
  unsigned __int8 v15; // al
  unsigned __int8 v16; // dl
  unsigned int v17; // eax
  KSPIN_LOCK v18; // r8
  __int64 *v19; // rdx
  __int64 v20; // rax
  __int16 v21; // ax
  int v22; // ecx
  int v23; // ecx
  KSPIN_LOCK v24; // rdi
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rsi
  int v28; // ebx
  __int64 v29; // r8
  unsigned int v30; // r14d
  ADDRESS_FAMILY v31; // r13
  unsigned int v32; // r12d
  int v33; // ebx
  int v34; // eax
  __int64 v35; // r9
  __int64 v36; // rax
  KSPIN_LOCK v37; // rbx
  _QWORD *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdi
  int v41; // esi
  int v42; // eax
  __int16 v43; // di
  int v44; // esi
  int v45; // ebx
  KSPIN_LOCK *v46; // r14
  unsigned int LockArray_high; // r12d
  int inserted; // ebx
  KSPIN_LOCK v49; // rdx
  KSPIN_LOCK v50; // rax
  __int64 v51; // r8
  __int64 *v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // r14
  char *v55; // rdi
  unsigned __int64 v56; // rbx
  KSPIN_LOCK v57; // rsi
  __int64 *v58; // rax
  unsigned __int64 v59; // rbx
  void *v60; // rcx
  __int64 v61; // rax
  KSPIN_LOCK *v62; // rdi
  _DWORD *v63; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v65; // r11
  int v66; // r13d
  unsigned int i; // edi
  unsigned __int8 v68; // si
  volatile signed __int32 *v69; // rdi
  unsigned int v70; // esi
  signed __int32 v71; // esi
  __int64 v72; // rdi
  char *v73; // rdi
  __int64 v74; // rcx
  char *v75; // rdi
  int v76; // ecx
  KSPIN_LOCK v77; // rax
  __int64 v78; // rcx
  __int64 result; // rax
  unsigned int v80; // edx
  char *v81; // rsi
  unsigned __int64 v82; // rdi
  KSPIN_LOCK *v83; // r12
  KIRQL v84; // al
  unsigned int v85; // r8d
  char *v86; // r13
  unsigned int v87; // r14d
  unsigned int v88; // ecx
  __int64 v89; // rbx
  __int64 v90; // rax
  __int64 v91; // rcx
  int v92; // ebx
  KSPIN_LOCK v93; // rdx
  bool v94; // di
  int v95; // eax
  __int64 v96; // r9
  KSPIN_LOCK v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rsi
  UCHAR v100; // al
  __int64 v101; // rdx
  int v102; // ebx
  UCHAR v103; // al
  __int64 v104; // rdx
  ADDRESS_FAMILY v105; // bx
  int v106; // r8d
  int updated; // esi
  unsigned __int64 v108; // rdx
  ADDRESS_FAMILY v109; // di
  KSPIN_LOCK v110; // rcx
  int v111; // r10d
  KSPIN_LOCK v112; // rdx
  bool v113; // si
  int v114; // eax
  __int64 v115; // r9
  __int64 v116; // r14
  UCHAR v117; // al
  __int64 v118; // rdx
  int v119; // edi
  UCHAR v120; // al
  __int64 v121; // rdx
  int v122; // [rsp+28h] [rbp-E0h]
  int v123; // [rsp+28h] [rbp-E0h]
  int v124; // [rsp+30h] [rbp-D8h]
  char v125; // [rsp+38h] [rbp-D0h]
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+68h] [rbp-A0h]
  KIRQL NewIrql_1; // [rsp+69h] [rbp-9Fh]
  __int16 v129; // [rsp+70h] [rbp-98h] BYREF
  __int16 v130; // [rsp+78h] [rbp-90h] BYREF
  __int16 v131; // [rsp+80h] [rbp-88h]
  __int16 v132; // [rsp+88h] [rbp-80h]
  __int16 v133; // [rsp+90h] [rbp-78h] BYREF
  __int16 v134; // [rsp+98h] [rbp-70h] BYREF
  __int16 v135; // [rsp+A0h] [rbp-68h]
  __int16 v136; // [rsp+A2h] [rbp-66h]
  unsigned int v137; // [rsp+A4h] [rbp-64h] BYREF
  int v138; // [rsp+A8h] [rbp-60h] BYREF
  KSPIN_LOCK *v139; // [rsp+B0h] [rbp-58h]
  __int64 v140; // [rsp+B8h] [rbp-50h]
  _WORD Argument2[2]; // [rsp+C0h] [rbp-48h] BYREF
  int v142; // [rsp+C4h] [rbp-44h]
  __int64 v143; // [rsp+C8h] [rbp-40h]
  __int64 v144; // [rsp+D0h] [rbp-38h]
  __int64 v145; // [rsp+D8h] [rbp-30h]
  __int16 v146; // [rsp+E0h] [rbp-28h]
  __int16 v147; // [rsp+E2h] [rbp-26h]
  int v148; // [rsp+E4h] [rbp-24h]
  int v149; // [rsp+E8h] [rbp-20h]
  int v150; // [rsp+ECh] [rbp-1Ch]
  void *Src; // [rsp+F0h] [rbp-18h]
  void *v152; // [rsp+F8h] [rbp-10h]
  _QWORD v153[6]; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v155[4]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v156[18]; // [rsp+168h] [rbp+60h] BYREF
  PKSPIN_LOCK v157; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v158; // [rsp+200h] [rbp+F8h]
  PKSPIN_LOCK v159; // [rsp+208h] [rbp+100h] BYREF
  __int64 v160; // [rsp+210h] [rbp+108h]
  _QWORD v161[2]; // [rsp+218h] [rbp+110h] BYREF
  _QWORD v162[2]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v163[2]; // [rsp+238h] [rbp+130h] BYREF

  v1 = SpinLock;
  v139 = SpinLock;
  v2 = *((_DWORD *)SpinLock + 41);
  *((_DWORD *)v1 + 49) = -1;
  *((_DWORD *)v1 + 37) = 2 * v2;
  *((_DWORD *)v1 + 48) = 10 * v2;
  memset(v156, 0, 0x88uLL);
  v3 = v1[2];
  v155[0] = v1[3];
  v155[2] = v156;
  v155[1] = v1[96];
  v4 = *(_QWORD *)(v3 + 48);
  v155[3] = 0LL;
  if ( (*(int (__fastcall **)(_QWORD *))(v4 + 80))(v155) < 0 || *(_QWORD *)((char *)&v156[3] + 4) == 1024000LL )
  {
    v5 = 0;
    v6 = 24576000;
  }
  else
  {
    v5 = 4 * LODWORD(v156[4]);
    v6 = 8 * HIDWORD(v156[3]);
  }
  *((_DWORD *)v1 + 150) = v6;
  *((_DWORD *)v1 + 151) = v5;
  if ( v156[14] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v1[2] + 48) + 128LL))(v156[14]);
  if ( *((_DWORD *)v1 + 27) == 2 )
  {
    v7 = v1[2];
    v8 = *(_DWORD *)(v7 + 192);
    if ( v8 == -2 )
      v8 = *(_DWORD *)(v7 + 188);
    if ( !v8 || (v9 = 8, (v1[85] & 0x18) == 8) )
      v9 = 0;
    v10 = v9 | *((_BYTE *)v1 + 681) & 0xF7;
    *((_BYTE *)v1 + 681) = v10;
    if ( (v10 & 8) != 0 )
    {
      v11 = *((_BYTE *)v1 + 680);
      v12 = 0;
      if ( v11 >= 0 )
        goto LABEL_13;
      v80 = *((_DWORD *)v1 + 162);
      if ( v80 > 0xFFFF )
      {
        do
          ++v12;
        while ( v80 >> v12 > 0xFFFF );
      }
      if ( (*((_BYTE *)v1 + 684) & 0x10) != 0 )
      {
LABEL_13:
        v13 = *(_DWORD *)(v7 + 192);
        v14 = v13;
        if ( v13 == -2 )
          v14 = *(_DWORD *)(v7 + 188);
        if ( v14 > 0 && (v11 & 0x18) == 0x10 )
        {
          v12 = 2;
        }
        else
        {
          if ( v14 )
          {
            switch ( v14 )
            {
              case 1:
                v15 = 2;
                break;
              case 2:
                v15 = 4;
                break;
              case 3:
                v15 = 8;
                break;
              default:
                v15 = 14;
                break;
            }
          }
          else
          {
            v15 = 0;
          }
          if ( v15 == v12 && !*(_BYTE *)(v7 + 152) && v13 == -2 )
          {
            v91 = (unsigned int)(v14 + 1);
            if ( (int)v91 >= 4 )
              v91 = 4LL;
            v15 = TcpRcvWindScaleFactorFromAutoTuningLevel(v91);
          }
          v16 = v15;
          if ( v15 <= v12 )
            v16 = v12;
          v12 = v16;
        }
      }
      *((_BYTE *)v1 + 689) = v12;
      if ( *((char *)v1 + 680) >= 0 )
      {
        v17 = *((_DWORD *)v1 + 162);
        if ( v17 <= 1 << v12 )
          v17 = 1 << v12;
        *((_DWORD *)v1 + 162) = v17;
        TcpRoundTcbRcvWnd((__int64)v1);
        *((_DWORD *)v1 + 29) |= 0x800u;
      }
    }
    else
    {
      *((_BYTE *)v1 + 689) = 0;
      if ( *((char *)v1 + 680) < 0 && *((_DWORD *)v1 + 162) > 0xFFFFu )
        *((_DWORD *)v1 + 162) = 0xFFFF;
    }
  }
  v18 = v1[2];
  v19 = (__int64 *)v1[3];
  v153[5] = 0LL;
  v153[4] = 6LL;
  v153[0] = *(_QWORD *)(v18 + 40);
  v20 = *v19;
  v153[1] = 0LL;
  v153[2] = **(_QWORD **)(v20 + 16);
  v153[3] = v19[2];
  v21 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v18 + 48) + 8LL))(v153);
  v22 = *((_DWORD *)v1 + 161) << 8;
  *((_WORD *)v1 + 85) = v21;
  v23 = v22 >> 8;
  *((_DWORD *)v1 + 106) = *((_DWORD *)v1 + 162);
  if ( v23 != TcpGlobalDefaultTemplate
    && dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 345) & 0x200) != 0)
    && (byte_1C0206D46 & 8) != 0 )
  {
    v161[1] = 0LL;
    v161[0] = v1;
    McTemplateK0pqz_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      512,
      (unsigned int)v161,
      (_DWORD)v1,
      v23,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v24 = v1[2];
  v130 = *((_WORD *)v1 + 56);
  v129 = *((_WORD *)v1 + 57);
  v25 = (_QWORD *)v1[3];
  v26 = *v25;
  v27 = v25[2];
  if ( *(_QWORD *)(*v25 + 48LL) )
    v28 = *(_DWORD *)(v26 + 48);
  else
    v28 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v26 + 16),
            *(unsigned __int16 *)(v24 + 72),
            *(unsigned __int16 *)(v24 + 72));
  v29 = *(unsigned __int16 *)(v24 + 72);
  v30 = 32;
  v31 = 23;
  v32 = 34;
  if ( *(_WORD *)(v24 + 24) == 23 )
  {
    v33 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v27, v29, 0LL) ^ v28;
    v34 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v129, 2LL, 32LL);
    v35 = 34LL;
  }
  else
  {
    v33 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v27, v29, 0LL) ^ v28;
    v34 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v129, 2LL, 8LL);
    v35 = 10LL;
  }
  v36 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v130, 2LL, v35) ^ v34 ^ v33;
  v37 = v1[2];
  v1[7] = v36 | 0x80000000LL;
  v131 = *((_WORD *)v1 + 56);
  v132 = *((_WORD *)v1 + 57);
  v38 = (_QWORD *)v1[3];
  v39 = *v38;
  v40 = v38[2];
  if ( *(_QWORD *)(*v38 + 48LL) )
    v41 = *(_DWORD *)(v39 + 48);
  else
    v41 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v39 + 16),
            *(unsigned __int16 *)(v37 + 72),
            *(unsigned __int16 *)(v37 + 72));
  v42 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v40, *(unsigned __int16 *)(v37 + 72), 0LL);
  v43 = *(_WORD *)(v37 + 24);
  v44 = v42 ^ v41;
  v134 = v131;
  v133 = v132;
  if ( v43 != 23 )
    v30 = 8;
  v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v133, 2LL, v30);
  if ( v43 != 23 )
    v32 = 10;
  v1[10] = v44 ^ (v45 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v134, 2LL, v32)) & 0x7FFFFFC0 | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v1[2] + 24) == 23 )
  {
    v81 = (char *)PartitionTable;
    v82 = 192 * (v1[7] % (unsigned __int16)PartitionCount);
    v83 = (KSPIN_LOCK *)((char *)PartitionTable + v82);
    v84 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)((char *)PartitionTable + v82 + 96));
    v85 = *(_DWORD *)&v81[v82 + 88];
    v86 = (char *)v1 + 332;
    NewIrql_1 = v84;
    v87 = 4;
    do
    {
      v88 = v87;
      if ( v87 >= *(_DWORD *)&v81[v82 + 92] - v85 )
        v88 = *(_DWORD *)&v81[v82 + 92] - v85;
      v89 = v88;
      memmove(v86, (const void *)(*(_QWORD *)&v81[v82 + 80] + v85), v88);
      v87 -= v89;
      v90 = *(unsigned int *)&v81[v82 + 92];
      v85 = v89 + *(_DWORD *)&v81[v82 + 88];
      v86 += v89;
      *(_DWORD *)&v81[v82 + 88] = v85;
      if ( v85 == (_DWORD)v90 )
      {
        SystemPrng(*(_QWORD *)&v81[v82 + 80], v90);
        v85 = 0;
        *(_DWORD *)&v81[v82 + 88] = 0;
      }
    }
    while ( v87 );
    KeReleaseSpinLock(v83 + 12, NewIrql_1);
    v1 = v139;
    v31 = 23;
  }
  if ( (*((_WORD *)v1 + 61) & 0x100) != 0 )
  {
    NewIrql = KfRaiseIrql(2u);
    LOWORD(v122) = *((_WORD *)v1 + 57);
    v92 = InetInspectConnectComplete(v1, v1[95], v1[3], *((unsigned __int16 *)v1 + 56), v122, 0);
    KeAcquireSpinLockAtDpcLevel(v1);
    if ( v92 < 0 )
    {
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 345) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v162[1] = 0LL;
        v162[0] = v1;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v162,
          0,
          0LL,
          0,
          0LL,
          v92,
          0,
          0,
          (char)v1,
          0);
      }
      goto LABEL_124;
    }
    *((_DWORD *)v1 + 173) ^= *((_DWORD *)v1 + 173) & 0x800;
  }
  else
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc(v1);
  }
  v46 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)v1 + 140));
  KeAcquireSpinLockAtDpcLevel(v46);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *((_BYTE *)v1 + 564) = 1;
  if ( *((_BYTE *)v1 + 565) )
  {
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 345) & 0x200) != 0) )
    {
      v158 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v105 = 23;
        v97 = v1[2];
        v106 = *((_DWORD *)v1 + 29) & 0x10;
        if ( !v106 )
        {
          v105 = *(_WORD *)(v97 + 24);
          v31 = *(_WORD *)(v1[2] + 24);
        }
        v93 = v1[3];
        v94 = v106 != 0;
        v95 = *(_DWORD *)(v93 + 8);
        v96 = *(_QWORD *)(v93 + 16);
        if ( !v106 )
          v97 = v1[2];
        LOBYTE(v93) = v106 != 0;
        v98 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v97 + 24), v93, 1, v96, v95, *((_WORD *)v1 + 57));
        v157 = v1;
        v158 = 0LL;
        v99 = v98;
        v100 = SOCKADDR_SIZE(v105);
        LOBYTE(v101) = v94;
        v102 = v100;
        InetFormatLocalSockAddrAtDispatchLevel(v1[2], v101, *(_QWORD *)v1[3], *((unsigned __int16 *)v1 + 56));
        v103 = SOCKADDR_SIZE(v31);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_CANCEL,
          (unsigned int)&v157,
          v103,
          v104,
          v102,
          v99,
          0,
          0,
          0,
          (char)v1,
          0);
      }
    }
    KeReleaseSpinLockFromDpcLevel(v46);
LABEL_124:
    TcpShutdownTcb(v1);
LABEL_125:
    KeReleaseSpinLock(v1, NewIrql);
    return TcpCloseTcb(v1);
  }
  KeReleaseSpinLockFromDpcLevel(v46);
  inserted = TcpInsertTcb((__int64)v1, 0LL, LockArray_high);
  if ( inserted < 0 )
  {
    TcpShutdownTcb(v1);
    if ( inserted == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision(v1[2]);
    goto LABEL_125;
  }
  v49 = v1[3];
  v50 = v1[2];
  Argument2[1] = 0;
  v143 = 3LL;
  v51 = *(_QWORD *)v49;
  Argument2[0] = *(_WORD *)(v50 + 24);
  v142 = 1;
  v52 = *(__int64 **)(v51 + 16);
  v144 = *v52;
  v145 = *(_QWORD *)(v49 + 16);
  v146 = *((_WORD *)v1 + 56);
  v147 = *((_WORD *)v1 + 57);
  v148 = *((_DWORD *)v52 + 2);
  v149 = *(_DWORD *)(v49 + 8);
  v150 = *(_DWORD *)(*(_QWORD *)(v51 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v53 = MEMORY[0xFFFFF78000000008];
    v54 = LockArray_high;
    v55 = (char *)TimerTable + 408 * LockArray_high;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v55 + 3) )
    {
      *((_QWORD *)v55 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                               (__int64)TimerTable + 408 * LockArray_high,
                               MEMORY[0xFFFFF78000000008]);
      *((_QWORD *)v55 + 3) = v53;
    }
    v56 = *((_QWORD *)v55 + 2);
  }
  else
  {
    v56 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v54 = LockArray_high;
  }
  v57 = v1[7];
  v136 = *((_WORD *)v1 + 57);
  v135 = *((_WORD *)v1 + 56);
  v58 = (__int64 *)v1[3];
  v59 = v56 / 0x3E8;
  v60 = (void *)v58[2];
  v61 = *v58;
  v152 = v60;
  Src = **(void ***)(v61 + 16);
  v62 = *(KSPIN_LOCK **)(v1[2] + 80);
  v63 = (char *)TimerTable + 408 * v54;
  v139 = v62;
  if ( (unsigned int)(v59 - v63[87]) >= 0xA )
  {
    v63[87] = v59;
    if ( (int)v63[96] < 0 )
      ++v63[97];
    v63[96] = 50;
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C02061F8);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C02061F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedIncrement(&dword_1C02061F8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v65 = AfIsnListHead;
    LODWORD(v140) = ActiveProcessorCount;
    if ( (__int64 *)AfIsnListHead != &AfIsnListHead )
    {
      v66 = v140;
      do
      {
        for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v65 + 16); i += v66 )
          TcpUpdateIsnPartition((volatile signed __int32 *)(*(_QWORD *)(v65 + 32) + 12LL * i), v59);
        v65 = *(_QWORD *)v65;
      }
      while ( (__int64 *)v65 != &AfIsnListHead );
      v62 = v139;
      v31 = 23;
    }
    _InterlockedDecrement(&dword_1C02061F8);
  }
  v68 = v57 & 3;
  v140 = *(_QWORD *)(v62[3] + 8 * v54);
  v69 = (volatile signed __int32 *)(v62[4] + 12LL * v68);
  if ( *((_DWORD *)v69 + 2) && _InterlockedExchangeAdd(v69 + 2, 0xFFFFFFFF) > 1 )
  {
    v137 = 0;
    SystemPrng(&v137, 4LL);
    v70 = v137 & 0x1FFF | 0x2000;
    v137 = v70;
  }
  else if ( v68 % KeQueryActiveProcessorCountEx(0xFFFFu) == LockArray_high
         || (updated = TcpUpdateIsnPartition(v69, v59)) == 0 )
  {
    v70 = 0;
  }
  else
  {
    _InterlockedDecrement(v69 + 2);
    v138 = 0;
    SystemPrng(&v138, 4LL);
    v138 = v138 & 0x1FFF | 0x2000;
    v70 = v138 * updated;
  }
  v71 = _InterlockedExchangeAdd(v69, v70);
  v72 = v140 + 16;
  memmove((void *)(v140 + 16), Src, *((unsigned __int16 *)v139 + 10));
  v73 = (char *)(*((unsigned __int16 *)v139 + 10) + v72);
  memmove(v73, v152, *((unsigned __int16 *)v139 + 11));
  v74 = v140;
  v75 = &v73[*((unsigned __int16 *)v139 + 11)];
  *(_WORD *)v75 = v135;
  *((_WORD *)v75 + 1) = v136;
  v76 = MD5ComputeTransform(v74) + v71;
  v77 = v1[71];
  *((_DWORD *)v1 + 175) = v76;
  *((_DWORD *)v1 + 31) = v76;
  *((_DWORD *)v1 + 32) = v76;
  *((_DWORD *)v1 + 33) = v76;
  *((_DWORD *)v1 + 36) = v76;
  v78 = *(_QWORD *)(v77 + 104);
  if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v108 = (__int64)((unsigned __int128)(v78 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbAndTraceInternal((_DWORD)v1, 1, v108 + (v108 >> 63), v59, LockArray_high, 1);
  }
  ++*(_DWORD *)(192 * v54 + *(_QWORD *)(v1[2] + 128));
  if ( dword_1C01FECA4 == 1 )
  {
    if ( TcpipTraceFiltersExist && (*((_WORD *)v1 + 345) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 4) == 0
      || (v125 = *((_BYTE *)v1 + 689),
          v124 = *((_DWORD *)v1 + 106),
          v123 = *((_DWORD *)v1 + 32),
          v163[1] = 0LL,
          v163[0] = v1,
          McTemplateK0pqqu_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            192 * v54,
            (unsigned int)v163,
            (_DWORD)v1,
            v123,
            v124,
            v125),
          dword_1C01FECA4 == 1) )
    {
      if ( !TcpipTraceFiltersExist || (*((_WORD *)v1 + 345) & 0x200) != 0 )
      {
        v160 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v109 = 23;
          v110 = v1[2];
          v111 = *((_DWORD *)v1 + 29) & 0x10;
          if ( !v111 )
          {
            v109 = *(_WORD *)(v110 + 24);
            v31 = *(_WORD *)(v1[2] + 24);
          }
          v112 = v1[3];
          v113 = v111 != 0;
          v114 = *(_DWORD *)(v112 + 8);
          v115 = *(_QWORD *)(v112 + 16);
          if ( !v111 )
            v110 = v1[2];
          LOBYTE(v112) = v111 != 0;
          v116 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(v110 + 24),
                   v112,
                   1,
                   v115,
                   v114,
                   *((_WORD *)v1 + 57));
          v159 = v1;
          v160 = 0LL;
          v117 = SOCKADDR_SIZE(v109);
          LOBYTE(v118) = v113;
          v119 = v117;
          InetFormatLocalSockAddrAtDispatchLevel(v1[2], v118, *(_QWORD *)v1[3], *((unsigned __int16 *)v1 + 56));
          v120 = SOCKADDR_SIZE(v31);
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
            (unsigned int)&v159,
            v120,
            v121,
            v119,
            v116,
            0,
            0,
            0,
            (char)v1,
            0);
        }
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v1 + 26);
  if ( *(_QWORD *)(v1[71] + 272) )
  {
    if ( (int)TcpEnqueueTcbSend(v1, 1, 0) < 0 )
    {
      NewIrqla = KeAcquireSpinLockRaiseToDpc(v1);
      TcpShutdownTcb(v1);
      KeReleaseSpinLock(v1, NewIrqla);
      TcpCloseTcb(v1);
    }
  }
  else
  {
    TcpTcbSend(v1);
  }
  if ( !*((_DWORD *)v1 + 26) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v1 + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpCleanupTcb(v1);
  return result;
}
