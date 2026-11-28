/*
 * XREFs of TcpDeliverInput @ 0x1C0066820
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpRequestReceive @ 0x1C00665F0 (TcpRequestReceive.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C00FBB08 (TcpRestartNormalTcbDelivery.c)
 * Callees:
 *     InetTraceBasicData @ 0x1C0002310 (InetTraceBasicData.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpNotifyTcbDelay @ 0x1C006743C (TcpNotifyTcbDelay.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0068848 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C0068A00 (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpAcceptFin @ 0x1C0069FB8 (TcpAcceptFin.c)
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 *     TcpDeliverFinToClient @ 0x1C00780F4 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008EB64 (TcpTotalAvailableTcbInput.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C0091748 (TcpRtbNotifyInputBuffered.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0093618 (TcpAdvanceTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     TcpCheckSynRcvdLimit @ 0x1C00FE568 (TcpCheckSynRcvdLimit.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 */

void __fastcall TcpDeliverInput(_DWORD *SpinLock, KSPIN_LOCK *a2, char a3, KIRQL a4)
{
  unsigned int LockArray_high; // r12d
  char v6; // di
  KSPIN_LOCK v9; // rbx
  KSPIN_LOCK *v10; // rdi
  unsigned __int64 v11; // rbx
  int v12; // ecx
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  char *v17; // rax
  unsigned __int64 v18; // r14
  _QWORD *v19; // rsi
  _QWORD *v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // rdx
  signed int v23; // eax
  bool v24; // r15
  KSPIN_LOCK v25; // rdi
  KSPIN_LOCK *v26; // r15
  unsigned __int64 v27; // rcx
  _QWORD *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int64 v32; // rbx
  KSPIN_LOCK v33; // rdx
  KSPIN_LOCK v34; // rcx
  KSPIN_LOCK v35; // rcx
  KSPIN_LOCK *v36; // r8
  KSPIN_LOCK *v37; // rdx
  KSPIN_LOCK v38; // rdx
  KSPIN_LOCK *v39; // rcx
  int v40; // ecx
  int v41; // r9d
  int v42; // r10d
  KSPIN_LOCK v43; // rax
  __int64 v44; // r10
  int v45; // edx
  unsigned int v46; // r8d
  int v47; // ecx
  char *v48; // rcx
  PKSPIN_LOCK v49; // rdx
  unsigned __int64 v50; // r8
  char *v51; // rcx
  __int64 v52; // r9
  bool v53; // zf
  KSPIN_LOCK v54; // rdi
  KSPIN_LOCK *v55; // rsi
  unsigned __int64 v56; // rdi
  int v57; // edi
  KSPIN_LOCK *v58; // rsi
  KSPIN_LOCK *v59; // r13
  LARGE_INTEGER v60; // rax
  LARGE_INTEGER v61; // r9
  LARGE_INTEGER v62; // r8
  unsigned __int16 v63; // dx
  unsigned __int64 v64; // rcx
  unsigned __int16 v65; // ax
  unsigned __int16 v66; // ax
  char *v67; // rax
  KSPIN_LOCK *v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  unsigned __int64 v71; // rcx
  bool v72; // cl
  int v73; // ecx
  int v74; // r9d
  int v75; // r10d
  KSPIN_LOCK v76; // rax
  __int64 v77; // r10
  int v78; // edx
  unsigned int v79; // r8d
  int v80; // ecx
  char *v81; // rax
  PKSPIN_LOCK v82; // rdx
  unsigned __int64 v83; // r8
  char *v84; // rcx
  __int64 v85; // r9
  KSPIN_LOCK v86; // rdi
  __int16 v87; // ax
  LARGE_INTEGER v88; // rax
  LARGE_INTEGER v89; // r9
  LARGE_INTEGER v90; // r8
  unsigned __int16 v91; // dx
  unsigned __int64 v92; // rcx
  unsigned __int16 v93; // ax
  unsigned __int16 v94; // ax
  int v95; // ecx
  unsigned int v96; // ecx
  KSPIN_LOCK v97; // rsi
  KSPIN_LOCK *v98; // rcx
  unsigned __int64 v99; // rsi
  unsigned __int64 v100; // rsi
  __int16 v101; // ax
  __int64 v102; // rax
  KSPIN_LOCK *v103; // rcx
  KSPIN_LOCK v104; // rcx
  KSPIN_LOCK v105; // rcx
  KSPIN_LOCK v106; // rdx
  KSPIN_LOCK v107; // rax
  __int64 v108; // rax
  int v109; // ecx
  __int64 v110; // rax
  unsigned int v111; // ecx
  KSPIN_LOCK *v112; // rax
  KSPIN_LOCK *v113; // rax
  KSPIN_LOCK v114; // rax
  unsigned int v115; // eax
  __int64 v116; // rdx
  _QWORD *v117; // rsi
  _QWORD *v118; // rdi
  bool v119; // [rsp+70h] [rbp-69h]
  char v120; // [rsp+70h] [rbp-69h]
  KSPIN_LOCK v122; // [rsp+78h] [rbp-61h]
  KSPIN_LOCK *v123; // [rsp+78h] [rbp-61h]
  KSPIN_LOCK *v124; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK v125; // [rsp+88h] [rbp-51h] BYREF
  KSPIN_LOCK v126; // [rsp+90h] [rbp-49h]
  KSPIN_LOCK *v127; // [rsp+98h] [rbp-41h] BYREF
  __int64 v128; // [rsp+A0h] [rbp-39h]
  KSPIN_LOCK *v129; // [rsp+A8h] [rbp-31h]
  KSPIN_LOCK *v130; // [rsp+B0h] [rbp-29h]
  KSPIN_LOCK *v131; // [rsp+B8h] [rbp-21h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-19h] BYREF
  LARGE_INTEGER v133; // [rsp+C8h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-9h] BYREF
  _QWORD v135[2]; // [rsp+E8h] [rbp+Fh] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = 0;
  v130 = 0LL;
  v126 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v9 = MEMORY[0xFFFFF78000000008];
    v10 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v10[3] )
    {
      v60 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v61 = PerformanceFrequency;
      v62 = v60;
      v63 = *((_WORD *)v10 + 16);
      v64 = ((1000000 * HIDWORD(v60.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v60.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v60.LowPart)
          / PerformanceFrequency.QuadPart;
      v65 = v63 - 1;
      if ( !v63 )
        v65 = 2;
      if ( (__int64)(v10[v65 + 5] - v62.QuadPart) > 0 )
        v10[v63 + 5] = v10[v65 + 5];
      else
        v10[v63 + 5] = v62.QuadPart;
      if ( (__int64)(v10[v65 + 11] - v64) > 0 )
      {
        v10[v63 + 11] = v10[v65 + 11];
        v64 = v10[v65 + 11];
      }
      else
      {
        v10[v63 + 11] = v64;
      }
      v10[v63 + 8] = v61.QuadPart;
      v10[v63 + 14] = v9;
      v66 = *((_WORD *)v10 + 16) + 1;
      v10[2] = v64;
      v10[3] = v9;
      *((_WORD *)v10 + 16) = v66 % 3u;
    }
    v11 = v10[2];
    v6 = 0;
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v12 = SpinLock[29];
  v13 = v11 / 0x3E8;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 94) )
  {
    if ( (v12 & 0x800000) != 0 )
      goto LABEL_6;
  }
  else if ( (v12 & 0x1000000) != 0 )
  {
    goto LABEL_6;
  }
  v33 = a2[4];
  v34 = a2[3];
  if ( !(v34 + v33) )
    goto LABEL_6;
  v125 = a2[6];
  v124 = (KSPIN_LOCK *)a2[7];
  v127 = v124;
  a2[6] = 0LL;
  a2[7] = 0LL;
  if ( !v34 )
    goto LABEL_169;
  if ( v33 )
  {
    v6 = 1;
LABEL_169:
    v124 = 0LL;
  }
  if ( TcpDeliverDataToClient(SpinLock, (__int64)a2, (KSPIN_LOCK)&v125, &v127, LockArray_high, v13) )
    goto LABEL_6;
  v35 = v125;
  v122 = v125;
  if ( !v125 )
  {
    v73 = SpinLock[29];
    if ( (v73 & 0x18800) == 0x800 )
    {
      v74 = SpinLock[90];
      v75 = v74;
      if ( (v73 & 0x800) != 0 )
      {
        v76 = *((_QWORD *)SpinLock + 60);
        if ( v76 )
          v77 = *(_QWORD *)(v76 + 24);
        else
          LODWORD(v77) = 0;
        v78 = SpinLock[144] - SpinLock[100] - v77;
        v79 = SpinLock[144] >> 1;
        if ( v79 >= SpinLock[41] )
          v79 = SpinLock[41];
        v75 = SpinLock[90];
        if ( v78 - v74 >= (int)v79 )
        {
          SpinLock[90] = v78;
          v75 = v78;
        }
        v73 &= ~0x800u;
        SpinLock[29] = v73;
      }
      if ( v74 != v75 )
      {
        v80 = v73 | 0x8000;
        SpinLock[29] = v80;
        if ( (v80 & 0x2000000) == 0 )
        {
          _InterlockedIncrement(SpinLock + 26);
          v81 = (char *)qword_1C01ECB90;
          v82 = (PKSPIN_LOCK)(SpinLock + 130);
          SpinLock[29] |= 0x2000000u;
          v83 = (unsigned __int64)LockArray_high << 6;
          *((_QWORD *)SpinLock + 65) = 0LL;
          v84 = &v81[v83];
          if ( *(_QWORD *)&v81[v83 + 8] )
          {
            **((_QWORD **)v84 + 2) = v82;
            v84 = (char *)qword_1C01ECB90 + v83;
          }
          else
          {
            *((_QWORD *)v84 + 1) = v82;
          }
          v53 = *(_DWORD *)v84 == 0;
          *((_QWORD *)v84 + 2) = v82;
          if ( v53 )
          {
            v85 = 51LL * LockArray_high;
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v86 = MEMORY[0xFFFFF78000000008];
              v129 = &TimerTable[v85];
              if ( MEMORY[0xFFFFF78000000008] != TimerTable[v85 + 3] )
              {
                v102 = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[v85], MEMORY[0xFFFFF78000000008]);
                v103 = v129;
                v85 = 51LL * LockArray_high;
                v129[2] = v102;
                v103[3] = v86;
              }
            }
            else
            {
              TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
              v85 = 51LL * LockArray_high;
            }
            TcpTimerUpdateNextExpirationTick(&TimerTable[v85]);
          }
        }
      }
    }
    v87 = *((_WORD *)SpinLock + 60);
    if ( (v87 & 8) != 0 )
    {
      v109 = SpinLock[29];
      if ( (v109 & 0x40) == 0 && !a2[10] )
      {
        if ( (v109 & 0x80u) == 0 )
        {
          TcpAcceptFin((PKSPIN_LOCK)SpinLock);
          v87 = *((_WORD *)SpinLock + 60);
          v109 = SpinLock[29];
        }
        if ( (v109 & 0x100) == 0 && (v87 & 2) == 0 )
          TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
      }
    }
    goto LABEL_6;
  }
  v36 = 0LL;
  v131 = &v125;
  v37 = v130;
  while ( (*(_DWORD *)(v35 + 136) & 0x10000000) != 0 )
  {
    v36 = (KSPIN_LOCK *)v35;
LABEL_44:
    v35 = *v36;
    v131 = v36;
    v122 = v35;
    if ( !v35 )
    {
      v38 = a2[4];
      v39 = v36;
      v127 = v36;
      goto LABEL_46;
    }
  }
  if ( !v37 )
    v37 = v36;
  v129 = v37;
  v130 = v37;
  v110 = NetioAllocateAndReferenceCopyNetBufferListEx(v35, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
  v128 = v110;
  if ( v110 )
  {
    NetioCopyNetBufferListInformation(v110, v122);
    InetTraceBasicData(
      (__int64)&TcpInetTransport,
      0x612u,
      *((struct _KPROCESS **)SpinLock + 80),
      *(_DWORD *)(*(_QWORD *)(v122 + 8) + 24LL),
      *((_WORD *)SpinLock + 313),
      **(char ***)(**((_QWORD **)SpinLock + 3) + 16LL),
      *(char **)(*((_QWORD *)SpinLock + 3) + 16LL),
      *((_WORD *)SpinLock + 56),
      *((_WORD *)SpinLock + 57));
    v36 = (KSPIN_LOCK *)v128;
    v111 = *(_DWORD *)(v128 + 136) & 0x7FFFFFFF;
    if ( *(int *)(v122 + 136) < 0 )
      v111 = *(_DWORD *)(v128 + 136) | 0x80000000;
    v112 = v131;
    *(_DWORD *)(v128 + 136) = v111;
    *v112 = (KSPIN_LOCK)v36;
    *v36 = *(_QWORD *)v122;
    *(_QWORD *)v122 = v126;
    v126 = v122;
    v37 = v129;
    goto LABEL_44;
  }
  *((_WORD *)SpinLock + 60) &= ~8u;
  v38 = a2[4];
  if ( v38 )
  {
    *v127 = v126;
    if ( a2[3] && (v113 = v124) != 0LL )
    {
      if ( v6 )
        v113 = v129;
      v39 = v113;
      v114 = *v113;
      *v39 = 0LL;
    }
    else
    {
      v114 = v125;
      v39 = 0LL;
      v125 = 0LL;
    }
    v126 = v114;
    v38 = 0LL;
    v127 = v39;
    a2[4] = 0LL;
  }
  else
  {
    v39 = v127;
  }
LABEL_46:
  a2[6] = v125;
  a2[7] = (KSPIN_LOCK)v39;
  if ( v38 )
  {
    v104 = v38;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0) )
    {
      v104 = v38;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
      {
        v135[0] = SpinLock;
        v135[1] = 0LL;
        McTemplateK0ppppqpqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_ACCEPT,
          (unsigned int)v135,
          (_DWORD)SpinLock,
          (char)a2,
          0,
          v38,
          0,
          0,
          0,
          0,
          0,
          SpinLock[86]);
        v104 = a2[4];
      }
    }
    TcpRtbNotifyInputBuffered(SpinLock, v104, LockArray_high, (unsigned int)v13);
    v105 = a2[4];
    v106 = a2[9];
    a2[3] += v105;
    v107 = v106 + v105;
    if ( v106 + v105 )
    {
      TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v105 + v106));
      v107 = 0LL;
    }
    a2[9] = v107;
    a2[4] = 0LL;
    if ( (SpinLock[148] & 0x20) != 0 )
    {
      v115 = TcpTotalAvailableTcbInput(SpinLock);
      v116 = *(_QWORD *)(*((_QWORD *)SpinLock + 87) + 40LL);
      if ( *(_DWORD *)(v116 + 36) < v115 )
        *(_DWORD *)(v116 + 36) = v115;
    }
  }
  v40 = SpinLock[29];
  if ( (v40 & 0x18800) == 0x800 )
  {
    v41 = SpinLock[90];
    v42 = v41;
    if ( (v40 & 0x800) != 0 )
    {
      v43 = *((_QWORD *)SpinLock + 60);
      if ( v43 )
        v44 = *(_QWORD *)(v43 + 24);
      else
        LODWORD(v44) = 0;
      v45 = SpinLock[144] - SpinLock[100] - v44;
      v46 = SpinLock[144] >> 1;
      if ( v46 >= SpinLock[41] )
        v46 = SpinLock[41];
      v42 = SpinLock[90];
      if ( v45 - v41 >= (int)v46 )
      {
        SpinLock[90] = v45;
        v42 = v45;
      }
      v40 &= ~0x800u;
      SpinLock[29] = v40;
    }
    if ( v41 != v42 )
    {
      v47 = v40 | 0x8000;
      SpinLock[29] = v47;
      if ( (v47 & 0x2000000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v48 = (char *)qword_1C01ECB90;
        v49 = (PKSPIN_LOCK)(SpinLock + 130);
        SpinLock[29] |= 0x2000000u;
        v50 = (unsigned __int64)LockArray_high << 6;
        v51 = &v48[v50];
        *((_QWORD *)SpinLock + 65) = 0LL;
        v52 = LockArray_high;
        if ( *((_QWORD *)v51 + 1) )
        {
          **((_QWORD **)v51 + 2) = v49;
          v51 = (char *)qword_1C01ECB90 + v50;
        }
        else
        {
          *((_QWORD *)v51 + 1) = v49;
        }
        v53 = *(_DWORD *)v51 == 0;
        *((_QWORD *)v51 + 2) = v49;
        if ( v53 )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v54 = MEMORY[0xFFFFF78000000008];
            v55 = &TimerTable[51 * LockArray_high];
            if ( MEMORY[0xFFFFF78000000008] != v55[3] )
            {
              v55[2] = TcpConvertPerformanceCounterToMicroseconds(
                         &TimerTable[51 * LockArray_high],
                         MEMORY[0xFFFFF78000000008]);
              v52 = LockArray_high;
              v55[3] = v54;
            }
            v56 = v55[2];
          }
          else
          {
            v56 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            v52 = LockArray_high;
          }
          v57 = v56 / 0x3E8 + 10;
          if ( !v57 )
            v57 = 1;
          v58 = &TimerTable[51 * v52];
          v123 = v58;
          KeAcquireSpinLockAtDpcLevel(v58);
          if ( (v58[1] & 8) == 0 )
          {
            v59 = v58;
            goto LABEL_69;
          }
          v120 = 0;
          v95 = *((_DWORD *)v58 + 87);
          if ( !v95 || v57 - v95 < 0 )
          {
            *((_DWORD *)v58 + 87) = v57;
            v120 = 1;
          }
          v96 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v97 = MEMORY[0xFFFFF78000000008];
            v98 = &TimerTable[51 * v96];
            v128 = (__int64)v98;
            if ( MEMORY[0xFFFFF78000000008] != v98[3] )
            {
              v108 = TcpConvertPerformanceCounterToMicroseconds(v98, MEMORY[0xFFFFF78000000008]);
              v98 = (KSPIN_LOCK *)v128;
              *(_QWORD *)(v128 + 16) = v108;
              v98[3] = v97;
            }
            v99 = v98[2];
          }
          else
          {
            v99 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v100 = v99 / 0x3E8;
          if ( v120 )
          {
            v59 = v123;
LABEL_133:
            v101 = *((_WORD *)v59 + 4);
            if ( (v101 & 2) == 0 )
            {
              if ( (v101 & 4) != 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
                    ((char *)v59 - (char *)TimerTable) / 408,
                    v100);
                }
              }
              else
              {
                *((_WORD *)v59 + 4) = v101 | 4;
                *((_DWORD *)v59 + 87) = v100 + 10;
                if ( (_DWORD)v100 == -10 )
                  *((_DWORD *)v59 + 87) = 1;
                TcpTimerReschedule(v59, (unsigned int)v100);
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    10LL,
                    &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
                    ((char *)v59 - (char *)TimerTable) / 408,
                    v100);
                }
              }
            }
          }
          else
          {
            v59 = v123;
            if ( (__int64)(10000 * (v57 - (unsigned __int64)(unsigned int)v100)) < (__int64)(v123[19]
                                                                                           - v123[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
            {
              ++*((_DWORD *)v123 + 42);
              goto LABEL_133;
            }
          }
LABEL_69:
          KeReleaseSpinLockFromDpcLevel(v59);
        }
      }
    }
  }
  if ( (SpinLock[30] & 8) != 0 && (SpinLock[29] & 0xC0) == 0 )
    TcpAcceptFin((PKSPIN_LOCK)SpinLock);
LABEL_6:
  if ( a3 && (SpinLock[29] & 0x2000000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v17 = (char *)qword_1C01ECB90;
    v18 = (unsigned __int64)LockArray_high << 6;
    if ( *((_BYTE *)qword_1C01ECB90 + v18 + 56) )
      goto LABEL_31;
    v19 = *(_QWORD **)((char *)qword_1C01ECB90 + v18 + 8);
    *(_QWORD *)((char *)qword_1C01ECB90 + v18 + 8) = 0LL;
    *(_QWORD *)&v17[v18 + 16] = 0LL;
    if ( !v19 )
      goto LABEL_27;
    while ( 1 )
    {
      v20 = (_QWORD *)*v19;
      v21 = (__int64)(v19 - 65);
      v128 = (__int64)v20;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
      v22 = *(unsigned __int16 *)(v21 + 120);
      v23 = *(_DWORD *)(v21 + 116) & 0xFDFFFFFF;
      *(_DWORD *)(v21 + 116) = v23;
      if ( (v22 & 2) != 0 )
      {
LABEL_147:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21);
        goto LABEL_23;
      }
      if ( (v23 & 0x80000) != 0 )
      {
        v69 = *(_QWORD *)(v21 + 24);
        if ( v69 && (v70 = *(_QWORD *)(v21 + 688)) != 0 )
        {
          v71 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          v72 = *(_DWORD *)(v69 + 32) == (_DWORD)v71 && *(_DWORD *)(v70 + 24) == (_DWORD)v71;
          v23 = *(_DWORD *)(v21 + 116);
          v22 = *(unsigned __int16 *)(v21 + 120);
        }
        else
        {
          v72 = 0;
        }
        if ( v72 )
        {
          v23 &= ~0x80000u;
          *(_DWORD *)(v21 + 116) = v23;
        }
      }
      v24 = (v23 & 0x1C2000) != 0 || v23 < 0 && (*(_DWORD *)(v21 + 620) & 0x100000) != 0;
      v119 = v24;
      if ( (v22 & 0x40) == 0 && (v23 & 0x10000) != 0 )
      {
        if ( (*(_WORD *)(v21 + 618) & 0x1000) != 0 )
        {
          LOBYTE(v22) = 16;
          TcpTcbHeaderSend((KSPIN_LOCK *)v21, v22, 2u);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
          *(_WORD *)(v21 + 618) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v25 = MEMORY[0xFFFFF78000000008];
          v26 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v26[3] )
          {
            v88 = KeQueryPerformanceCounter(&v133);
            v89 = v133;
            v90 = v88;
            v91 = *((_WORD *)v26 + 16);
            v92 = ((1000000 * HIDWORD(v88.QuadPart) / (unsigned __int64)v133.QuadPart) << 32)
                + (((1000000 * HIDWORD(v88.QuadPart) % (unsigned __int64)v133.QuadPart) << 32) + 1000000LL * v88.LowPart)
                / v133.QuadPart;
            v93 = v91 - 1;
            if ( !v91 )
              v93 = 2;
            if ( (__int64)(v26[v93 + 5] - v90.QuadPart) > 0 )
              v26[v91 + 5] = v26[v93 + 5];
            else
              v26[v91 + 5] = v90.QuadPart;
            if ( (__int64)(v26[v93 + 11] - v92) > 0 )
            {
              v26[v91 + 11] = v26[v93 + 11];
              v92 = v26[v93 + 11];
            }
            else
            {
              v26[v91 + 11] = v92;
            }
            v26[v91 + 8] = v89.QuadPart;
            v26[v91 + 14] = v25;
            v94 = *((_WORD *)v26 + 16) + 1;
            v26[2] = v92;
            v26[3] = v25;
            *((_WORD *)v26 + 16) = v94 % 3u;
          }
          v27 = v26[2];
          v24 = v119;
          v20 = (_QWORD *)v128;
        }
        else
        {
          v27 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( TcpTcbSend(v21, 2u, LockArray_high, v27 / 0x3E8) )
        {
          if ( (*(_DWORD *)(v21 + 116) & 0x2000) != 0 )
            goto LABEL_96;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v21);
        }
      }
      else if ( (v23 & 0x8000) != 0 )
      {
        LOBYTE(v22) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)v21, v22, 2u);
      }
      else
      {
        if ( (v23 & 0x20000) == 0 )
        {
          if ( (v23 & 0x2000) != 0 )
            goto LABEL_96;
          v68 = (KSPIN_LOCK *)v21;
LABEL_86:
          TcpNotifyTcbDelay(v68);
          goto LABEL_23;
        }
        TcpTcbKeepAliveSend((PKSPIN_LOCK)v21);
      }
      if ( v24 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v21);
        v68 = (KSPIN_LOCK *)v21;
        if ( (*(_BYTE *)(v21 + 120) & 2) != 0 )
          goto LABEL_147;
        if ( (*(_DWORD *)(v21 + 116) & 0x2000) != 0 )
        {
LABEL_96:
          TcpInitiateOffload((PKSPIN_LOCK)v21);
          goto LABEL_23;
        }
        goto LABEL_86;
      }
LABEL_23:
      if ( !*(_DWORD *)(v21 + 104) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 104), 0xFFFFFFFF) == 1 )
      {
        if ( (*(_DWORD *)(v21 + 116) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v21 + 512);
        }
        else
        {
          *(_QWORD *)(v21 + 512) = 0LL;
          TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v21 + 512));
        }
      }
      v19 = v20;
      if ( !v20 )
      {
        v17 = (char *)qword_1C01ECB90;
LABEL_27:
        v28 = *(_QWORD **)&v17[v18 + 24];
        *(_QWORD *)&v17[v18 + 24] = 0LL;
        *(_QWORD *)&v17[v18 + 32] = 0LL;
        if ( v28 )
        {
          do
          {
            v117 = (_QWORD *)*v28;
            v118 = v28 - 6;
            RtlAcquireScalableWriteLockAtDpcLevel(*(v28 - 6), &LockHandle);
            v53 = *((_BYTE *)v118 + 141) == 0;
            *((_BYTE *)v118 + 140) = 0;
            if ( !v53 )
              TcpCheckSynRcvdLimit(v118, (unsigned int)v13);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v28 = v117;
          }
          while ( v117 );
          v17 = (char *)qword_1C01ECB90;
        }
        v29 = *(_QWORD *)&v17[v18 + 40];
        if ( v29 )
        {
          *(_QWORD *)&v17[v18 + 40] = 0LL;
          *(_QWORD *)&v17[v18 + 48] = 0LL;
          goto LABEL_30;
        }
        goto LABEL_31;
      }
    }
  }
  v32 = (unsigned __int64)LockArray_high << 6;
  if ( *(_DWORD *)((char *)qword_1C01ECB90 + v32) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v67 = (char *)qword_1C01ECB90;
    v29 = *(_QWORD *)((char *)qword_1C01ECB90 + v32 + 40);
    if ( v29 )
    {
      *(_QWORD *)((char *)qword_1C01ECB90 + v32 + 40) = 0LL;
      *(_QWORD *)&v67[v32 + 48] = 0LL;
LABEL_30:
      LOBYTE(v14) = 1;
      NetioDereferenceNetBufferListChain(v29, v14, v15, v16);
    }
LABEL_31:
    KeLowerIrql(a4);
  }
  if ( v126 )
    NetioDereferenceNetBufferListChain(v126, 0LL, v30, v31);
}
