/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C001A1B0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpTimerReschedule @ 0x1C0068A00 (TcpTimerReschedule.c)
 *     TcpRetransmitTimeout @ 0x1C0068F04 (TcpRetransmitTimeout.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpKeepAliveTimeout @ 0x1C006A1C8 (TcpKeepAliveTimeout.c)
 *     TcpSwsTimeout @ 0x1C00947B4 (TcpSwsTimeout.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     TcpConnectTimeout @ 0x1C00F34A4 (TcpConnectTimeout.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00F367C (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDisconnectTimeout @ 0x1C00F4444 (TcpDisconnectTimeout.c)
 *     TcpPushRequestReceive @ 0x1C00FB9B0 (TcpPushRequestReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C010ADE0 (TcpTcbReassemblyRateTimeout.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // r15
  int v6; // edx
  _DWORD *v7; // rax
  __int64 v8; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  KSPIN_LOCK *v10; // r14
  KSPIN_LOCK *v11; // rbx
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v20; // rdx
  __int64 v21; // r12
  unsigned __int64 v22; // r8
  char *v23; // rcx
  KSPIN_LOCK *v24; // rdi
  KSPIN_LOCK v25; // rbx
  unsigned __int64 v26; // rbx
  int v27; // ebx
  KSPIN_LOCK *v28; // r13
  int v29; // ecx
  unsigned int v30; // ecx
  KSPIN_LOCK v31; // rdi
  KSPIN_LOCK *v32; // r12
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rdi
  int v35; // eax
  int v36; // eax
  PKSPIN_LOCK v37; // rbx
  __int64 v38; // rdx
  _DWORD *v39; // rcx
  int v40; // eax
  int v41; // eax
  __int64 v42; // rax
  int v43; // eax
  __int16 v44; // ax
  int v45; // eax
  PDEVICE_OBJECT v46; // rcx
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // [rsp+28h] [rbp-71h]
  char v50; // [rsp+30h] [rbp-69h]
  char v51; // [rsp+31h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v53[2]; // [rsp+58h] [rbp-41h] BYREF
  _QWORD v54[2]; // [rsp+68h] [rbp-31h] BYREF
  _QWORD v55[2]; // [rsp+78h] [rbp-21h] BYREF
  _QWORD v56[2]; // [rsp+88h] [rbp-11h] BYREF
  _QWORD v57[2]; // [rsp+98h] [rbp-1h] BYREF
  _QWORD v58[2]; // [rsp+A8h] [rbp+Fh] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
  v6 = 0;
  if ( *((int *)v2 + 2) >= 0 )
  {
    v7 = v2 + 8;
    do
    {
      while ( *v7 )
        ;
      ++v6;
      v7 += 16;
    }
    while ( v6 <= *((_DWORD *)v2 + 2) );
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 24)) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 24);
    if ( (int)(a2 - *(_DWORD *)(v8 + 4)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v8, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 792);
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 792 + 104));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( v5 )
      {
        while ( 1 )
        {
          v10 = v5;
          v11 = v5;
          v12 = v5;
          v5 = 0LL;
          KeAcquireSpinLockAtDpcLevel(v12);
          *((_DWORD *)v10 + 29) |= 0x4000000u;
          v51 = 0;
          if ( (*((_DWORD *)v10 + 29) & 8) == 0 )
            goto LABEL_43;
          v14 = *((_DWORD *)v10 + 208);
          if ( v14 && v14 - *((_DWORD *)v10 + 202) <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 309) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v53[0] = v10;
              LODWORD(v49) = 0;
              v53[1] = 0LL;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)v53,
                (_DWORD)v10,
                5,
                v49);
            }
            *((_DWORD *)v10 + 208) = 0;
            *((_DWORD *)v10 + 29) |= 0x10000u;
            LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
            TcpTcbDelay(v10, v13);
          }
          v15 = *((_DWORD *)v10 + 203);
          if ( v15 && v15 - *((_DWORD *)v10 + 202) <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 309) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v54[0] = v10;
              LODWORD(v49) = 0;
              v54[1] = 0LL;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)v54,
                (_DWORD)v10,
                0,
                v49);
            }
            *((_DWORD *)v10 + 203) = 0;
            if ( !(unsigned __int8)TcpRetransmitTimeout((_DWORD)v10) )
              goto LABEL_43;
            v51 = 1;
          }
          v16 = *((_DWORD *)v10 + 207);
          if ( v16 && v16 - *((_DWORD *)v10 + 202) <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 309) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v55[0] = v10;
              LODWORD(v49) = 0;
              v55[1] = 0LL;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)v55,
                (_DWORD)v10,
                4,
                v49);
            }
            *((_DWORD *)v10 + 207) = 0;
            if ( !(unsigned __int8)TcpKeepAliveTimeout(v10) )
              goto LABEL_43;
          }
          v17 = *((_DWORD *)v10 + 205);
          if ( v17 && v17 - *((_DWORD *)v10 + 202) <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 309) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v56[0] = v10;
              LODWORD(v49) = 0;
              v56[1] = 0LL;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)v56,
                (_DWORD)v10,
                2,
                v49);
            }
            *((_DWORD *)v10 + 205) = 0;
            v18 = (unsigned int)(*((_DWORD *)v10 + 140) - *((_DWORD *)v10 + 86)) >> 31;
            *((_BYTE *)v10 + 168) = 0;
            if ( (_BYTE)v18 )
            {
              *((_DWORD *)v10 + 29) |= 0x8000u;
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (*((_DWORD *)v10 + 29) & 0x2000000) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)v10 + 26);
                *((_DWORD *)v10 + 29) |= 0x2000000u;
                v20 = v10 + 65;
                v21 = LockArray_high;
                v22 = (unsigned __int64)LockArray_high << 6;
                v23 = (char *)qword_1C01ECB90 + v22;
                v10[65] = 0LL;
                if ( *((_QWORD *)v23 + 1) )
                {
                  **((_QWORD **)v23 + 2) = v20;
                  v23 = (char *)qword_1C01ECB90 + v22;
                }
                else
                {
                  *((_QWORD *)v23 + 1) = v20;
                }
                *((_QWORD *)v23 + 2) = v20;
                if ( !*(_DWORD *)v23 )
                  break;
              }
            }
          }
LABEL_41:
          v35 = *((_DWORD *)v10 + 204);
          if ( !v35 || v35 - *((_DWORD *)v10 + 202) > 0 )
            goto LABEL_42;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 309) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v57[0] = v10;
            LODWORD(v49) = 0;
            v57[1] = 0LL;
            McTemplateK0pqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_EXPIRE_TIMER,
              (unsigned int)v57,
              (_DWORD)v10,
              1,
              v49);
          }
          *((_DWORD *)v10 + 204) = 0;
          if ( *((int *)v10 + 27) < 4 )
          {
            if ( (unsigned __int8)TcpConnectTimeout(v10) )
              goto LABEL_42;
          }
          else if ( (*((_DWORD *)v10 + 155) & 0x800) == 0 || (unsigned __int8)TcpDisconnectTimeout(v10) )
          {
            v43 = *((_DWORD *)v10 + 155);
            if ( (v43 & 0x100) != 0 )
            {
              TcpSwsTimeout(v10);
              v43 = *((_DWORD *)v11 + 155);
            }
            if ( (v43 & 0x200) != 0 )
              *((_DWORD *)v10 + 155) = v43 & 0xFFFFFDFF;
            if ( (v10[15] & 0x10) != 0 && *(_BYTE *)(v10[89] + 34) )
              TcpTcbReassemblyRateTimeout(v10);
LABEL_42:
            v36 = *((_DWORD *)v10 + 206);
            if ( v36 && v36 - *((_DWORD *)v10 + 202) <= 0 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 309) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
              {
                v58[0] = v10;
                LODWORD(v49) = 0;
                v58[1] = 0LL;
                McTemplateK0pqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)v58,
                  (_DWORD)v10,
                  3,
                  v49);
              }
              *((_DWORD *)v10 + 206) = 0;
              TcpPushRequestReceive(v10);
            }
          }
LABEL_43:
          *((_DWORD *)v10 + 29) &= ~0x4000000u;
          v37 = *(PKSPIN_LOCK *)a1;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
          v38 = 0LL;
          if ( *((int *)v37 + 2) >= 0 )
          {
            v39 = v37 + 8;
            do
            {
              while ( *v39 )
                ;
              v38 = (unsigned int)(v38 + 1);
              v39 += 16;
            }
            while ( (int)v38 <= *((_DWORD *)v37 + 2) );
          }
          v40 = *((_DWORD *)v10 + 29);
          if ( (v40 & 4) != 0 )
          {
            if ( (v40 & 0x2000) != 0 && (v40 & 0x47C00000) == 0 )
            {
              LODWORD(v38) = HIDWORD(KeGetPcr()[1].LockArray);
              TcpTcbDelay(v10, v38);
            }
            v41 = *((_DWORD *)v10 + 155);
            if ( (v41 & 0x20) != 0 && v51 && (v41 & 0x40) == 0 )
            {
              *((_DWORD *)v10 + 155) = v41 | 0x40;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
          RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 24), v10 + 99);
          v42 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24));
          if ( v42 )
          {
            v5 = (KSPIN_LOCK *)(v42 - 792);
            _InterlockedIncrement((volatile signed __int32 *)(v42 - 792 + 104));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeReleaseSpinLockFromDpcLevel(v10);
          if ( !*((_DWORD *)v10 + 26) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 26, 0xFFFFFFFF) == 1 )
          {
            if ( (*((_DWORD *)v10 + 29) & 1) != 0 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v10 + 64);
            }
            else
            {
              v10[64] = 0LL;
              TcpCleanupTcbWorkQueueRoutine();
            }
          }
          if ( !v5 )
            return;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v24 = &TimerTable[51 * v21];
          v25 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v24[3] )
          {
            v24[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v21], MEMORY[0xFFFFF78000000008]);
            v24[3] = v25;
          }
          v26 = v24[2];
        }
        else
        {
          v26 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v27 = v26 / 0x3E8 + 10;
        if ( !v27 )
          v27 = 1;
        v28 = &TimerTable[51 * v21];
        KeAcquireSpinLockAtDpcLevel(v28);
        if ( (v28[1] & 8) != 0 )
        {
          v50 = 0;
          v29 = *((_DWORD *)v28 + 87);
          if ( !v29 || v27 - v29 < 0 )
          {
            *((_DWORD *)v28 + 87) = v27;
            v50 = 1;
          }
          v30 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v31 = MEMORY[0xFFFFF78000000008];
            v32 = &TimerTable[51 * v30];
            if ( MEMORY[0xFFFFF78000000008] != v32[3] )
            {
              v32[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v30], MEMORY[0xFFFFF78000000008]);
              v32[3] = v31;
            }
            v33 = v32[2];
          }
          else
          {
            v33 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v34 = v33 / 0x3E8;
          if ( !v50 )
          {
            if ( (__int64)(10000 * (v27 - (unsigned __int64)(unsigned int)v34)) >= (__int64)(v28[19]
                                                                                           - v28[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_40;
            ++*((_DWORD *)v28 + 42);
          }
          v44 = *((_WORD *)v28 + 4);
          if ( (v44 & 2) == 0 )
          {
            if ( (v44 & 4) != 0 )
            {
              v46 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_40;
              }
              v47 = (char *)v28
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v28 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v48 = 11LL;
            }
            else
            {
              *((_WORD *)v28 + 4) = v44 | 4;
              v45 = v34 + 10;
              if ( (_DWORD)v34 == -10 )
                v45 = 1;
              *((_DWORD *)v28 + 87) = v45;
              TcpTimerReschedule(v28, (unsigned int)v34);
              v46 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_40;
              }
              v47 = (char *)v28
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v28 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v48 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v46 + 3),
              v48,
              &WPP_d533ccb23836395fea9e50c051de7cb2_Traceguids,
              ((unsigned __int64)v47 >> 63) + (v47 >> 8),
              v34);
          }
        }
LABEL_40:
        KeReleaseSpinLockFromDpcLevel(v28);
        v11 = v10;
        goto LABEL_41;
      }
    }
  }
}
