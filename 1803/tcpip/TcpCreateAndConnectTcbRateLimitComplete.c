/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0062D60 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C00F3D60 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpInsertTcb @ 0x1C00576A0 (TcpInsertTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     MD5ComputeTransform @ 0x1C0064168 (MD5ComputeTransform.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     RngGetBufferRngPool @ 0x1C0094AE4 (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetInspectConnectComplete @ 0x1C00E985C (InetInspectConnectComplete.c)
 *     InetGetRandomRngNumber @ 0x1C00EA924 (InetGetRandomRngNumber.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqqc @ 0x1C00F1618 (McTemplateK0pqqc.c)
 *     McTemplateK0pqz @ 0x1C00F19B0 (McTemplateK0pqz.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     TcpCloseTcb @ 0x1C00F3250 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C00F3D90 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpUpdateIsnPartition @ 0x1C00FE524 (TcpUpdateIsnPartition.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C0110754 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitComplete(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rbx
  int v4; // edx
  int v5; // eax
  unsigned int v6; // r12d
  __int64 v7; // r10
  int v8; // eax
  char v9; // al
  char v10; // r9
  unsigned __int8 v11; // r8
  unsigned int v12; // edx
  int v13; // r11d
  int v14; // edx
  unsigned __int8 v15; // al
  __int64 v16; // rcx
  unsigned __int8 v17; // dl
  unsigned int v18; // r11d
  __int64 v19; // r10
  unsigned int v20; // r9d
  unsigned int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 *v24; // rdx
  __int64 v25; // rax
  __int16 v26; // ax
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rdi
  _QWORD *v30; // rax
  __int64 v31; // rsi
  __int64 v32; // rbx
  __int64 v33; // r8
  unsigned int v34; // r15d
  ADDRESS_FAMILY v35; // r13
  int v36; // ebx
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rbx
  _QWORD *v41; // rax
  __int64 v42; // rdi
  __int64 v43; // rsi
  int v44; // eax
  __int16 v45; // di
  int v46; // esi
  int v47; // eax
  __int64 v48; // rdx
  KIRQL v49; // di
  int v50; // ebx
  KIRQL v51; // dl
  __int64 result; // rax
  KSPIN_LOCK *v53; // r15
  unsigned int LockArray_high; // esi
  __int64 v55; // rax
  ADDRESS_FAMILY v56; // bx
  int v57; // esi
  int v58; // ecx
  __int64 v59; // rdi
  UCHAR v60; // al
  __int64 v61; // rdx
  int v62; // ebx
  UCHAR v63; // al
  __int64 v64; // rdx
  int inserted; // ebx
  __int64 *v66; // rdx
  __int64 v67; // rax
  __int64 v68; // r8
  __int64 *v69; // rcx
  unsigned __int64 v70; // rbx
  __int64 v71; // r12
  KSPIN_LOCK v72; // rbx
  KSPIN_LOCK *v73; // rdi
  __int64 v74; // rdi
  __int64 *v75; // rax
  unsigned __int64 v76; // rbx
  void *v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rdx
  KSPIN_LOCK *v80; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v82; // r8
  ULONG v83; // r15d
  unsigned int i; // r9d
  __int64 v85; // r11
  __int32 v86; // ecx
  int v87; // eax
  __int32 v88; // ecx
  unsigned int v89; // edx
  unsigned int v90; // eax
  __int64 v91; // rax
  __int64 v92; // r15
  volatile signed __int32 *v93; // rdi
  __int64 v94; // rax
  __int16 v95; // si
  unsigned int v96; // esi
  int updated; // r13d
  signed __int32 v98; // esi
  char *v99; // rdi
  char *v100; // rdi
  int v101; // edx
  int v102; // ecx
  __int64 v103; // rax
  __int64 v104; // rcx
  unsigned __int64 v105; // rdx
  __int64 v106; // rax
  ADDRESS_FAMILY v107; // di
  int v108; // r15d
  int v109; // ecx
  __int64 v110; // rsi
  UCHAR v111; // al
  __int64 v112; // rdx
  int v113; // edi
  UCHAR v114; // al
  __int64 v115; // rdx
  KIRQL v116; // bl
  int v117; // [rsp+28h] [rbp-E0h]
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  unsigned __int8 NewIrql_1; // [rsp+69h] [rbp-9Fh]
  __int16 v120; // [rsp+70h] [rbp-98h] BYREF
  __int16 v121; // [rsp+78h] [rbp-90h] BYREF
  __int16 v122; // [rsp+80h] [rbp-88h]
  __int16 v123; // [rsp+88h] [rbp-80h]
  __int16 v124; // [rsp+90h] [rbp-78h] BYREF
  __int16 v125; // [rsp+98h] [rbp-70h] BYREF
  __int16 v126; // [rsp+A0h] [rbp-68h]
  __int16 v127; // [rsp+A2h] [rbp-66h]
  unsigned int v128; // [rsp+A4h] [rbp-64h]
  __int64 v129; // [rsp+A8h] [rbp-60h]
  __int64 v130; // [rsp+B0h] [rbp-58h]
  void *Src; // [rsp+B8h] [rbp-50h]
  void *v132; // [rsp+C0h] [rbp-48h]
  __int16 Argument2[2]; // [rsp+C8h] [rbp-40h] BYREF
  int v134; // [rsp+CCh] [rbp-3Ch]
  int v135; // [rsp+D0h] [rbp-38h]
  __int64 v136; // [rsp+D8h] [rbp-30h]
  __int64 v137; // [rsp+E0h] [rbp-28h]
  __int16 v138; // [rsp+E8h] [rbp-20h]
  __int16 v139; // [rsp+EAh] [rbp-1Eh]
  int v140; // [rsp+ECh] [rbp-1Ch]
  int v141; // [rsp+F0h] [rbp-18h]
  int v142; // [rsp+F4h] [rbp-14h]
  _QWORD v143[5]; // [rsp+F8h] [rbp-10h] BYREF
  int v144; // [rsp+120h] [rbp+18h]
  _QWORD v145[5]; // [rsp+128h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v147[2]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v148[2]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v149[2]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v150[2]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v151[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _DWORD v152[36]; // [rsp+1B8h] [rbp+B0h] BYREF

  v2 = *(_DWORD *)(a1 + 164);
  *(_DWORD *)(a1 + 196) = -1;
  *(_DWORD *)(a1 + 148) = 2 * v2;
  *(_DWORD *)(a1 + 192) = 10 * v2;
  memset(v152, 0, 0x88uLL);
  v3 = *(_QWORD *)(a1 + 16);
  memset(v145, 0, sizeof(v145));
  v145[0] = *(_QWORD *)(a1 + 24);
  v145[2] = v152;
  v145[1] = *(_QWORD *)(a1 + 680);
  v145[4] = *(_QWORD *)(a1 + 672);
  if ( (*(int (__fastcall **)(_QWORD *))(*(_QWORD *)(v3 + 48) + 88LL))(v145) < 0 || v152[7] == 3072000 && !v152[8] )
  {
    v4 = 0;
    v5 = *(unsigned __int16 *)(a1 + 596) << 13;
  }
  else
  {
    v4 = 4 * v152[8];
    v5 = 8 * v152[7];
  }
  *(_DWORD *)(a1 + 528) = v5;
  *(_DWORD *)(a1 + 532) = v4;
  v6 = 32;
  if ( *(_DWORD *)(a1 + 108) == 2 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    v8 = *(_DWORD *)(v7 + 192);
    if ( v8 == -2 )
      v8 = *(_DWORD *)(v7 + 188);
    if ( !v8 || (v9 = 32, (*(_BYTE *)(a1 + 608) & 0x18) == 8) )
      v9 = 0;
    v10 = v9 | *(_BYTE *)(a1 + 609) & 0xDF;
    *(_BYTE *)(a1 + 609) = v10;
    if ( (v10 & 0x20) != 0 )
    {
      v11 = 0;
      if ( (v10 & 2) == 0 )
        goto LABEL_17;
      v12 = *(_DWORD *)(a1 + 576);
      if ( v12 > 0xFFFF )
      {
        do
          ++v11;
        while ( v12 >> v11 > 0xFFFF );
      }
      if ( (*(_BYTE *)(a1 + 612) & 0x40) != 0 )
      {
LABEL_17:
        v13 = *(_DWORD *)(v7 + 192);
        v14 = v13;
        if ( v13 == -2 )
          v14 = *(_DWORD *)(v7 + 188);
        if ( v14 > 0 && (*(_BYTE *)(a1 + 608) & 0x18) == 0x10 )
        {
          v11 = 2;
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
          if ( v15 == v11 && !*(_BYTE *)(v7 + 152) && v13 == -2 )
          {
            v16 = (unsigned int)(v14 + 1);
            if ( (int)v16 >= 4 )
              v16 = 4LL;
            v15 = TcpRcvWindScaleFactorFromAutoTuningLevel(v16);
          }
          v17 = v15;
          if ( v15 <= v11 )
            v17 = v11;
          v11 = v17;
        }
      }
      *(_BYTE *)(a1 + 617) = v11;
      if ( (v10 & 2) == 0 )
      {
        v18 = *(_DWORD *)(a1 + 576);
        v19 = *(unsigned int *)(a1 + 164);
        if ( v18 <= 1 << v11 )
          v18 = 1 << v11;
        v20 = 0xFFFF << v11;
        *(_DWORD *)(a1 + 576) = v18;
        if ( (_DWORD)v19 )
        {
          v21 = v18 / (unsigned int)v19;
          if ( v18 / (unsigned int)v19 >= 4 )
          {
            if ( v18 == (_DWORD)v19 * (v18 / (unsigned int)v19) )
              v22 = v18;
            else
              v22 = v19 * ++v21;
          }
          else
          {
            v22 = (unsigned int)(4 * v19);
          }
          if ( v22 > v20 )
          {
            if ( v20 == (_DWORD)v19 * v21 )
              LODWORD(v22) = v20;
            else
              LODWORD(v22) = v20 - v20 % (unsigned int)v19;
          }
          *(_DWORD *)(a1 + 576) = v22;
        }
        *(_DWORD *)(a1 + 116) |= 0x800u;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 617) = 0;
      if ( (v10 & 2) != 0 && *(_DWORD *)(a1 + 576) > 0xFFFFu )
        *(_DWORD *)(a1 + 576) = 0xFFFF;
    }
  }
  v23 = *(_QWORD *)(a1 + 16);
  v24 = *(__int64 **)(a1 + 24);
  v143[4] = 6LL;
  v143[1] = 0LL;
  v143[0] = *(_QWORD *)(v23 + 40);
  v25 = *v24;
  v144 = 0;
  v143[2] = **(_QWORD **)(v25 + 16);
  v143[3] = v24[2];
  v26 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 8LL))(v143);
  v27 = *(_DWORD *)(a1 + 572) << 8;
  *(_WORD *)(a1 + 170) = v26;
  v28 = v27 >> 8;
  *(_DWORD *)(a1 + 360) = *(_DWORD *)(a1 + 576);
  if ( v28 != TcpGlobalDefaultTemplate
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (dword_1C01E9F14 & 0x80000) != 0 )
  {
    v147[0] = a1;
    v147[1] = 0LL;
    McTemplateK0pqz(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      512,
      (unsigned int)v147,
      a1,
      v28,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v29 = *(_QWORD *)(a1 + 16);
  v121 = *(_WORD *)(a1 + 112);
  v120 = *(_WORD *)(a1 + 114);
  v30 = *(_QWORD **)(a1 + 24);
  v31 = v30[2];
  v32 = *(_QWORD *)(*v30 + 48LL);
  if ( !v32 )
    LODWORD(v32) = RtlComputeToeplitzHash(
                     &TcpToeplitzHashContext,
                     **(_QWORD **)(*v30 + 16LL),
                     *(unsigned __int16 *)(v29 + 72),
                     *(unsigned __int16 *)(v29 + 72));
  v33 = *(unsigned __int16 *)(v29 + 72);
  v34 = 34;
  v35 = 23;
  if ( *(_WORD *)(v29 + 24) == 23 )
  {
    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v31, v33, 0LL) ^ v32;
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v120, 2LL, 32LL);
    v38 = 34LL;
  }
  else
  {
    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v31, v33, 0LL) ^ v32;
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v120, 2LL, 8LL);
    v38 = 10LL;
  }
  v39 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v121, 2LL, v38) ^ v37 ^ v36;
  v40 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 56) = v39 | 0x80000000LL;
  v122 = *(_WORD *)(a1 + 112);
  v123 = *(_WORD *)(a1 + 114);
  v41 = *(_QWORD **)(a1 + 24);
  v42 = v41[2];
  v43 = *(_QWORD *)(*v41 + 48LL);
  if ( !v43 )
    LODWORD(v43) = RtlComputeToeplitzHash(
                     &TcpToeplitzHashContext,
                     **(_QWORD **)(*v41 + 16LL),
                     *(unsigned __int16 *)(v40 + 72),
                     *(unsigned __int16 *)(v40 + 72));
  v44 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v42, *(unsigned __int16 *)(v40 + 72), 0LL);
  v45 = *(_WORD *)(v40 + 24);
  v46 = v44 ^ v43;
  v125 = v122;
  v124 = v123;
  if ( v45 != 23 )
    v6 = 8;
  v47 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v124, 2LL, v6);
  if ( v45 != 23 )
    v34 = 10;
  *(_QWORD *)(a1 + 80) = v46 ^ (v47 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v125, 2LL, v34)) & 0x7FFFFFC0 | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
    RngGetBufferRngPool(
      (char *)PartitionTable + 152 * (unsigned __int16)(*(_WORD *)(a1 + 56) & PartitionMask) + 56,
      v48,
      a1 + 272);
  if ( (*(_WORD *)(a1 + 122) & 0x200) != 0 )
  {
    v49 = KfRaiseIrql(2u);
    NewIrql = v49;
    LOWORD(v117) = *(_WORD *)(a1 + 114);
    v50 = InetInspectConnectComplete(
            a1,
            *(_QWORD *)(a1 + 672),
            *(_QWORD *)(a1 + 24),
            *(unsigned __int16 *)(a1 + 112),
            v117,
            0);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1);
    if ( v50 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v148[1] = 0LL;
        v148[0] = a1;
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v148,
          0,
          0LL,
          0,
          0LL,
          v50,
          0,
          0,
          a1);
      }
      TcpShutdownTcb((PKSPIN_LOCK)a1);
      v51 = v49;
      goto LABEL_86;
    }
    *(_DWORD *)(a1 + 620) ^= (*(_DWORD *)(a1 + 620) ^ (NewIrql_1 << 12)) & 0x1000;
  }
  else
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  }
  v53 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(a1 + 496));
  KeAcquireSpinLockAtDpcLevel(v53);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *(_BYTE *)(a1 + 500) = 1;
  v128 = LockArray_high;
  if ( *(_BYTE *)(a1 + 501) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v55 = *(_QWORD *)(a1 + 16);
      v56 = 23;
      v57 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v57 )
      {
        v58 = *(unsigned __int16 *)(v55 + 24);
      }
      else
      {
        v56 = *(_WORD *)(v55 + 24);
        v58 = v56;
        v35 = v56;
      }
      v59 = InetFormatSockAddrAtDispatchLevel(
              v58,
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v149[0] = a1;
      v149[1] = 0LL;
      v60 = SOCKADDR_SIZE(v56);
      LOBYTE(v61) = v57;
      v62 = v60;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v61,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v63 = SOCKADDR_SIZE(v35);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_CANCEL,
        (unsigned int)v149,
        v63,
        v64,
        v62,
        v59,
        0,
        0,
        0,
        a1);
    }
    KeReleaseSpinLockFromDpcLevel(v53);
    TcpShutdownTcb((PKSPIN_LOCK)a1);
LABEL_98:
    v51 = NewIrql;
LABEL_86:
    KeReleaseSpinLock((PKSPIN_LOCK)a1, v51);
    return TcpCloseTcb((PKSPIN_LOCK)a1);
  }
  KeReleaseSpinLockFromDpcLevel(v53);
  inserted = TcpInsertTcb(a1, 0LL, LockArray_high);
  if ( inserted < 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)a1);
    if ( inserted == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision();
    goto LABEL_98;
  }
  v66 = *(__int64 **)(a1 + 24);
  v67 = *(_QWORD *)(a1 + 16);
  v134 = 1;
  v135 = 3;
  v68 = *v66;
  Argument2[0] = *(_WORD *)(v67 + 24);
  v69 = *(__int64 **)(v68 + 16);
  v136 = *v69;
  v137 = v66[2];
  v138 = *(_WORD *)(a1 + 112);
  v139 = *(_WORD *)(a1 + 114);
  v140 = *((_DWORD *)v69 + 2);
  v141 = *((_DWORD *)v66 + 2);
  v142 = *(_DWORD *)(*(_QWORD *)(v68 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v72 = MEMORY[0xFFFFF78000000008];
    v71 = LockArray_high;
    v73 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v73[3] )
    {
      v73[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v73[3] = v72;
    }
    v70 = v73[2];
  }
  else
  {
    v70 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v71 = LockArray_high;
  }
  v74 = *(_QWORD *)(a1 + 56);
  v127 = *(_WORD *)(a1 + 114);
  v126 = *(_WORD *)(a1 + 112);
  v75 = *(__int64 **)(a1 + 24);
  v76 = v70 / 0x3E8;
  v77 = (void *)v75[2];
  v78 = *v75;
  v132 = v77;
  Src = **(void ***)(v78 + 16);
  v79 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 80LL);
  v80 = &TimerTable[51 * v71];
  v129 = v79;
  if ( (unsigned int)(v76 - *((_DWORD *)v80 + 88)) >= 0xA )
  {
    *((_DWORD *)v80 + 88) = v76;
    if ( *((int *)v80 + 97) < 0 )
      ++*((_DWORD *)v80 + 98);
    *((_DWORD *)v80 + 97) = 50;
    _InterlockedAdd(&dword_1C01E9518, 1u);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C01E9518);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedAdd(&dword_1C01E9518, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v82 = AfIsnListHead;
    v83 = ActiveProcessorCount;
    while ( (__int64 *)v82 != &AfIsnListHead )
    {
      for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v82 + 16); i += v83 )
      {
        v85 = *(_QWORD *)(v82 + 32);
        v86 = _InterlockedExchange((volatile __int32 *)(v85 + 12LL * i + 4), v76);
        if ( v86 - (int)v76 < 0 )
        {
          v87 = v76 - v86;
          v88 = 5;
          v89 = (unsigned int)(v87 << 9) >> 1;
          v90 = 5 * v87;
          if ( v90 > 5 )
            v88 = v90;
          _InterlockedExchange((volatile __int32 *)(v85 + 12LL * i + 8), v88);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v85 + 12LL * i), v89);
        }
      }
      v82 = *(_QWORD *)v82;
    }
    _InterlockedDecrement(&dword_1C01E9518);
    v79 = v129;
  }
  v91 = *(_QWORD *)(v79 + 24);
  LOBYTE(v74) = v74 & 3;
  v130 = v74;
  v92 = *(_QWORD *)(v91 + 8 * v71);
  v93 = (volatile signed __int32 *)(*(_QWORD *)(v79 + 32) + 12LL * (unsigned __int8)v74);
  if ( *((_DWORD *)v93 + 2) && _InterlockedExchangeAdd(v93 + 2, 0xFFFFFFFF) > 1 )
  {
    v94 = *(unsigned __int16 *)(v92 + 80);
    v95 = *(_WORD *)(v92 + 2 * v94 + 82);
    LOWORD(v94) = v94 + 1;
    *(_WORD *)(v92 + 80) = v94;
    if ( (_WORD)v94 == 256 )
    {
      SystemPrng(v92 + 82, 512LL);
      *(_WORD *)(v92 + 80) = 0;
    }
    v96 = v95 & 0x1FFF | 0x2000;
    goto LABEL_133;
  }
  if ( (unsigned __int8)v130 % KeQueryActiveProcessorCountEx(0xFFFFu) == LockArray_high )
    goto LABEL_132;
  updated = TcpUpdateIsnPartition(v93, (unsigned int)v76);
  if ( !updated )
  {
    v35 = 23;
LABEL_132:
    v96 = 0;
    goto LABEL_133;
  }
  _InterlockedDecrement(v93 + 2);
  v96 = updated * (InetGetRandomRngNumber(v92 + 80) & 0x1FFF | 0x2000);
  v35 = 23;
LABEL_133:
  v98 = _InterlockedExchangeAdd(v93, v96);
  memmove((void *)(v92 + 16), Src, *(unsigned __int16 *)(v129 + 20));
  v99 = (char *)(*(unsigned __int16 *)(v129 + 20) + v92 + 16);
  memmove(v99, v132, *(unsigned __int16 *)(v129 + 22));
  v100 = &v99[*(unsigned __int16 *)(v129 + 22)];
  *(_WORD *)v100 = v126;
  *((_WORD *)v100 + 1) = v127;
  v102 = MD5ComputeTransform(v92) + v98;
  v103 = *(_QWORD *)(a1 + 504);
  *(_DWORD *)(a1 + 628) = v102;
  *(_DWORD *)(a1 + 124) = v102;
  *(_DWORD *)(a1 + 128) = v102;
  *(_DWORD *)(a1 + 132) = v102;
  *(_DWORD *)(a1 + 144) = v102;
  v104 = *(_QWORD *)(v103 + 104);
  if ( (unsigned __int64)(v104 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v105 = (__int64)((unsigned __int128)(v104 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbAndTraceInternal(a1, 1, v105 + (v105 >> 63), v76, v128, 1);
  }
  ++*(_DWORD *)((v71 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( TcpipTraceFiltersExist && (*(_WORD *)(a1 + 618) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 4) == 0
      || (v150[0] = a1,
          v150[1] = 0LL,
          McTemplateK0pqqc(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v101,
            (unsigned int)v150,
            a1,
            *(_DWORD *)(a1 + 128),
            *(_DWORD *)(a1 + 360),
            *(_BYTE *)(a1 + 617)),
          *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
    {
      if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v106 = *(_QWORD *)(a1 + 16);
        v107 = 23;
        v108 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
        if ( v108 )
        {
          v109 = *(unsigned __int16 *)(v106 + 24);
        }
        else
        {
          v107 = *(_WORD *)(v106 + 24);
          v109 = v107;
          v35 = v107;
        }
        v110 = InetFormatSockAddrAtDispatchLevel(
                 v109,
                 ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                 *(_WORD *)(a1 + 114));
        v151[0] = a1;
        v151[1] = 0LL;
        v111 = SOCKADDR_SIZE(v107);
        LOBYTE(v112) = v108;
        v113 = v111;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v112,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v114 = SOCKADDR_SIZE(v35);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
          (unsigned int)v151,
          v114,
          v115,
          v113,
          v110,
          0,
          0,
          0,
          a1);
      }
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 272LL) )
  {
    if ( (int)TcpEnqueueTcbSend((PKSPIN_LOCK)a1) < 0 )
    {
      v116 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
      TcpShutdownTcb((PKSPIN_LOCK)a1);
      KeReleaseSpinLock((PKSPIN_LOCK)a1, v116);
      TcpCloseTcb((PKSPIN_LOCK)a1);
    }
  }
  else if ( TcpTcbSend(a1, NewIrql, v128, v76) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)a1, NewIrql);
  }
  if ( !*(_DWORD *)(a1 + 104) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 512);
    }
    else
    {
      *(_QWORD *)(a1 + 512) = 0LL;
      return (__int64)TcpCleanupTcbWorkQueueRoutine((_QWORD *)(a1 + 512));
    }
  }
  return result;
}
