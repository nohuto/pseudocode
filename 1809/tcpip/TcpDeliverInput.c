/*
 * XREFs of TcpDeliverInput @ 0x1C0020CC0
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpRequestReceive @ 0x1C0020AB0 (TcpRequestReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C002CD60 (TcpLeaveTcbDelivery.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00311F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InetTraceBasicData @ 0x1C00333D0 (InetTraceBasicData.c)
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpTcbKeepAliveSend @ 0x1C0034408 (TcpTcbKeepAliveSend.c)
 *     TcpNotifyTcbDelay @ 0x1C00349C8 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDeliverFinToClient @ 0x1C009964C (TcpDeliverFinToClient.c)
 *     TcpComputeTcbRcvWnd @ 0x1C00CEBF4 (TcpComputeTcbRcvWnd.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C00D70CC (TcpRtbNotifyInputBuffered.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00D8144 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00E27A0 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0141F0C (TcpCheckSynRcvdLimit.c)
 */

void __fastcall TcpDeliverInput(PKSPIN_LOCK SpinLock, KSPIN_LOCK *a2, char a3, KIRQL a4)
{
  unsigned int LockArray_high; // r15d
  char v6; // di
  KSPIN_LOCK v9; // rbx
  KSPIN_LOCK *v10; // rdi
  unsigned __int64 v11; // rbx
  int v12; // eax
  unsigned __int64 v13; // rbx
  char *v14; // rax
  unsigned __int64 v15; // r14
  __int64 v16; // rdi
  _QWORD *v17; // rsi
  __int64 v18; // rdx
  _QWORD *v19; // r12
  _QWORD *v20; // rsi
  char v21; // al
  unsigned int v22; // ecx
  __int64 v23; // r12
  KSPIN_LOCK v24; // rdi
  KSPIN_LOCK *v25; // r12
  _QWORD *v26; // rcx
  __int64 v27; // rcx
  unsigned __int64 v28; // rbx
  KSPIN_LOCK v29; // rdx
  KSPIN_LOCK v30; // rcx
  KSPIN_LOCK v31; // rcx
  int v32; // ecx
  int v33; // r9d
  int v34; // r10d
  KSPIN_LOCK v35; // rax
  __int64 v36; // r10
  int v37; // edx
  unsigned int v38; // r8d
  int v39; // ecx
  char *v40; // rax
  PKSPIN_LOCK v41; // rdx
  unsigned __int64 v42; // r8
  __int64 v43; // r9
  char *v44; // rcx
  bool v45; // zf
  KSPIN_LOCK v46; // rdi
  KSPIN_LOCK *v47; // rcx
  __int16 v48; // ax
  LARGE_INTEGER v49; // rax
  LARGE_INTEGER v50; // r9
  LARGE_INTEGER v51; // rcx
  unsigned __int64 v52; // rtt
  LONGLONG v53; // r11
  unsigned __int64 v54; // r8
  unsigned __int64 v55; // rax
  unsigned __int16 v56; // dx
  unsigned __int64 v57; // r8
  unsigned __int16 v58; // ax
  unsigned __int16 v59; // ax
  char *v60; // rax
  bool v61; // cf
  KSPIN_LOCK *v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  unsigned __int64 v65; // rcx
  bool v66; // al
  LARGE_INTEGER v67; // rax
  LARGE_INTEGER v68; // r9
  LARGE_INTEGER v69; // r8
  unsigned __int16 v70; // dx
  unsigned __int64 v71; // rcx
  unsigned __int16 v72; // ax
  unsigned __int16 v73; // ax
  KSPIN_LOCK *v74; // r8
  KSPIN_LOCK v75; // rdx
  KSPIN_LOCK *v76; // rcx
  int v77; // eax
  int v78; // r11d
  int v79; // eax
  char *v80; // rcx
  PKSPIN_LOCK v81; // rdx
  unsigned __int64 v82; // r8
  char *v83; // rcx
  __int64 v84; // r9
  KSPIN_LOCK v85; // rdi
  KSPIN_LOCK *v86; // r14
  __int64 v87; // rax
  KSPIN_LOCK *v88; // rcx
  KSPIN_LOCK v89; // rcx
  KSPIN_LOCK v90; // rcx
  KSPIN_LOCK v91; // rdx
  KSPIN_LOCK v92; // rax
  __int64 v93; // rax
  KSPIN_LOCK *v94; // rdx
  unsigned int v95; // ecx
  KSPIN_LOCK *v96; // rax
  int v97; // ecx
  KSPIN_LOCK *v98; // rax
  KSPIN_LOCK *v99; // rax
  unsigned int v100; // eax
  __int64 v101; // rdx
  _QWORD *v102; // rsi
  _QWORD *v103; // rdi
  int v104; // [rsp+20h] [rbp-B9h]
  int v105; // [rsp+38h] [rbp-A1h]
  int v106; // [rsp+40h] [rbp-99h]
  bool v107; // [rsp+70h] [rbp-69h]
  KSPIN_LOCK *v109; // [rsp+78h] [rbp-61h]
  KSPIN_LOCK v110; // [rsp+80h] [rbp-59h] BYREF
  KSPIN_LOCK *v111; // [rsp+88h] [rbp-51h]
  KSPIN_LOCK *v112; // [rsp+90h] [rbp-49h]
  KSPIN_LOCK v113; // [rsp+98h] [rbp-41h]
  KSPIN_LOCK *v114; // [rsp+A0h] [rbp-39h]
  KSPIN_LOCK *v115; // [rsp+A8h] [rbp-31h]
  __int64 v116; // [rsp+B0h] [rbp-29h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp-21h] BYREF
  LARGE_INTEGER v118; // [rsp+C0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-11h] BYREF
  _QWORD v120[2]; // [rsp+E0h] [rbp+7h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = 0;
  v115 = 0LL;
  v111 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v9 = MEMORY[0xFFFFF78000000008];
    v10 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v10[3] )
    {
      v49 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v50 = PerformanceFrequency;
      v51 = v49;
      v52 = 1000000 * HIDWORD(v49.QuadPart);
      v53 = v52 / PerformanceFrequency.QuadPart;
      v54 = ((v52 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v49.LowPart;
      if ( PerformanceFrequency.QuadPart == 10000000 )
        v55 = v54 / 0x989680;
      else
        v55 = v54 / PerformanceFrequency.QuadPart;
      v56 = *((_WORD *)v10 + 16);
      v57 = v55 + (v53 << 32);
      v58 = v56 - 1;
      if ( !v56 )
        v58 = 2;
      if ( (__int64)(v10[v58 + 5] - v51.QuadPart) > 0 )
        v10[v56 + 5] = v10[v58 + 5];
      else
        v10[v56 + 5] = v51.QuadPart;
      if ( (__int64)(v10[v58 + 11] - v57) > 0 )
      {
        v10[v56 + 11] = v10[v58 + 11];
        v57 = v10[v58 + 11];
      }
      else
      {
        v10[v56 + 11] = v57;
      }
      v10[v56 + 8] = v50.QuadPart;
      v10[v56 + 14] = v9;
      v59 = *((_WORD *)v10 + 16) + 1;
      v10[2] = v57;
      v10[3] = v9;
      *((_WORD *)v10 + 16) = v59 % 3u;
    }
    v11 = v10[2];
    v6 = 0;
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v12 = *((_DWORD *)SpinLock + 29);
  v13 = v11 / 0x3E8;
  if ( a2 == SpinLock + 55 )
  {
    if ( (v12 & 0x200000) != 0 )
      goto LABEL_6;
  }
  else if ( (v12 & 0x400000) != 0 )
  {
    goto LABEL_6;
  }
  v29 = a2[4];
  v30 = a2[3];
  if ( !(v30 + v29) )
    goto LABEL_6;
  v110 = a2[6];
  v109 = (KSPIN_LOCK *)a2[7];
  v112 = v109;
  a2[6] = 0LL;
  a2[7] = 0LL;
  if ( !v30 )
    goto LABEL_139;
  if ( v29 )
  {
    v6 = 1;
LABEL_139:
    v109 = 0LL;
  }
  if ( (unsigned __int8)TcpDeliverDataToClient(SpinLock, LockArray_high, v13) )
    goto LABEL_6;
  v31 = v110;
  v113 = v110;
  if ( !v110 )
  {
    v32 = *((_DWORD *)SpinLock + 29);
    if ( (v32 & 0x6800) == 0x800 )
    {
      v33 = *((_DWORD *)SpinLock + 106);
      v34 = v33;
      if ( (v32 & 0x800) != 0 )
      {
        v35 = SpinLock[68];
        if ( v35 )
          v36 = *(_QWORD *)(v35 + 24);
        else
          LODWORD(v36) = 0;
        v37 = *((_DWORD *)SpinLock + 162) - *((_DWORD *)SpinLock + 116) - v36;
        v38 = *((_DWORD *)SpinLock + 162) >> 1;
        if ( v38 >= *((_DWORD *)SpinLock + 41) )
          v38 = *((_DWORD *)SpinLock + 41);
        v34 = *((_DWORD *)SpinLock + 106);
        if ( v37 - v33 >= (int)v38 )
        {
          *((_DWORD *)SpinLock + 106) = v37;
          v34 = v37;
        }
        v32 &= ~0x800u;
        *((_DWORD *)SpinLock + 29) = v32;
      }
      if ( v33 != v34 )
      {
        v39 = v32 | 0x2000;
        *((_DWORD *)SpinLock + 29) = v39;
        if ( (v39 & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
          v40 = (char *)qword_1C0207420;
          v41 = SpinLock + 74;
          *((_DWORD *)SpinLock + 29) |= 0x800000u;
          v42 = (unsigned __int64)LockArray_high << 6;
          SpinLock[74] = 0LL;
          v43 = LockArray_high;
          v44 = &v40[v42];
          if ( *(_QWORD *)&v40[v42 + 8] )
          {
            **((_QWORD **)v44 + 2) = v41;
            v44 = (char *)qword_1C0207420 + v42;
          }
          else
          {
            *((_QWORD *)v44 + 1) = v41;
          }
          v45 = *(_DWORD *)v44 == 0;
          *((_QWORD *)v44 + 2) = v41;
          if ( v45 )
          {
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v46 = MEMORY[0xFFFFF78000000008];
              v47 = &TimerTable[51 * LockArray_high];
              v114 = v47;
              if ( MEMORY[0xFFFFF78000000008] != v47[3] )
              {
                v87 = TcpConvertPerformanceCounterToMicroseconds(v47, MEMORY[0xFFFFF78000000008]);
                v88 = v114;
                v43 = LockArray_high;
                v114[2] = v87;
                v88[3] = v46;
              }
            }
            else
            {
              TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
              v43 = LockArray_high;
            }
            TcpTimerUpdateNextExpirationTick(&TimerTable[51 * v43]);
          }
        }
      }
    }
    v48 = *((_WORD *)SpinLock + 60);
    if ( (v48 & 8) != 0 )
    {
      v97 = *((_DWORD *)SpinLock + 29);
      if ( (v97 & 0x40) == 0 && !a2[10] )
      {
        if ( (v97 & 0x80u) == 0 )
        {
          TcpAcceptFin(SpinLock);
          v48 = *((_WORD *)SpinLock + 60);
          v97 = *((_DWORD *)SpinLock + 29);
        }
        if ( (v97 & 0x100) == 0 && (v48 & 2) == 0 )
          TcpDeliverFinToClient(SpinLock);
      }
    }
    goto LABEL_6;
  }
  v74 = 0LL;
  v114 = &v110;
  while ( (*(_DWORD *)(v31 + 136) & 0x10000000) != 0 )
  {
    v74 = (KSPIN_LOCK *)v31;
LABEL_96:
    v31 = *v74;
    v114 = v74;
    v113 = v31;
    if ( !v31 )
    {
      v75 = a2[4];
      v76 = v74;
      v112 = v74;
      goto LABEL_98;
    }
  }
  if ( !v115 )
    v115 = v74;
  v93 = NetioAllocateAndReferenceCopyNetBufferListEx(v31, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
  v116 = v93;
  if ( v93 )
  {
    NetioCopyNetBufferListInformation(v93, v113);
    LOWORD(v106) = *((_WORD *)SpinLock + 57);
    LOWORD(v105) = *((_WORD *)SpinLock + 56);
    LOWORD(v104) = *((_WORD *)SpinLock + 349);
    InetTraceBasicData(
      &TcpInetTransport,
      1554LL,
      SpinLock[89],
      *(unsigned int *)(*(_QWORD *)(v113 + 8) + 24LL),
      v104,
      **(_QWORD **)(*(_QWORD *)SpinLock[3] + 16LL),
      *(_QWORD *)(SpinLock[3] + 16),
      v105,
      v106);
    v74 = (KSPIN_LOCK *)v116;
    v94 = (KSPIN_LOCK *)v113;
    v95 = *(_DWORD *)(v116 + 136) & 0x7FFFFFFF;
    if ( *(int *)(v113 + 136) < 0 )
      v95 = *(_DWORD *)(v116 + 136) | 0x80000000;
    v96 = v114;
    *(_DWORD *)(v116 + 136) = v95;
    *v96 = (KSPIN_LOCK)v74;
    *v74 = *v94;
    *v94 = (KSPIN_LOCK)v111;
    v111 = v94;
    goto LABEL_96;
  }
  *((_WORD *)SpinLock + 60) &= ~8u;
  v75 = a2[4];
  if ( v75 )
  {
    *v112 = (KSPIN_LOCK)v111;
    if ( a2[3] && (v98 = v109) != 0LL )
    {
      if ( v6 )
        v98 = v115;
      v76 = v98;
      v99 = (KSPIN_LOCK *)*v98;
      *v76 = 0LL;
    }
    else
    {
      v99 = (KSPIN_LOCK *)v110;
      v76 = 0LL;
      v110 = 0LL;
    }
    v111 = v99;
    v75 = 0LL;
    v112 = v76;
    a2[4] = 0LL;
  }
  else
  {
    v76 = v112;
  }
LABEL_98:
  a2[6] = v110;
  a2[7] = (KSPIN_LOCK)v76;
  if ( v75 )
  {
    v89 = v75;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v89 = v75;
      if ( byte_1C0206F32 < 0 )
      {
        v120[0] = SpinLock;
        v120[1] = 0LL;
        McTemplateK0ppppqpqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_ACCEPT,
          (unsigned int)v120,
          (_DWORD)SpinLock,
          (char)a2,
          0,
          v75,
          0,
          0,
          0,
          0,
          0,
          *((_DWORD *)SpinLock + 102));
        v89 = a2[4];
      }
    }
    TcpRtbNotifyInputBuffered(SpinLock, v89, LockArray_high, (unsigned int)v13);
    v90 = a2[4];
    v91 = a2[9];
    a2[3] += v90;
    v92 = v90 + v91;
    if ( v90 + v91 )
    {
      TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v90 + v91));
      v92 = 0LL;
    }
    a2[9] = v92;
    a2[4] = 0LL;
    if ( (SpinLock[83] & 0x20) != 0 )
    {
      v100 = TcpTotalAvailableTcbInput(SpinLock);
      v101 = *(_QWORD *)(SpinLock[96] + 40);
      if ( *(_DWORD *)(v101 + 36) < v100 )
        *(_DWORD *)(v101 + 36) = v100;
    }
  }
  if ( (*((_DWORD *)SpinLock + 29) & 0x6800) == 0x800 )
  {
    v77 = TcpComputeTcbRcvWnd(SpinLock);
    if ( v78 != v77 )
    {
      v79 = *((_DWORD *)SpinLock + 29) | 0x2000;
      *((_DWORD *)SpinLock + 29) = v79;
      if ( (v79 & 0x800000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
        v80 = (char *)qword_1C0207420;
        v81 = SpinLock + 74;
        *((_DWORD *)SpinLock + 29) |= 0x800000u;
        v82 = (unsigned __int64)LockArray_high << 6;
        v83 = &v80[v82];
        SpinLock[74] = 0LL;
        v84 = LockArray_high;
        if ( *((_QWORD *)v83 + 1) )
        {
          **((_QWORD **)v83 + 2) = v81;
          v83 = (char *)qword_1C0207420 + v82;
        }
        else
        {
          *((_QWORD *)v83 + 1) = v81;
        }
        v45 = *(_DWORD *)v83 == 0;
        *((_QWORD *)v83 + 2) = v81;
        if ( v45 )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v85 = MEMORY[0xFFFFF78000000008];
            v86 = &TimerTable[51 * LockArray_high];
            if ( MEMORY[0xFFFFF78000000008] != v86[3] )
            {
              v86[2] = TcpConvertPerformanceCounterToMicroseconds(
                         &TimerTable[51 * LockArray_high],
                         MEMORY[0xFFFFF78000000008]);
              v84 = LockArray_high;
              v86[3] = v85;
            }
          }
          else
          {
            TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            v84 = LockArray_high;
          }
          TcpTimerUpdateNextExpirationTick(&TimerTable[51 * v84]);
        }
      }
    }
  }
  if ( (SpinLock[15] & 8) != 0 && (*((_DWORD *)SpinLock + 29) & 0xC0) == 0 )
    TcpAcceptFin(SpinLock);
LABEL_6:
  if ( a3 && (*((_DWORD *)SpinLock + 29) & 0x800000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    v14 = (char *)qword_1C0207420;
    v15 = (unsigned __int64)LockArray_high << 6;
    v16 = LockArray_high;
    if ( *((_BYTE *)qword_1C0207420 + v15 + 56) )
      goto LABEL_32;
    v17 = *(_QWORD **)((char *)qword_1C0207420 + v15 + 8);
    v18 = 0LL;
    *(_QWORD *)((char *)qword_1C0207420 + v15 + 8) = 0LL;
    *(_QWORD *)&v14[v15 + 16] = 0LL;
    if ( !v17 )
      goto LABEL_28;
    while ( 1 )
    {
      v19 = (_QWORD *)*v17;
      v20 = v17 - 74;
      v116 = (__int64)v19;
      KeAcquireSpinLockAtDpcLevel(v20);
      v21 = *((_BYTE *)v20 + 120);
      v22 = *((_DWORD *)v20 + 29) & 0xFF7FFFFF;
      *((_DWORD *)v20 + 29) = v22;
      if ( (v21 & 2) != 0 )
      {
LABEL_116:
        KeReleaseSpinLockFromDpcLevel(v20);
        goto LABEL_23;
      }
      if ( (v22 & 0x20000) != 0 )
      {
        v63 = v20[3];
        if ( v63 && (v64 = v20[95]) != 0 )
        {
          v65 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v66 = *(_DWORD *)(v63 + 32) == (_DWORD)v65 && *(_DWORD *)(v64 + 24) == (_DWORD)v65;
          v22 = *((_DWORD *)v20 + 29);
        }
        else
        {
          v66 = 0;
        }
        if ( v66 )
        {
          v22 &= ~0x20000u;
          *((_DWORD *)v20 + 29) = v22;
        }
      }
      v107 = (v22 & 0x70000) != 0 || (v22 & 0x20000000) != 0 && (*((_DWORD *)v20 + 173) & 0x80000) != 0;
      if ( (v22 & 0x4000) != 0 )
      {
        if ( (*((_WORD *)v20 + 345) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend(v20);
          KeAcquireSpinLockAtDpcLevel(v20);
          *((_WORD *)v20 + 345) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v23 = 51 * v16;
          v24 = MEMORY[0xFFFFF78000000008];
          v25 = &TimerTable[v23];
          if ( MEMORY[0xFFFFF78000000008] != v25[3] )
          {
            v67 = KeQueryPerformanceCounter(&v118);
            v68 = v118;
            v69 = v67;
            v70 = *((_WORD *)v25 + 16);
            v71 = ((1000000 * HIDWORD(v67.QuadPart) / (unsigned __int64)v118.QuadPart) << 32)
                + (((1000000 * HIDWORD(v67.QuadPart) % (unsigned __int64)v118.QuadPart) << 32) + 1000000LL * v67.LowPart)
                / v118.QuadPart;
            v72 = v70 - 1;
            if ( !v70 )
              v72 = 2;
            if ( (__int64)(v25[v72 + 5] - v69.QuadPart) > 0 )
              v25[v70 + 5] = v25[v72 + 5];
            else
              v25[v70 + 5] = v69.QuadPart;
            if ( (__int64)(v25[v72 + 11] - v71) > 0 )
            {
              v25[v70 + 11] = v25[v72 + 11];
              v71 = v25[v72 + 11];
            }
            else
            {
              v25[v70 + 11] = v71;
            }
            v25[v70 + 8] = v68.QuadPart;
            v25[v70 + 14] = v24;
            v73 = *((_WORD *)v25 + 16) + 1;
            v25[2] = v71;
            v25[3] = v24;
            *((_WORD *)v25 + 16) = v73 % 3u;
          }
          v19 = (_QWORD *)v116;
          v16 = LockArray_high;
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        TcpTcbSend(v20);
      }
      else if ( (v22 & 0x2000) != 0 )
      {
        TcpTcbHeaderSend(v20);
      }
      else
      {
        v61 = (v22 & 0x8000) != 0;
        v62 = v20;
        if ( !v61 )
          goto LABEL_75;
        TcpTcbKeepAliveSend(v20);
      }
      if ( v107 )
      {
        KeAcquireSpinLockAtDpcLevel(v20);
        if ( (v20[15] & 2) != 0 )
          goto LABEL_116;
        v62 = v20;
LABEL_75:
        TcpNotifyTcbDelay(v62);
      }
LABEL_23:
      if ( !*((_DWORD *)v20 + 26) )
        KeBugCheck(0x1Cu);
      if ( !_InterlockedDecrement((volatile signed __int32 *)v20 + 26) )
        TcpCleanupTcb(v20);
      v17 = v19;
      if ( !v19 )
      {
        v14 = (char *)qword_1C0207420;
        v18 = 0LL;
LABEL_28:
        v26 = *(_QWORD **)&v14[v15 + 24];
        *(_QWORD *)&v14[v15 + 24] = 0LL;
        *(_QWORD *)&v14[v15 + 32] = 0LL;
        if ( v26 )
        {
          do
          {
            v102 = (_QWORD *)*v26;
            v103 = v26 - 6;
            RtlAcquireScalableWriteLockAtDpcLevel(*(v26 - 6), &LockHandle);
            v45 = *((_BYTE *)v103 + 141) == 0;
            *((_BYTE *)v103 + 140) = 0;
            if ( !v45 )
              TcpCheckSynRcvdLimit(v103, (unsigned int)v13);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v26 = v102;
          }
          while ( v102 );
          v14 = (char *)qword_1C0207420;
          v18 = 0LL;
        }
        v27 = *(_QWORD *)&v14[v15 + 40];
        if ( v27 )
        {
          *(_QWORD *)&v14[v15 + 40] = 0LL;
          *(_QWORD *)&v14[v15 + 48] = 0LL;
          goto LABEL_31;
        }
        goto LABEL_32;
      }
    }
  }
  v28 = (unsigned __int64)LockArray_high << 6;
  if ( *(_DWORD *)((char *)qword_1C0207420 + v28) )
  {
    KeReleaseSpinLock(SpinLock, a4);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    v60 = (char *)qword_1C0207420;
    v27 = *(_QWORD *)((char *)qword_1C0207420 + v28 + 40);
    if ( v27 )
    {
      *(_QWORD *)((char *)qword_1C0207420 + v28 + 40) = 0LL;
      *(_QWORD *)&v60[v28 + 48] = 0LL;
LABEL_31:
      LOBYTE(v18) = 1;
      NetioDereferenceNetBufferListChain(v27, v18);
    }
LABEL_32:
    KeLowerIrql(a4);
  }
  if ( v111 )
    NetioDereferenceNetBufferListChain(v111, 0LL);
}
