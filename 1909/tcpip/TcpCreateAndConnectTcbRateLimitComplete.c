/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0004E50 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C013AAB0 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C004CD18 (TcpCloseTcb.c)
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00508F0 (TcpStartTimerTcbAndTraceInternal.c)
 *     MD5ComputeTransform @ 0x1C0051A44 (MD5ComputeTransform.c)
 *     TcpInsertTcb @ 0x1C0052290 (TcpInsertTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpUpdateIsnPartition @ 0x1C00B89A0 (TcpUpdateIsnPartition.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     RngGetBufferRngPool @ 0x1C00D696C (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     InetInspectConnectComplete @ 0x1C01329F8 (InetInspectConnectComplete.c)
 *     McTemplateK0pqqu @ 0x1C0138EFC (McTemplateK0pqqu.c)
 *     McTemplateK0pqz @ 0x1C013903C (McTemplateK0pqz.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C013AAE0 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C014D550 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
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
  KIRQL v53; // al
  __int16 v54; // cx
  KIRQL v55; // di
  __int64 v56; // r9
  KSPIN_LOCK v57; // r8
  KSPIN_LOCK v58; // rdx
  int v59; // ebx
  KIRQL v60; // dl
  __int64 result; // rax
  KSPIN_LOCK *v62; // r14
  unsigned int LockArray_high; // r13d
  ADDRESS_FAMILY v64; // di
  KSPIN_LOCK v65; // rcx
  int v66; // r8d
  KSPIN_LOCK v67; // rdx
  bool v68; // bl
  int v69; // eax
  __int64 v70; // r9
  __int64 v71; // rax
  __int64 v72; // rsi
  UCHAR v73; // al
  __int64 v74; // rdx
  int v75; // edi
  UCHAR v76; // al
  __int64 v77; // rdx
  signed int inserted; // eax
  signed int v79; // ebx
  KSPIN_LOCK v80; // rbx
  __int64 v81; // rdi
  KSPIN_LOCK v82; // rax
  __int64 v83; // rcx
  unsigned __int64 v84; // rbx
  __int64 v85; // r14
  KSPIN_LOCK v86; // rbx
  KSPIN_LOCK *v87; // rdi
  KSPIN_LOCK v88; // rsi
  __int64 *v89; // rax
  unsigned __int64 v90; // rbx
  void *v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rdx
  KSPIN_LOCK *v94; // rcx
  bool v95; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v97; // r8
  ULONG v98; // edi
  unsigned int i; // r9d
  __int64 v100; // r11
  __int32 v101; // ecx
  int v102; // eax
  __int32 v103; // ecx
  unsigned int v104; // edx
  unsigned int v105; // eax
  unsigned __int8 v106; // si
  volatile signed __int32 *v107; // rdi
  unsigned int v108; // esi
  int updated; // esi
  signed __int32 v110; // esi
  __int64 v111; // rdi
  char *v112; // rdi
  __int64 v113; // rcx
  char *v114; // rdi
  int v115; // edx
  unsigned int v116; // ecx
  KSPIN_LOCK v117; // rax
  __int64 v118; // rcx
  char v119; // al
  ADDRESS_FAMILY v120; // si
  KSPIN_LOCK v121; // rcx
  int v122; // r10d
  KSPIN_LOCK v123; // rdx
  bool v124; // di
  int v125; // eax
  __int64 v126; // r9
  __int64 v127; // rax
  __int64 v128; // r14
  UCHAR v129; // al
  __int64 v130; // rdx
  int v131; // esi
  UCHAR v132; // al
  __int64 v133; // rdx
  KSPIN_LOCK v134; // rdx
  signed int v135; // edi
  KIRQL v136; // bl
  int v137; // [rsp+28h] [rbp-E0h]
  unsigned int v138; // [rsp+28h] [rbp-E0h]
  unsigned int v139; // [rsp+30h] [rbp-D8h]
  KIRQL v140[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v141; // [rsp+70h] [rbp-98h] BYREF
  int v142; // [rsp+78h] [rbp-90h] BYREF
  int v143; // [rsp+80h] [rbp-88h] BYREF
  __int16 v144; // [rsp+88h] [rbp-80h]
  __int16 v145; // [rsp+90h] [rbp-78h]
  __int16 v146; // [rsp+98h] [rbp-70h] BYREF
  __int16 v147; // [rsp+A0h] [rbp-68h] BYREF
  __int16 v148; // [rsp+A8h] [rbp-60h]
  __int16 v149; // [rsp+AAh] [rbp-5Eh]
  unsigned int v150; // [rsp+ACh] [rbp-5Ch] BYREF
  __int64 v151; // [rsp+B0h] [rbp-58h]
  __int64 v152; // [rsp+B8h] [rbp-50h]
  void *Src; // [rsp+C0h] [rbp-48h]
  void *v154; // [rsp+C8h] [rbp-40h]
  _QWORD Argument2[6]; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v157[6]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v158[4]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v159[18]; // [rsp+168h] [rbp+60h] BYREF
  unsigned int *v160; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v161; // [rsp+200h] [rbp+F8h]
  unsigned int *v162; // [rsp+208h] [rbp+100h] BYREF
  __int64 v163; // [rsp+210h] [rbp+108h]
  unsigned int *v164; // [rsp+218h] [rbp+110h]
  __int64 v165; // [rsp+220h] [rbp+118h]
  _QWORD v166[2]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v167[2]; // [rsp+238h] [rbp+130h] BYREF

  v2 = SpinLock[41];
  SpinLock[49] = -1;
  SpinLock[37] = 2 * v2;
  SpinLock[48] = 10 * v2;
  memset(v159, 0, 0x88uLL);
  v3 = *((_QWORD *)SpinLock + 2);
  v158[0] = *((_QWORD *)SpinLock + 3);
  v158[2] = v159;
  v158[1] = *((_QWORD *)SpinLock + 89);
  v4 = *(_QWORD *)(v3 + 48);
  v158[3] = 0LL;
  if ( (*(int (__fastcall **)(_QWORD *))(v4 + 88))(v158) < 0 || *(_QWORD *)((char *)&v159[3] + 4) == 1024000LL )
  {
    v6 = 0;
    v7 = 24576000;
  }
  else
  {
    v6 = 4 * LODWORD(v159[4]);
    v7 = 8 * HIDWORD(v159[3]);
  }
  SpinLock[138] = v7;
  SpinLock[139] = v6;
  if ( v159[14] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v159[14]);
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
  v157[5] = 0LL;
  v157[4] = 6LL;
  v157[0] = *(_QWORD *)(v24 + 40);
  v26 = *v25;
  v157[1] = 0LL;
  v157[2] = **(_QWORD **)(v26 + 16);
  v157[3] = v25[2];
  v27 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v24 + 48) + 8LL))(v157);
  v28 = SpinLock[149] << 8;
  *((_WORD *)SpinLock + 85) = v27;
  v29 = v28 >> 8;
  SpinLock[94] = SpinLock[150];
  if ( v29 != TcpGlobalDefaultTemplate
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
    && (byte_1C020ACB6 & 8) != 0 )
  {
    v165 = 0LL;
    v164 = SpinLock;
    McTemplateK0pqz(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      v29,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v30 = *((_QWORD *)SpinLock + 2);
  LOWORD(v142) = *((_WORD *)SpinLock + 56);
  v141 = *((_WORD *)SpinLock + 57);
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
    v40 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v141, 2LL, 32LL);
    v41 = 34LL;
  }
  else
  {
    v39 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v33, v35, 0LL) ^ v34;
    v40 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v141, 2LL, 8LL);
    v41 = 10LL;
  }
  v42 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v142, 2LL, v41) ^ v40 ^ v39;
  v43 = *((_QWORD *)SpinLock + 2);
  *((_QWORD *)SpinLock + 7) = v42 | 0x80000000LL;
  v144 = *((_WORD *)SpinLock + 56);
  v145 = *((_WORD *)SpinLock + 57);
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
  v147 = v144;
  v146 = v145;
  if ( v49 != 23 )
    v36 = 8;
  v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v146, 2LL, v36);
  if ( v49 != 23 )
    v38 = 10;
  *((_QWORD *)SpinLock + 10) = v50 ^ (v51 ^ (unsigned int)RtlComputeToeplitzHash(
                                                            &TcpToeplitzHashContext,
                                                            &v147,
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
    v54 = *((_WORD *)SpinLock + 57);
    v55 = v53;
    v56 = *((unsigned __int16 *)SpinLock + 56);
    v57 = *((_QWORD *)SpinLock + 3);
    v58 = *((_QWORD *)SpinLock + 88);
    v140[0] = v53;
    LOWORD(v137) = v54;
    v59 = InetInspectConnectComplete(SpinLock, v58, v57, v56, v137, 0);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v59 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v166[1] = 0LL;
        v166[0] = SpinLock;
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v166,
          0,
          0LL,
          0,
          0LL,
          v59,
          0,
          0,
          (char)SpinLock,
          0);
      }
      TcpShutdownTcb(SpinLock, v59, 0, 0xCu);
      v60 = v55;
      goto LABEL_89;
    }
    SpinLock[161] ^= (SpinLock[161] ^ (v140[1] << 11)) & 0x800;
  }
  else
  {
    v140[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  }
  v62 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * SpinLock[128]);
  KeAcquireSpinLockAtDpcLevel(v62);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *((_BYTE *)SpinLock + 516) = 1;
  if ( *((_BYTE *)SpinLock + 517) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      v160 = 0LL;
      v161 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v64 = 23;
        v65 = *((_QWORD *)SpinLock + 2);
        v66 = SpinLock[29] & 0x10;
        if ( !v66 )
        {
          v64 = *(_WORD *)(v65 + 24);
          v37 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v65 = *((_QWORD *)SpinLock + 2);
        }
        v67 = *((_QWORD *)SpinLock + 3);
        v68 = v66 != 0;
        v69 = *(_DWORD *)(v67 + 8);
        v70 = *(_QWORD *)(v67 + 16);
        LOBYTE(v67) = v66 != 0;
        v71 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v65 + 24),
                v67,
                1,
                v70,
                v69,
                *((_WORD *)SpinLock + 57));
        v160 = SpinLock;
        v161 = 0LL;
        v72 = v71;
        v73 = SOCKADDR_SIZE(v64);
        LOBYTE(v74) = v68;
        v75 = v73;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v74,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v76 = SOCKADDR_SIZE(v37);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_CANCEL,
          (unsigned int)&v160,
          v76,
          v77,
          v75,
          v72,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    KeReleaseSpinLockFromDpcLevel(v62);
    TcpShutdownTcb(SpinLock, 0xC0000120, 0, 0xDu);
LABEL_101:
    v60 = v140[0];
LABEL_89:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v60);
    return TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
  }
  KeReleaseSpinLockFromDpcLevel(v62);
  inserted = TcpInsertTcb(SpinLock, 0LL, LockArray_high);
  v79 = inserted;
  if ( inserted < 0 )
  {
    TcpShutdownTcb(SpinLock, inserted, 0, 0x10u);
    if ( v79 == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision();
    goto LABEL_101;
  }
  v80 = *((_QWORD *)SpinLock + 3);
  v81 = *(_QWORD *)v80;
  memset(Argument2, 0, sizeof(Argument2));
  v82 = *((_QWORD *)SpinLock + 2);
  HIDWORD(Argument2[0]) = 1;
  LODWORD(Argument2[1]) = 3;
  LOWORD(Argument2[0]) = *(_WORD *)(v82 + 24);
  v83 = *(_QWORD *)(v81 + 16);
  Argument2[2] = *(_QWORD *)v83;
  Argument2[3] = *(_QWORD *)(v80 + 16);
  LODWORD(Argument2[4]) = SpinLock[28];
  HIDWORD(Argument2[4]) = *(_DWORD *)(v83 + 8);
  LODWORD(Argument2[5]) = *(_DWORD *)(v80 + 8);
  HIDWORD(Argument2[5]) = *(_DWORD *)(*(_QWORD *)(v81 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v86 = MEMORY[0xFFFFF78000000008];
    v85 = LockArray_high;
    v87 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v87[3] )
    {
      v87[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[51 * LockArray_high],
                 MEMORY[0xFFFFF78000000008]);
      v87[3] = v86;
    }
    v84 = v87[2];
  }
  else
  {
    v84 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v85 = LockArray_high;
  }
  v88 = *((_QWORD *)SpinLock + 7);
  v149 = *((_WORD *)SpinLock + 57);
  v148 = *((_WORD *)SpinLock + 56);
  v89 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v90 = v84 / 0x3E8;
  v91 = (void *)v89[2];
  v92 = *v89;
  v154 = v91;
  Src = **(void ***)(v92 + 16);
  v93 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 80LL);
  v94 = &TimerTable[51 * v85];
  v151 = v93;
  if ( (unsigned int)(v90 - *((_DWORD *)v94 + 88)) >= 0xA )
  {
    v95 = *((int *)v94 + 97) < 0;
    *((_DWORD *)v94 + 88) = v90;
    if ( v95 )
      ++*((_DWORD *)v94 + 98);
    *((_DWORD *)v94 + 97) = 50;
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C020A258);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C020A258);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedIncrement(&dword_1C020A258);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v97 = AfIsnListHead;
    v98 = ActiveProcessorCount;
    while ( (__int64 *)v97 != &AfIsnListHead )
    {
      for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v97 + 16); i += v98 )
      {
        v100 = *(_QWORD *)(v97 + 32);
        v101 = _InterlockedExchange((volatile __int32 *)(v100 + 12LL * i + 4), v90);
        if ( v101 - (int)v90 < 0 )
        {
          v102 = v90 - v101;
          v103 = 5;
          v104 = (unsigned int)(v102 << 9) >> 1;
          v105 = 5 * v102;
          if ( v105 > 5 )
            v103 = v105;
          _InterlockedExchange((volatile __int32 *)(v100 + 12LL * i + 8), v103);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v100 + 12LL * i), v104);
        }
      }
      v97 = *(_QWORD *)v97;
    }
    _InterlockedDecrement(&dword_1C020A258);
    v93 = v151;
  }
  v106 = v88 & 3;
  v152 = *(_QWORD *)(*(_QWORD *)(v93 + 24) + 8 * v85);
  v107 = (volatile signed __int32 *)(*(_QWORD *)(v93 + 32) + 12LL * v106);
  if ( *((_DWORD *)v107 + 2) && _InterlockedExchangeAdd(v107 + 2, 0xFFFFFFFF) > 1 )
  {
    v150 = 0;
    SystemPrng(&v150, 4LL);
    v108 = v150 & 0x1FFF | 0x2000;
    v150 = v108;
  }
  else if ( v106 % KeQueryActiveProcessorCountEx(0xFFFFu) == LockArray_high
         || (updated = TcpUpdateIsnPartition(v107, (unsigned int)v90)) == 0 )
  {
    v108 = 0;
  }
  else
  {
    _InterlockedDecrement(v107 + 2);
    v143 = 0;
    SystemPrng(&v143, 4LL);
    v143 = v143 & 0x1FFF | 0x2000;
    v108 = v143 * updated;
  }
  v110 = _InterlockedExchangeAdd(v107, v108);
  v111 = v152 + 16;
  memmove((void *)(v152 + 16), Src, *(unsigned __int16 *)(v151 + 20));
  v112 = (char *)(*(unsigned __int16 *)(v151 + 20) + v111);
  memmove(v112, v154, *(unsigned __int16 *)(v151 + 22));
  v113 = v152;
  v114 = &v112[*(unsigned __int16 *)(v151 + 22)];
  *(_WORD *)v114 = v148;
  *((_WORD *)v114 + 1) = v149;
  v116 = MD5ComputeTransform(v113) + v110;
  v117 = *((_QWORD *)SpinLock + 65);
  SpinLock[163] = v116;
  SpinLock[31] = v116;
  SpinLock[32] = v116;
  SpinLock[33] = v116;
  SpinLock[36] = v116;
  v118 = *(_QWORD *)(v117 + 104);
  if ( (unsigned __int64)(v118 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 1LL, (char)v118 / -16, (unsigned int)v90, LockArray_high, 1);
  ++*(_DWORD *)((v85 << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 321) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 4) == 0
      || (v119 = *((_BYTE *)SpinLock + 641),
          v167[1] = 0LL,
          v139 = SpinLock[94],
          v138 = SpinLock[32],
          v167[0] = SpinLock,
          McTemplateK0pqqu(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v115,
            (unsigned int)v167,
            (_DWORD)SpinLock,
            v138,
            v139,
            v119),
          *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
    {
      if ( !TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0 )
      {
        v162 = 0LL;
        v163 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v120 = 23;
          v121 = *((_QWORD *)SpinLock + 2);
          v122 = SpinLock[29] & 0x10;
          if ( !v122 )
          {
            v120 = *(_WORD *)(v121 + 24);
            v37 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v121 = *((_QWORD *)SpinLock + 2);
          }
          v123 = *((_QWORD *)SpinLock + 3);
          v124 = v122 != 0;
          v125 = *(_DWORD *)(v123 + 8);
          v126 = *(_QWORD *)(v123 + 16);
          LOBYTE(v123) = v122 != 0;
          v127 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(v121 + 24),
                   v123,
                   1,
                   v126,
                   v125,
                   *((_WORD *)SpinLock + 57));
          v163 = 0LL;
          v128 = v127;
          v162 = SpinLock;
          v129 = SOCKADDR_SIZE(v120);
          LOBYTE(v130) = v124;
          v131 = v129;
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v130,
            **((_QWORD **)SpinLock + 3),
            *((unsigned __int16 *)SpinLock + 56));
          v132 = SOCKADDR_SIZE(v37);
          McTemplateK0qbr0qbr2qqqpx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
            (unsigned int)&v162,
            v132,
            v133,
            v131,
            v128,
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
  v134 = *((_QWORD *)SpinLock + 65);
  if ( *(_QWORD *)(v134 + 272) )
  {
    v135 = TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock, v134 + 248, 0LL, v140);
    if ( v135 < 0 )
    {
      v140[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      v136 = v140[0];
      TcpShutdownTcb(SpinLock, v135, 0, 0xFu);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v136);
      TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    }
  }
  else
  {
    TcpTcbSend((KSPIN_LOCK *)SpinLock, v140[0], LockArray_high, v90);
  }
  if ( !SpinLock[26] )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return (__int64)TcpCleanupTcb((__int64)SpinLock);
  return result;
}
