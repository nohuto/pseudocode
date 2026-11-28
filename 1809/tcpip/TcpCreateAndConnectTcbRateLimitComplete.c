/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005BCC0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C01384E0 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     TcpInsertTcb @ 0x1C001E000 (TcpInsertTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C0021F30 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     MD5ComputeTransform @ 0x1C005D388 (MD5ComputeTransform.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     RngGetBufferRngPool @ 0x1C00E36CC (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetInspectConnectComplete @ 0x1C0130748 (InetInspectConnectComplete.c)
 *     InetGetRandomRngNumber @ 0x1C0131508 (InetGetRandomRngNumber.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqqu @ 0x1C01369C4 (McTemplateK0pqqu.c)
 *     McTemplateK0pqz @ 0x1C0136B04 (McTemplateK0pqz.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0138510 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpUpdateIsnPartition @ 0x1C0141EC8 (TcpUpdateIsnPartition.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C014A7B0 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitComplete(unsigned int *SpinLock)
{
  unsigned int v2; // ecx
  KSPIN_LOCK v3; // rbx
  unsigned int v4; // r12d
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
  __int64 v32; // rsi
  __int64 v33; // rbx
  __int64 v34; // r8
  unsigned int v35; // r14d
  ADDRESS_FAMILY v36; // r13
  int v37; // ebx
  int v38; // eax
  __int64 v39; // r9
  __int64 v40; // rax
  KSPIN_LOCK v41; // rbx
  _QWORD *v42; // rax
  __int64 v43; // rdi
  __int64 v44; // rsi
  int v45; // eax
  __int16 v46; // di
  int v47; // esi
  int v48; // ebx
  __int64 v49; // rdx
  KIRQL v50; // al
  __int16 v51; // cx
  KIRQL v52; // di
  __int64 v53; // r9
  KSPIN_LOCK v54; // r8
  KSPIN_LOCK v55; // rdx
  int v56; // ebx
  KIRQL v57; // dl
  __int64 result; // rax
  KSPIN_LOCK *v59; // r14
  unsigned int LockArray_high; // esi
  ADDRESS_FAMILY v61; // bx
  KSPIN_LOCK v62; // rcx
  int v63; // r8d
  KSPIN_LOCK v64; // rdx
  bool v65; // di
  int v66; // eax
  __int64 v67; // r9
  __int64 v68; // rsi
  UCHAR v69; // al
  __int64 v70; // rdx
  int v71; // ebx
  UCHAR v72; // al
  __int64 v73; // rdx
  int inserted; // eax
  int v75; // ebx
  KSPIN_LOCK v76; // rdx
  KSPIN_LOCK v77; // rax
  __int64 v78; // r8
  __int64 *v79; // rcx
  unsigned __int64 v80; // rbx
  __int64 v81; // r12
  KSPIN_LOCK v82; // rbx
  KSPIN_LOCK *v83; // rdi
  KSPIN_LOCK v84; // rdi
  __int64 *v85; // rax
  unsigned __int64 v86; // rbx
  void *v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  KSPIN_LOCK *v90; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v92; // r8
  ULONG v93; // r14d
  unsigned int i; // r9d
  __int64 v95; // r11
  __int32 v96; // ecx
  int v97; // eax
  __int32 v98; // ecx
  unsigned int v99; // edx
  unsigned int v100; // eax
  __int64 v101; // rax
  __int64 v102; // r14
  volatile signed __int32 *v103; // rdi
  __int64 v104; // rax
  __int16 v105; // si
  unsigned int v106; // esi
  int updated; // r13d
  signed __int32 v108; // esi
  char *v109; // rdi
  char *v110; // rdi
  int v111; // edx
  unsigned int v112; // ecx
  KSPIN_LOCK v113; // rax
  __int64 v114; // rcx
  unsigned __int64 v115; // rdx
  ADDRESS_FAMILY v116; // di
  KSPIN_LOCK v117; // rcx
  int v118; // r10d
  KSPIN_LOCK v119; // rdx
  bool v120; // si
  int v121; // eax
  __int64 v122; // r9
  __int64 v123; // r14
  UCHAR v124; // al
  __int64 v125; // rdx
  int v126; // edi
  UCHAR v127; // al
  __int64 v128; // rdx
  KSPIN_LOCK v129; // rdx
  int v130; // edi
  KIRQL v131; // bl
  int v132; // [rsp+28h] [rbp-E0h]
  KIRQL v133[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v134; // [rsp+70h] [rbp-98h] BYREF
  __int16 v135; // [rsp+78h] [rbp-90h] BYREF
  __int16 v136; // [rsp+80h] [rbp-88h]
  __int16 v137; // [rsp+88h] [rbp-80h]
  __int16 v138; // [rsp+90h] [rbp-78h] BYREF
  __int16 v139; // [rsp+98h] [rbp-70h] BYREF
  __int16 v140; // [rsp+A0h] [rbp-68h]
  __int16 v141; // [rsp+A2h] [rbp-66h]
  unsigned int v142; // [rsp+A4h] [rbp-64h]
  __int64 v143; // [rsp+A8h] [rbp-60h]
  KSPIN_LOCK v144; // [rsp+B0h] [rbp-58h]
  void *Src; // [rsp+B8h] [rbp-50h]
  void *v146; // [rsp+C0h] [rbp-48h]
  __int16 Argument2[2]; // [rsp+C8h] [rbp-40h] BYREF
  int v148; // [rsp+CCh] [rbp-3Ch]
  int v149; // [rsp+D0h] [rbp-38h]
  __int64 v150; // [rsp+D8h] [rbp-30h]
  __int64 v151; // [rsp+E0h] [rbp-28h]
  __int16 v152; // [rsp+E8h] [rbp-20h]
  __int16 v153; // [rsp+EAh] [rbp-1Eh]
  int v154; // [rsp+ECh] [rbp-1Ch]
  int v155; // [rsp+F0h] [rbp-18h]
  int v156; // [rsp+F4h] [rbp-14h]
  _QWORD v157[5]; // [rsp+F8h] [rbp-10h] BYREF
  int v158; // [rsp+120h] [rbp+18h]
  _QWORD v159[4]; // [rsp+128h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v161[20]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v162[2]; // [rsp+208h] [rbp+100h] BYREF
  _QWORD v163[2]; // [rsp+218h] [rbp+110h] BYREF
  _QWORD v164[2]; // [rsp+228h] [rbp+120h] BYREF
  _QWORD v165[2]; // [rsp+238h] [rbp+130h] BYREF

  v2 = SpinLock[41];
  SpinLock[49] = -1;
  SpinLock[37] = 2 * v2;
  SpinLock[48] = 10 * v2;
  memset(v161, 0, 0x88uLL);
  v3 = *((_QWORD *)SpinLock + 2);
  v4 = 32;
  memset(v159, 0, sizeof(v159));
  v159[0] = *((_QWORD *)SpinLock + 3);
  v159[2] = v161;
  v159[1] = *((_QWORD *)SpinLock + 94);
  if ( (*(int (__fastcall **)(_QWORD *))(*(_QWORD *)(v3 + 48) + 88LL))(v159) < 0
    || *(_QWORD *)((char *)&v161[3] + 4) == 3072000LL )
  {
    v6 = 0;
    v7 = 24576000;
  }
  else
  {
    v6 = 4 * LODWORD(v161[4]);
    v7 = 8 * HIDWORD(v161[3]);
  }
  SpinLock[150] = v7;
  SpinLock[151] = v6;
  if ( v161[14] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(v161[14]);
  if ( SpinLock[27] == 2 )
  {
    v8 = *((_QWORD *)SpinLock + 2);
    v9 = *(_DWORD *)(v8 + 192);
    if ( v9 == -2 )
      v9 = *(_DWORD *)(v8 + 188);
    if ( !v9 || (v10 = 8, (SpinLock[170] & 0x18) == 8) )
      v10 = 0;
    v11 = v10 | *((_BYTE *)SpinLock + 681) & 0xF7;
    *((_BYTE *)SpinLock + 681) = v11;
    if ( (v11 & 8) != 0 )
    {
      v12 = *((_BYTE *)SpinLock + 680);
      LOBYTE(v5) = 0;
      if ( v12 >= 0 )
        goto LABEL_18;
      v13 = SpinLock[162];
      if ( v13 > 0xFFFF )
      {
        do
          LOBYTE(v5) = v5 + 1;
        while ( v13 >> v5 > 0xFFFF );
      }
      if ( (SpinLock[171] & 0x10) != 0 )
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
      *((_BYTE *)SpinLock + 689) = v5;
      if ( *((char *)SpinLock + 680) >= 0 )
      {
        v19 = SpinLock[162];
        v20 = SpinLock[41];
        if ( v19 <= 1 << v5 )
          v19 = 1 << v5;
        v21 = 0xFFFF << v5;
        SpinLock[162] = v19;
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
          SpinLock[162] = v23;
        }
        SpinLock[29] |= 0x800u;
      }
    }
    else
    {
      *((_BYTE *)SpinLock + 689) = 0;
      if ( *((char *)SpinLock + 680) < 0 && SpinLock[162] > 0xFFFF )
        SpinLock[162] = 0xFFFF;
    }
  }
  v24 = *((_QWORD *)SpinLock + 2);
  v25 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v157[4] = 6LL;
  v157[1] = 0LL;
  v157[0] = *(_QWORD *)(v24 + 40);
  v26 = *v25;
  v158 = 0;
  v157[2] = **(_QWORD **)(v26 + 16);
  v157[3] = v25[2];
  v27 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v24 + 48) + 8LL))(v157);
  v28 = SpinLock[161] << 8;
  *((_WORD *)SpinLock + 85) = v27;
  v29 = v28 >> 8;
  SpinLock[106] = SpinLock[162];
  if ( v29 != TcpGlobalDefaultTemplate
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206F36 & 8) != 0 )
  {
    v161[18] = SpinLock;
    v161[19] = 0LL;
    McTemplateK0pqz(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      v29,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v30 = *((_QWORD *)SpinLock + 2);
  v135 = *((_WORD *)SpinLock + 56);
  v134 = *((_WORD *)SpinLock + 57);
  v31 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v32 = v31[2];
  v33 = *(_QWORD *)(*v31 + 48LL);
  if ( !v33 )
    LODWORD(v33) = RtlComputeToeplitzHash(
                     &TcpToeplitzHashContext,
                     **(_QWORD **)(*v31 + 16LL),
                     *(unsigned __int16 *)(v30 + 72),
                     *(unsigned __int16 *)(v30 + 72));
  v34 = *(unsigned __int16 *)(v30 + 72);
  v35 = 34;
  v36 = 23;
  if ( *(_WORD *)(v30 + 24) == 23 )
  {
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v32, v34, 0LL) ^ v33;
    v38 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v134, 2LL, 32LL);
    v39 = 34LL;
  }
  else
  {
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v32, v34, 0LL) ^ v33;
    v38 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v134, 2LL, 8LL);
    v39 = 10LL;
  }
  v40 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v135, 2LL, v39) ^ v38 ^ v37;
  v41 = *((_QWORD *)SpinLock + 2);
  *((_QWORD *)SpinLock + 7) = v40 | 0x80000000LL;
  v136 = *((_WORD *)SpinLock + 56);
  v137 = *((_WORD *)SpinLock + 57);
  v42 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v43 = v42[2];
  v44 = *(_QWORD *)(*v42 + 48LL);
  if ( !v44 )
    LODWORD(v44) = RtlComputeToeplitzHash(
                     &TcpToeplitzHashContext,
                     **(_QWORD **)(*v42 + 16LL),
                     *(unsigned __int16 *)(v41 + 72),
                     *(unsigned __int16 *)(v41 + 72));
  v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v43, *(unsigned __int16 *)(v41 + 72), 0LL);
  v46 = *(_WORD *)(v41 + 24);
  v47 = v45 ^ v44;
  v139 = v136;
  v138 = v137;
  if ( v46 != 23 )
    v4 = 8;
  v48 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v138, 2LL, v4);
  if ( v46 != 23 )
    v35 = 10;
  *((_QWORD *)SpinLock + 10) = v47 ^ (v48 ^ (unsigned int)RtlComputeToeplitzHash(
                                                            &TcpToeplitzHashContext,
                                                            &v139,
                                                            2LL,
                                                            v35)) & 0x7FFFFFC0 | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 23 )
    RngGetBufferRngPool(
      (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & SpinLock[14]) + 56,
      v49,
      SpinLock + 83);
  if ( (*((_WORD *)SpinLock + 61) & 0x100) != 0 )
  {
    v50 = KfRaiseIrql(2u);
    v51 = *((_WORD *)SpinLock + 57);
    v52 = v50;
    v53 = *((unsigned __int16 *)SpinLock + 56);
    v54 = *((_QWORD *)SpinLock + 3);
    v55 = *((_QWORD *)SpinLock + 93);
    v133[0] = v50;
    LOWORD(v132) = v51;
    v56 = InetInspectConnectComplete(SpinLock, v55, v54, v53, v132, 0);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v56 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v162[1] = 0LL;
        v162[0] = SpinLock;
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v162,
          0,
          0LL,
          0,
          0LL,
          v56,
          0,
          0,
          (char)SpinLock,
          0);
      }
      TcpShutdownTcb((unsigned __int16 *)SpinLock, v56, 0);
      v57 = v52;
      goto LABEL_87;
    }
    SpinLock[173] ^= (SpinLock[173] ^ (v133[1] << 11)) & 0x800;
  }
  else
  {
    v133[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  }
  v59 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * SpinLock[140]);
  KeAcquireSpinLockAtDpcLevel(v59);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *((_BYTE *)SpinLock + 564) = 1;
  v142 = LockArray_high;
  if ( *((_BYTE *)SpinLock + 565) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v61 = 23;
      v62 = *((_QWORD *)SpinLock + 2);
      v63 = SpinLock[29] & 0x10;
      if ( !v63 )
      {
        v61 = *(_WORD *)(v62 + 24);
        v36 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v62 = *((_QWORD *)SpinLock + 2);
      }
      v64 = *((_QWORD *)SpinLock + 3);
      v65 = v63 != 0;
      v66 = *(_DWORD *)(v64 + 8);
      v67 = *(_QWORD *)(v64 + 16);
      LOBYTE(v64) = v63 != 0;
      v68 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v62 + 24),
              v64,
              1,
              v67,
              v66,
              *((_WORD *)SpinLock + 57));
      v163[0] = SpinLock;
      v163[1] = 0LL;
      v69 = SOCKADDR_SIZE(v61);
      LOBYTE(v70) = v65;
      v71 = v69;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v70,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v72 = SOCKADDR_SIZE(v36);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_CANCEL,
        (unsigned int)v163,
        v72,
        v73,
        v71,
        v68,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    KeReleaseSpinLockFromDpcLevel(v59);
    TcpShutdownTcb((unsigned __int16 *)SpinLock, -1073741536, 0);
LABEL_99:
    v57 = v133[0];
LABEL_87:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v57);
    return TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
  }
  KeReleaseSpinLockFromDpcLevel(v59);
  inserted = TcpInsertTcb((__int64)SpinLock, 0LL, LockArray_high);
  v75 = inserted;
  if ( inserted < 0 )
  {
    TcpShutdownTcb((unsigned __int16 *)SpinLock, inserted, 0);
    if ( v75 == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision();
    goto LABEL_99;
  }
  v76 = *((_QWORD *)SpinLock + 3);
  v77 = *((_QWORD *)SpinLock + 2);
  v148 = 1;
  v149 = 3;
  v78 = *(_QWORD *)v76;
  Argument2[0] = *(_WORD *)(v77 + 24);
  v79 = *(__int64 **)(v78 + 16);
  v150 = *v79;
  v151 = *(_QWORD *)(v76 + 16);
  v152 = *((_WORD *)SpinLock + 56);
  v153 = *((_WORD *)SpinLock + 57);
  v154 = *((_DWORD *)v79 + 2);
  v155 = *(_DWORD *)(v76 + 8);
  v156 = *(_DWORD *)(*(_QWORD *)(v78 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v82 = MEMORY[0xFFFFF78000000008];
    v81 = LockArray_high;
    v83 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v83[3] )
    {
      v83[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[51 * LockArray_high],
                 MEMORY[0xFFFFF78000000008]);
      v83[3] = v82;
    }
    v80 = v83[2];
  }
  else
  {
    v80 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v81 = LockArray_high;
  }
  v84 = *((_QWORD *)SpinLock + 7);
  v141 = *((_WORD *)SpinLock + 57);
  v140 = *((_WORD *)SpinLock + 56);
  v85 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v86 = v80 / 0x3E8;
  v87 = (void *)v85[2];
  v88 = *v85;
  v146 = v87;
  Src = **(void ***)(v88 + 16);
  v89 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 80LL);
  v90 = &TimerTable[51 * v81];
  v143 = v89;
  if ( (unsigned int)(v86 - *((_DWORD *)v90 + 88)) >= 0xA )
  {
    *((_DWORD *)v90 + 88) = v86;
    if ( *((int *)v90 + 97) < 0 )
      ++*((_DWORD *)v90 + 98);
    *((_DWORD *)v90 + 97) = 50;
    _InterlockedAdd(&dword_1C02064F8, 1u);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C02064F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedAdd(&dword_1C02064F8, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v92 = AfIsnListHead;
    v93 = ActiveProcessorCount;
    while ( (__int64 *)v92 != &AfIsnListHead )
    {
      for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v92 + 16); i += v93 )
      {
        v95 = *(_QWORD *)(v92 + 32);
        v96 = _InterlockedExchange((volatile __int32 *)(v95 + 12LL * i + 4), v86);
        if ( v96 - (int)v86 < 0 )
        {
          v97 = v86 - v96;
          v98 = 5;
          v99 = (unsigned int)(v97 << 9) >> 1;
          v100 = 5 * v97;
          if ( v100 > 5 )
            v98 = v100;
          _InterlockedExchange((volatile __int32 *)(v95 + 12LL * i + 8), v98);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v95 + 12LL * i), v99);
        }
      }
      v92 = *(_QWORD *)v92;
    }
    _InterlockedDecrement(&dword_1C02064F8);
    v89 = v143;
  }
  v101 = *(_QWORD *)(v89 + 24);
  LOBYTE(v84) = v84 & 3;
  v144 = v84;
  v102 = *(_QWORD *)(v101 + 8 * v81);
  v103 = (volatile signed __int32 *)(*(_QWORD *)(v89 + 32) + 12LL * (unsigned __int8)v84);
  if ( *((_DWORD *)v103 + 2) && _InterlockedExchangeAdd(v103 + 2, 0xFFFFFFFF) > 1 )
  {
    v104 = *(unsigned __int16 *)(v102 + 80);
    v105 = *(_WORD *)(v102 + 2 * v104 + 82);
    LOWORD(v104) = v104 + 1;
    *(_WORD *)(v102 + 80) = v104;
    if ( (_WORD)v104 == 256 )
    {
      SystemPrng(v102 + 82, 512LL);
      *(_WORD *)(v102 + 80) = 0;
    }
    v106 = v105 & 0x1FFF | 0x2000;
    goto LABEL_133;
  }
  if ( (unsigned __int8)v144 % KeQueryActiveProcessorCountEx(0xFFFFu) == LockArray_high )
    goto LABEL_132;
  updated = TcpUpdateIsnPartition(v103, (unsigned int)v86);
  if ( !updated )
  {
    v36 = 23;
LABEL_132:
    v106 = 0;
    goto LABEL_133;
  }
  _InterlockedDecrement(v103 + 2);
  v106 = updated * (InetGetRandomRngNumber(v102 + 80) & 0x1FFF | 0x2000);
  v36 = 23;
LABEL_133:
  v108 = _InterlockedExchangeAdd(v103, v106);
  memmove((void *)(v102 + 16), Src, *(unsigned __int16 *)(v143 + 20));
  v109 = (char *)(*(unsigned __int16 *)(v143 + 20) + v102 + 16);
  memmove(v109, v146, *(unsigned __int16 *)(v143 + 22));
  v110 = &v109[*(unsigned __int16 *)(v143 + 22)];
  *(_WORD *)v110 = v140;
  *((_WORD *)v110 + 1) = v141;
  v112 = MD5ComputeTransform(v102) + v108;
  v113 = *((_QWORD *)SpinLock + 71);
  SpinLock[175] = v112;
  SpinLock[31] = v112;
  SpinLock[32] = v112;
  SpinLock[33] = v112;
  SpinLock[36] = v112;
  v114 = *(_QWORD *)(v113 + 104);
  if ( (unsigned __int64)(v114 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v115 = (__int64)((unsigned __int128)(v114 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbAndTraceInternal((_DWORD)SpinLock, 1, v115 + (v115 >> 63), v86, v142, 1);
  }
  ++*(_DWORD *)((v81 << 7) + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 345) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 4) == 0
      || (v164[0] = SpinLock,
          v164[1] = 0LL,
          McTemplateK0pqqu(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v111,
            (unsigned int)v164,
            (_DWORD)SpinLock,
            SpinLock[32],
            SpinLock[106],
            *((_BYTE *)SpinLock + 689)),
          *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
    {
      if ( (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v116 = 23;
        v117 = *((_QWORD *)SpinLock + 2);
        v118 = SpinLock[29] & 0x10;
        if ( !v118 )
        {
          v116 = *(_WORD *)(v117 + 24);
          v36 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v117 = *((_QWORD *)SpinLock + 2);
        }
        v119 = *((_QWORD *)SpinLock + 3);
        v120 = v118 != 0;
        v121 = *(_DWORD *)(v119 + 8);
        v122 = *(_QWORD *)(v119 + 16);
        LOBYTE(v119) = v118 != 0;
        v123 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(v117 + 24),
                 v119,
                 1,
                 v122,
                 v121,
                 *((_WORD *)SpinLock + 57));
        v165[0] = SpinLock;
        v165[1] = 0LL;
        v124 = SOCKADDR_SIZE(v116);
        LOBYTE(v125) = v120;
        v126 = v124;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v125,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v127 = SOCKADDR_SIZE(v36);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
          (unsigned int)v165,
          v127,
          v128,
          v126,
          v123,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
  }
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
  v129 = *((_QWORD *)SpinLock + 71);
  if ( *(_QWORD *)(v129 + 272) )
  {
    v130 = TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock, v129 + 248, 0, v133);
    if ( v130 < 0 )
    {
      v133[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      v131 = v133[0];
      TcpShutdownTcb((unsigned __int16 *)SpinLock, v130, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v131);
      TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    }
  }
  else
  {
    TcpTcbSend((KSPIN_LOCK *)SpinLock, v133[0], v142, v86);
  }
  if ( !SpinLock[26] )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return (__int64)TcpCleanupTcb((__int64)SpinLock);
  return result;
}
