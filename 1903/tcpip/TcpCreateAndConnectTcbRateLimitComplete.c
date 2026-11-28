/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0052AA8
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0050A30 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C013B120 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002C900 (TcpStartTimerTcbAndTraceInternal.c)
 *     MD5ComputeTransform @ 0x1C0053A60 (MD5ComputeTransform.c)
 *     TcpInsertTcb @ 0x1C00542B0 (TcpInsertTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpEnqueueTcbSend @ 0x1C005C190 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpUpdateIsnPartition @ 0x1C00AEAFC (TcpUpdateIsnPartition.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     RngGetBufferRngPool @ 0x1C00D404C (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     InetInspectConnectComplete @ 0x1C0133088 (InetInspectConnectComplete.c)
 *     McTemplateK0pqqu @ 0x1C013956C (McTemplateK0pqqu.c)
 *     McTemplateK0pqz @ 0x1C01396AC (McTemplateK0pqz.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C013B150 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C014DB80 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitComplete(unsigned int *SpinLock)
{
  unsigned int v2; // ecx
  KSPIN_LOCK v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  int v6; // eax
  int v7; // ecx
  KSPIN_LOCK v8; // r9
  int v9; // eax
  char v10; // cl
  char v11; // al
  char v12; // r10
  unsigned int v13; // edx
  unsigned int v14; // r11d
  __int64 v15; // rdx
  unsigned __int8 v16; // al
  __int64 v17; // rcx
  unsigned __int8 v18; // dl
  unsigned int v19; // r11d
  __int64 v20; // r10
  unsigned int v21; // r9d
  unsigned int v22; // r8d
  __int64 v23; // rcx
  KSPIN_LOCK v24; // r8
  __int64 *v25; // rdx
  __int64 v26; // rax
  __int16 v27; // ax
  int v28; // ecx
  int v29; // ecx
  KSPIN_LOCK v30; // rdi
  _QWORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rsi
  int v34; // ebx
  __int64 v35; // r8
  unsigned int v36; // r14d
  ADDRESS_FAMILY v37; // r12
  unsigned int v38; // r13d
  int v39; // ebx
  int v40; // eax
  __int64 v41; // r9
  __int64 v42; // rax
  KSPIN_LOCK v43; // rbx
  _QWORD *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdi
  int v47; // esi
  int v48; // eax
  __int16 v49; // di
  int v50; // esi
  int v51; // ebx
  __int64 v52; // rdx
  KIRQL v53; // di
  int v54; // ebx
  KIRQL v55; // dl
  __int64 result; // rax
  KSPIN_LOCK *v57; // r14
  unsigned int LockArray_high; // r13d
  ADDRESS_FAMILY v59; // di
  KSPIN_LOCK v60; // rcx
  int v61; // r8d
  KSPIN_LOCK v62; // rdx
  bool v63; // bl
  int v64; // eax
  __int64 v65; // r9
  __int64 v66; // rax
  __int64 v67; // rsi
  UCHAR v68; // al
  __int64 v69; // rdx
  int v70; // edi
  UCHAR v71; // al
  __int64 v72; // rdx
  int inserted; // ebx
  KSPIN_LOCK v74; // rbx
  __int64 v75; // rdi
  KSPIN_LOCK v76; // rax
  __int64 v77; // rcx
  unsigned __int64 v78; // rbx
  __int64 v79; // r14
  KSPIN_LOCK v80; // rbx
  KSPIN_LOCK *v81; // rdi
  KSPIN_LOCK v82; // rsi
  __int64 *v83; // rax
  unsigned __int64 v84; // rbx
  void *v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  KSPIN_LOCK *v88; // rcx
  bool v89; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v91; // r8
  ULONG v92; // edi
  unsigned int i; // r9d
  __int64 v94; // r11
  __int32 v95; // ecx
  int v96; // eax
  __int32 v97; // ecx
  unsigned int v98; // edx
  unsigned int v99; // eax
  unsigned __int8 v100; // si
  volatile signed __int32 *v101; // rdi
  unsigned int v102; // esi
  int updated; // esi
  signed __int32 v104; // esi
  __int64 v105; // rdi
  char *v106; // rdi
  __int64 v107; // rcx
  char *v108; // rdi
  int v109; // edx
  unsigned int v110; // ecx
  KSPIN_LOCK v111; // rax
  __int64 v112; // rcx
  char v113; // al
  ADDRESS_FAMILY v114; // si
  KSPIN_LOCK v115; // rcx
  int v116; // r10d
  KSPIN_LOCK v117; // rdx
  bool v118; // di
  int v119; // eax
  __int64 v120; // r9
  __int64 v121; // rax
  __int64 v122; // r14
  UCHAR v123; // al
  __int64 v124; // rdx
  int v125; // esi
  UCHAR v126; // al
  __int64 v127; // rdx
  KIRQL v128; // bl
  int v129; // [rsp+28h] [rbp-E0h]
  unsigned int v130; // [rsp+28h] [rbp-E0h]
  unsigned int v131; // [rsp+30h] [rbp-D8h]
  KIRQL v132; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v133; // [rsp+69h] [rbp-9Fh]
  __int16 v134; // [rsp+70h] [rbp-98h] BYREF
  int v135; // [rsp+78h] [rbp-90h] BYREF
  int v136; // [rsp+80h] [rbp-88h] BYREF
  __int16 v137; // [rsp+88h] [rbp-80h]
  __int16 v138; // [rsp+90h] [rbp-78h]
  __int16 v139; // [rsp+98h] [rbp-70h] BYREF
  __int16 v140; // [rsp+A0h] [rbp-68h] BYREF
  __int16 v141; // [rsp+A8h] [rbp-60h]
  __int16 v142; // [rsp+AAh] [rbp-5Eh]
  unsigned int v143; // [rsp+ACh] [rbp-5Ch] BYREF
  __int64 v144; // [rsp+B0h] [rbp-58h]
  __int64 v145; // [rsp+B8h] [rbp-50h]
  void *Src; // [rsp+C0h] [rbp-48h]
  void *v147; // [rsp+C8h] [rbp-40h]
  _QWORD Argument2[6]; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v150[6]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v151[4]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v152[18]; // [rsp+168h] [rbp+60h] BYREF
  unsigned int *v153; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v154; // [rsp+200h] [rbp+F8h]
  unsigned int *v155; // [rsp+208h] [rbp+100h] BYREF
  __int64 v156; // [rsp+210h] [rbp+108h]
  unsigned int *v157; // [rsp+218h] [rbp+110h]
  __int64 v158; // [rsp+220h] [rbp+118h]
  _QWORD v159[2]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v160[2]; // [rsp+238h] [rbp+130h] BYREF

  v2 = SpinLock[41];
  SpinLock[49] = -1;
  SpinLock[37] = 2 * v2;
  SpinLock[48] = 10 * v2;
  memset(v152, 0, 0x88uLL);
  v3 = *((_QWORD *)SpinLock + 2);
  v151[0] = *((_QWORD *)SpinLock + 3);
  v151[2] = v152;
  v151[1] = *((_QWORD *)SpinLock + 89);
  v4 = *(_QWORD *)(v3 + 48);
  v151[3] = 0LL;
  if ( (*(int (__fastcall **)(_QWORD *))(v4 + 88))(v151) < 0 || *(_QWORD *)((char *)&v152[3] + 4) == 1024000LL )
  {
    v6 = 0;
    v7 = 24576000;
  }
  else
  {
    v6 = 4 * LODWORD(v152[4]);
    v7 = 8 * HIDWORD(v152[3]);
  }
  SpinLock[138] = v7;
  SpinLock[139] = v6;
  if ( v152[14] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v152[14]);
  if ( SpinLock[27] == 2 )
  {
    v8 = *((_QWORD *)SpinLock + 2);
    v9 = *(_DWORD *)(v8 + 192);
    if ( v9 == -2 )
      v9 = *(_DWORD *)(v8 + 188);
    if ( !v9 || (v10 = 8, (SpinLock[158] & 0x18) == 8) )
      v10 = 0;
    v11 = v10 | *((_BYTE *)SpinLock + 633) & 0xF7;
    *((_BYTE *)SpinLock + 633) = v11;
    if ( (v11 & 8) != 0 )
    {
      v12 = *((_BYTE *)SpinLock + 632);
      LOBYTE(v5) = 0;
      if ( v12 >= 0 )
        goto LABEL_18;
      v13 = SpinLock[150];
      if ( v13 > 0xFFFF )
      {
        do
          LOBYTE(v5) = v5 + 1;
        while ( v13 >> v5 > 0xFFFF );
      }
      if ( (SpinLock[159] & 0x10) != 0 )
      {
LABEL_18:
        v14 = *(_DWORD *)(v8 + 192);
        v15 = v14;
        if ( v14 == -2 )
          v15 = *(unsigned int *)(v8 + 188);
        if ( (int)v15 > 0 && (v12 & 0x18) == 0x10 )
        {
          LOBYTE(v5) = 2;
        }
        else
        {
          if ( (_DWORD)v15 )
          {
            switch ( (_DWORD)v15 )
            {
              case 1:
                v16 = 2;
                break;
              case 2:
                v16 = 4;
                break;
              case 3:
                v16 = 8;
                break;
              default:
                v16 = 14;
                break;
            }
          }
          else
          {
            v16 = 0;
          }
          if ( v16 == (_BYTE)v5 && !*(_BYTE *)(v8 + 152) && v14 == -2 )
          {
            v17 = (unsigned int)(v15 + 1);
            if ( (int)v17 >= 4 )
              v17 = 4LL;
            v16 = TcpRcvWindScaleFactorFromAutoTuningLevel(v17, v15, v5, v8);
          }
          v18 = v16;
          if ( v16 <= (unsigned __int8)v5 )
            v18 = v5;
          LOBYTE(v5) = v18;
        }
      }
      *((_BYTE *)SpinLock + 641) = v5;
      if ( *((char *)SpinLock + 632) >= 0 )
      {
        v19 = SpinLock[150];
        v20 = SpinLock[41];
        if ( v19 <= 1 << v5 )
          v19 = 1 << v5;
        v21 = 0xFFFF << v5;
        SpinLock[150] = v19;
        if ( (_DWORD)v20 )
        {
          v22 = v19 / (unsigned int)v20;
          if ( v19 / (unsigned int)v20 >= 4 )
          {
            if ( v19 == (_DWORD)v20 * (v19 / (unsigned int)v20) )
              v23 = v19;
            else
              v23 = v20 * ++v22;
          }
          else
          {
            v23 = (unsigned int)(4 * v20);
          }
          if ( v23 > v21 )
          {
            if ( v21 == (_DWORD)v20 * v22 )
              LODWORD(v23) = v21;
            else
              LODWORD(v23) = v21 - v21 % (unsigned int)v20;
          }
          SpinLock[150] = v23;
        }
        SpinLock[29] |= 0x800u;
      }
    }
    else
    {
      *((_BYTE *)SpinLock + 641) = 0;
      if ( *((char *)SpinLock + 632) < 0 && SpinLock[150] > 0xFFFF )
        SpinLock[150] = 0xFFFF;
    }
  }
  v24 = *((_QWORD *)SpinLock + 2);
  v25 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v150[5] = 0LL;
  v150[4] = 6LL;
  v150[0] = *(_QWORD *)(v24 + 40);
  v26 = *v25;
  v150[1] = 0LL;
  v150[2] = **(_QWORD **)(v26 + 16);
  v150[3] = v25[2];
  v27 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v24 + 48) + 8LL))(v150);
  v28 = SpinLock[149] << 8;
  *((_WORD *)SpinLock + 85) = v27;
  v29 = v28 >> 8;
  SpinLock[94] = SpinLock[150];
  if ( v29 != TcpGlobalDefaultTemplate
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
    && (byte_1C020AC96 & 8) != 0 )
  {
    v158 = 0LL;
    v157 = SpinLock;
    McTemplateK0pqz(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      v29,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v30 = *((_QWORD *)SpinLock + 2);
  LOWORD(v135) = *((_WORD *)SpinLock + 56);
  v134 = *((_WORD *)SpinLock + 57);
  v31 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v32 = *v31;
  v33 = v31[2];
  if ( *(_QWORD *)(*v31 + 48LL) )
    v34 = *(_DWORD *)(v32 + 48);
  else
    v34 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v32 + 16),
            *(unsigned __int16 *)(v30 + 72),
            *(unsigned __int16 *)(v30 + 72));
  v35 = *(unsigned __int16 *)(v30 + 72);
  v36 = 32;
  v37 = 23;
  v38 = 34;
  if ( *(_WORD *)(v30 + 24) == 23 )
  {
    v39 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v33, v35, 0LL) ^ v34;
    v40 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v134, 2LL, 32LL);
    v41 = 34LL;
  }
  else
  {
    v39 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v33, v35, 0LL) ^ v34;
    v40 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v134, 2LL, 8LL);
    v41 = 10LL;
  }
  v42 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v135, 2LL, v41) ^ v40 ^ v39;
  v43 = *((_QWORD *)SpinLock + 2);
  *((_QWORD *)SpinLock + 7) = v42 | 0x80000000LL;
  v137 = *((_WORD *)SpinLock + 56);
  v138 = *((_WORD *)SpinLock + 57);
  v44 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v45 = *v44;
  v46 = v44[2];
  if ( *(_QWORD *)(*v44 + 48LL) )
    v47 = *(_DWORD *)(v45 + 48);
  else
    v47 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v45 + 16),
            *(unsigned __int16 *)(v43 + 72),
            *(unsigned __int16 *)(v43 + 72));
  v48 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v46, *(unsigned __int16 *)(v43 + 72), 0LL);
  v49 = *(_WORD *)(v43 + 24);
  v50 = v48 ^ v47;
  v140 = v137;
  v139 = v138;
  if ( v49 != 23 )
    v36 = 8;
  v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v139, 2LL, v36);
  if ( v49 != 23 )
    v38 = 10;
  *((_QWORD *)SpinLock + 10) = v50 ^ (v51 ^ (unsigned int)RtlComputeToeplitzHash(
                                                            &TcpToeplitzHashContext,
                                                            &v140,
                                                            2LL,
                                                            v38)) & 0x7FFFFFC0 | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 23 )
    RngGetBufferRngPool(
      (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & SpinLock[14]) + 80,
      v52,
      SpinLock + 70);
  if ( (*((_WORD *)SpinLock + 61) & 0x100) != 0 )
  {
    v53 = KfRaiseIrql(2u);
    v132 = v53;
    LOWORD(v129) = *((_WORD *)SpinLock + 57);
    v54 = InetInspectConnectComplete(
            SpinLock,
            *((_QWORD *)SpinLock + 88),
            *((_QWORD *)SpinLock + 3),
            *((unsigned __int16 *)SpinLock + 56),
            v129,
            0);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v54 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v159[1] = 0LL;
        v159[0] = SpinLock;
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v159,
          0,
          0LL,
          0,
          0LL,
          v54,
          0,
          0,
          (char)SpinLock,
          0);
      }
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
      v55 = v53;
      goto LABEL_89;
    }
    SpinLock[161] ^= (SpinLock[161] ^ (v133 << 11)) & 0x800;
  }
  else
  {
    v132 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  }
  v57 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * SpinLock[128]);
  KeAcquireSpinLockAtDpcLevel(v57);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *((_BYTE *)SpinLock + 516) = 1;
  if ( *((_BYTE *)SpinLock + 517) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v153 = 0LL;
      v154 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v59 = 23;
        v60 = *((_QWORD *)SpinLock + 2);
        v61 = SpinLock[29] & 0x10;
        if ( !v61 )
        {
          v59 = *(_WORD *)(v60 + 24);
          v37 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v60 = *((_QWORD *)SpinLock + 2);
        }
        v62 = *((_QWORD *)SpinLock + 3);
        v63 = v61 != 0;
        v64 = *(_DWORD *)(v62 + 8);
        v65 = *(_QWORD *)(v62 + 16);
        LOBYTE(v62) = v61 != 0;
        v66 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v60 + 24),
                v62,
                1,
                v65,
                v64,
                *((_WORD *)SpinLock + 57));
        v153 = SpinLock;
        v154 = 0LL;
        v67 = v66;
        v68 = SOCKADDR_SIZE(v59);
        LOBYTE(v69) = v63;
        v70 = v68;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v69,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v71 = SOCKADDR_SIZE(v37);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_CANCEL,
          (unsigned int)&v153,
          v71,
          v72,
          v70,
          v67,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    KeReleaseSpinLockFromDpcLevel(v57);
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
LABEL_101:
    v55 = v132;
LABEL_89:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v55);
    return TcpCloseTcb((PKSPIN_LOCK)SpinLock);
  }
  KeReleaseSpinLockFromDpcLevel(v57);
  inserted = TcpInsertTcb(SpinLock, 0LL, LockArray_high);
  if ( inserted < 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( inserted == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision();
    goto LABEL_101;
  }
  v74 = *((_QWORD *)SpinLock + 3);
  v75 = *(_QWORD *)v74;
  memset(Argument2, 0, sizeof(Argument2));
  v76 = *((_QWORD *)SpinLock + 2);
  HIDWORD(Argument2[0]) = 1;
  LODWORD(Argument2[1]) = 3;
  LOWORD(Argument2[0]) = *(_WORD *)(v76 + 24);
  v77 = *(_QWORD *)(v75 + 16);
  Argument2[2] = *(_QWORD *)v77;
  Argument2[3] = *(_QWORD *)(v74 + 16);
  LODWORD(Argument2[4]) = SpinLock[28];
  HIDWORD(Argument2[4]) = *(_DWORD *)(v77 + 8);
  LODWORD(Argument2[5]) = *(_DWORD *)(v74 + 8);
  HIDWORD(Argument2[5]) = *(_DWORD *)(*(_QWORD *)(v75 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v80 = MEMORY[0xFFFFF78000000008];
    v79 = LockArray_high;
    v81 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v81[3] )
    {
      v81[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v81[3] = v80;
    }
    v78 = v81[2];
  }
  else
  {
    v78 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v79 = LockArray_high;
  }
  v82 = *((_QWORD *)SpinLock + 7);
  v142 = *((_WORD *)SpinLock + 57);
  v141 = *((_WORD *)SpinLock + 56);
  v83 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v84 = v78 / 0x3E8;
  v85 = (void *)v83[2];
  v86 = *v83;
  v147 = v85;
  Src = **(void ***)(v86 + 16);
  v87 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 80LL);
  v88 = &TimerTable[51 * v79];
  v144 = v87;
  if ( (unsigned int)(v84 - *((_DWORD *)v88 + 88)) >= 0xA )
  {
    v89 = *((int *)v88 + 97) < 0;
    *((_DWORD *)v88 + 88) = v84;
    if ( v89 )
      ++*((_DWORD *)v88 + 98);
    *((_DWORD *)v88 + 97) = 50;
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C020A238);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C020A238);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedIncrement(&dword_1C020A238);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v91 = AfIsnListHead;
    v92 = ActiveProcessorCount;
    while ( (__int64 *)v91 != &AfIsnListHead )
    {
      for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v91 + 16); i += v92 )
      {
        v94 = *(_QWORD *)(v91 + 32);
        v95 = _InterlockedExchange((volatile __int32 *)(v94 + 12LL * i + 4), v84);
        if ( v95 - (int)v84 < 0 )
        {
          v96 = v84 - v95;
          v97 = 5;
          v98 = (unsigned int)(v96 << 9) >> 1;
          v99 = 5 * v96;
          if ( v99 > 5 )
            v97 = v99;
          _InterlockedExchange((volatile __int32 *)(v94 + 12LL * i + 8), v97);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v94 + 12LL * i), v98);
        }
      }
      v91 = *(_QWORD *)v91;
    }
    _InterlockedDecrement(&dword_1C020A238);
    v87 = v144;
  }
  v100 = v82 & 3;
  v145 = *(_QWORD *)(*(_QWORD *)(v87 + 24) + 8 * v79);
  v101 = (volatile signed __int32 *)(*(_QWORD *)(v87 + 32) + 12LL * v100);
  if ( *((_DWORD *)v101 + 2) && _InterlockedExchangeAdd(v101 + 2, 0xFFFFFFFF) > 1 )
  {
    v143 = 0;
    SystemPrng(&v143, 4LL);
    v102 = v143 & 0x1FFF | 0x2000;
    v143 = v102;
  }
  else if ( v100 % KeQueryActiveProcessorCountEx(0xFFFFu) == LockArray_high
         || (updated = TcpUpdateIsnPartition(v101, (unsigned int)v84)) == 0 )
  {
    v102 = 0;
  }
  else
  {
    _InterlockedDecrement(v101 + 2);
    v136 = 0;
    SystemPrng(&v136, 4LL);
    v136 = v136 & 0x1FFF | 0x2000;
    v102 = v136 * updated;
  }
  v104 = _InterlockedExchangeAdd(v101, v102);
  v105 = v145 + 16;
  memmove((void *)(v145 + 16), Src, *(unsigned __int16 *)(v144 + 20));
  v106 = (char *)(*(unsigned __int16 *)(v144 + 20) + v105);
  memmove(v106, v147, *(unsigned __int16 *)(v144 + 22));
  v107 = v145;
  v108 = &v106[*(unsigned __int16 *)(v144 + 22)];
  *(_WORD *)v108 = v141;
  *((_WORD *)v108 + 1) = v142;
  v110 = MD5ComputeTransform(v107) + v104;
  v111 = *((_QWORD *)SpinLock + 65);
  SpinLock[163] = v110;
  SpinLock[31] = v110;
  SpinLock[32] = v110;
  SpinLock[33] = v110;
  SpinLock[36] = v110;
  v112 = *(_QWORD *)(v111 + 104);
  if ( (unsigned __int64)(v112 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 1LL, (char)v112 / -16, (unsigned int)v84, LockArray_high, 1);
  ++*(_DWORD *)((v79 << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 321) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 4) == 0
      || (v113 = *((_BYTE *)SpinLock + 641),
          v160[1] = 0LL,
          v131 = SpinLock[94],
          v130 = SpinLock[32],
          v160[0] = SpinLock,
          McTemplateK0pqqu(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v109,
            (unsigned int)v160,
            (_DWORD)SpinLock,
            v130,
            v131,
            v113),
          *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
    {
      if ( !TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0 )
      {
        v155 = 0LL;
        v156 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v114 = 23;
          v115 = *((_QWORD *)SpinLock + 2);
          v116 = SpinLock[29] & 0x10;
          if ( !v116 )
          {
            v114 = *(_WORD *)(v115 + 24);
            v37 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v115 = *((_QWORD *)SpinLock + 2);
          }
          v117 = *((_QWORD *)SpinLock + 3);
          v118 = v116 != 0;
          v119 = *(_DWORD *)(v117 + 8);
          v120 = *(_QWORD *)(v117 + 16);
          LOBYTE(v117) = v116 != 0;
          v121 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(v115 + 24),
                   v117,
                   1,
                   v120,
                   v119,
                   *((_WORD *)SpinLock + 57));
          v156 = 0LL;
          v122 = v121;
          v155 = SpinLock;
          v123 = SOCKADDR_SIZE(v114);
          LOBYTE(v124) = v118;
          v125 = v123;
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v124,
            **((_QWORD **)SpinLock + 3),
            *((unsigned __int16 *)SpinLock + 56));
          v126 = SOCKADDR_SIZE(v37);
          McTemplateK0qbr0qbr2qqqpx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
            (unsigned int)&v155,
            v126,
            v127,
            v125,
            v122,
            0,
            0,
            0,
            (char)SpinLock,
            0);
        }
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
  if ( *(_QWORD *)(*((_QWORD *)SpinLock + 65) + 272LL) )
  {
    if ( (int)TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock) < 0 )
    {
      v128 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v128);
      TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    }
  }
  else
  {
    TcpTcbSend((PKSPIN_LOCK)SpinLock);
  }
  if ( !SpinLock[26] )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpCleanupTcb(SpinLock);
  return result;
}
