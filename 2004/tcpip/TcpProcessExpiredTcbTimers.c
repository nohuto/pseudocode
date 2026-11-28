/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C0062F30
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0061400 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     TcpTimerReschedule @ 0x1C003224C (TcpTimerReschedule.c)
 *     TcpCleanupTcb @ 0x1C004768C (TcpCleanupTcb.c)
 *     TcpRetransmitTimeout @ 0x1C0060EB8 (TcpRetransmitTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1C007FDD4 (TcpKeepAliveTimeout.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C009C50C (TcpCountSynRcvdRetryInPartition.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpConnectTimeout @ 0x1C0102174 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0102CB4 (TcpDisconnectTimeout.c)
 *     TcpSwsTimeout @ 0x1C0106F0C (TcpSwsTimeout.c)
 *     TcpPushRequestReceive @ 0x1C010A00C (TcpPushRequestReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0117240 (TcpTcbReassemblyRateTimeout.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rcx
  _DWORD *v6; // r14
  __int64 v7; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  _DWORD *v9; // r13
  __int64 v10; // rbx
  KSPIN_LOCK *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int LockArray_high; // ecx
  __int64 v21; // rdx
  __int64 v22; // r12
  unsigned __int64 v23; // r8
  char *v24; // rcx
  char *v25; // rdi
  __int64 v26; // rbx
  unsigned __int64 v27; // rbx
  int v28; // ebx
  KSPIN_LOCK *v29; // r12
  int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // rdi
  char *v33; // rcx
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // rdi
  int v36; // eax
  int v37; // eax
  PKSPIN_LOCK v38; // rbx
  int v39; // eax
  __int64 v40; // rax
  __int16 v41; // ax
  PDEVICE_OBJECT v42; // rcx
  unsigned __int64 v43; // rax
  int v44; // eax
  __int64 v45; // r9
  __int64 v46; // rdx
  int v47; // eax
  __int64 v48; // [rsp+28h] [rbp-81h]
  char v49; // [rsp+30h] [rbp-79h]
  char v50; // [rsp+31h] [rbp-78h]
  char *v51; // [rsp+38h] [rbp-71h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-69h] BYREF
  __int128 v53; // [rsp+60h] [rbp-49h] BYREF
  __int128 v54; // [rsp+70h] [rbp-39h] BYREF
  __int128 v55; // [rsp+80h] [rbp-29h] BYREF
  __int128 v56; // [rsp+90h] [rbp-19h] BYREF
  __int128 v57; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v58; // [rsp+B0h] [rbp+7h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = *(KSPIN_LOCK **)a1;
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64)) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( (int)(a2 - *(_DWORD *)(v7 + 4)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *((_BYTE *)TimerTable + 408 * HIDWORD(KeGetPcr()[1].LockArray) + 402) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v7, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
      if ( NextExpiredTimerWheelEntry )
      {
        v6 = (_DWORD *)(NextExpiredTimerWheelEntry - 1032);
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 1032 + 104));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( v6 )
      {
        while ( 1 )
        {
          v9 = v6;
          v10 = (__int64)v6;
          v11 = (KSPIN_LOCK *)v6;
          v12 = (__int64)v6;
          v6 = 0LL;
          KeAcquireSpinLockAtDpcLevel(v11);
          v9[29] |= 0x1000000u;
          v50 = 0;
          if ( (v9[29] & 8) == 0 )
            goto LABEL_41;
          v15 = v9[268];
          if ( v15 && v15 - v9[262] <= 0 )
          {
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0) )
            {
              v53 = 0LL;
              if ( byte_1C0206D41 < 0 )
              {
                LODWORD(v48) = 0;
                v53 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v53,
                  v12,
                  5,
                  v48);
              }
            }
            *(_DWORD *)(v12 + 1072) = 0;
            *(_DWORD *)(v12 + 116) |= 0x4000u;
            TcpTcbDelay(v12, HIDWORD(KeGetPcr()[1].LockArray));
          }
          v16 = v9[263];
          if ( v16 && v16 - v9[262] <= 0 )
          {
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0) )
            {
              v54 = 0LL;
              if ( byte_1C0206D41 < 0 )
              {
                LODWORD(v48) = 0;
                v54 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v54,
                  v12,
                  0,
                  v48);
              }
            }
            *(_DWORD *)(v12 + 1052) = 0;
            if ( !TcpRetransmitTimeout((unsigned __int16 *)v12, v13, v14) )
              goto LABEL_41;
            v50 = 1;
          }
          v17 = v9[267];
          if ( v17 && v17 - v9[262] <= 0 )
          {
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0) )
            {
              v55 = 0LL;
              if ( byte_1C0206D41 < 0 )
              {
                LODWORD(v48) = 0;
                v55 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v55,
                  v12,
                  4,
                  v48);
              }
            }
            *(_DWORD *)(v12 + 1068) = 0;
            if ( !(unsigned __int8)TcpKeepAliveTimeout((PKSPIN_LOCK)v12) )
              goto LABEL_41;
          }
          v18 = v9[265];
          if ( v18 && v18 - v9[262] <= 0 )
          {
            if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0) )
            {
              v56 = 0LL;
              if ( byte_1C0206D41 < 0 )
              {
                LODWORD(v48) = 0;
                v56 = (unsigned __int64)v12;
                McTemplateK0pqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v56,
                  v12,
                  2,
                  v48);
              }
            }
            *(_DWORD *)(v12 + 1060) = 0;
            v19 = (unsigned int)(*(_DWORD *)(v12 + 632) - *(_DWORD *)(v12 + 408)) >> 31;
            *(_BYTE *)(v12 + 168) = 0;
            if ( (_BYTE)v19 )
            {
              *(_DWORD *)(v12 + 116) |= 0x2000u;
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (*(_DWORD *)(v12 + 116) & 0x800000) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
                *(_DWORD *)(v12 + 116) |= 0x800000u;
                v21 = v12 + 592;
                v22 = LockArray_high;
                v23 = (unsigned __int64)LockArray_high << 6;
                v24 = (char *)qword_1C0209B48 + v23;
                *(_QWORD *)(v12 + 592) = 0LL;
                if ( *((_QWORD *)v24 + 1) )
                {
                  **((_QWORD **)v24 + 2) = v21;
                  v24 = (char *)qword_1C0209B48 + v23;
                }
                else
                {
                  *((_QWORD *)v24 + 1) = v21;
                }
                *((_QWORD *)v24 + 2) = v21;
                if ( !*(_DWORD *)v24 )
                  break;
              }
            }
          }
LABEL_39:
          v36 = v9[264];
          if ( !v36 || v36 - v9[262] > 0 )
            goto LABEL_40;
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0) )
          {
            v57 = 0LL;
            if ( byte_1C0206D41 < 0 )
            {
              LODWORD(v48) = 0;
              v57 = (unsigned __int64)v12;
              McTemplateK0pqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)&v57,
                v12,
                1,
                v48);
            }
          }
          *(_DWORD *)(v12 + 1056) = 0;
          if ( *(int *)(v12 + 108) >= 4 )
          {
            if ( (*(_DWORD *)(v12 + 692) & 0x400) == 0 || (unsigned __int8)TcpDisconnectTimeout((PKSPIN_LOCK)v12) )
            {
              v47 = *(_DWORD *)(v12 + 692);
              if ( (v47 & 0x80u) != 0 )
              {
                TcpSwsTimeout(v12);
                v47 = *(_DWORD *)(v10 + 692);
              }
              if ( (v47 & 0x100) != 0 )
                *(_DWORD *)(v12 + 692) = v47 & 0xFFFFFEFF;
              if ( (*(_BYTE *)(v12 + 120) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v12 + 792) + 34LL) )
                TcpTcbReassemblyRateTimeout(v12);
LABEL_40:
              v37 = v9[266];
              if ( v37 && v37 - v9[262] <= 0 )
              {
                if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v12 + 690) & 0x200) != 0) )
                {
                  v58 = 0LL;
                  if ( byte_1C0206D41 < 0 )
                  {
                    LODWORD(v48) = 0;
                    v58 = (unsigned __int64)v12;
                    McTemplateK0pqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                      (unsigned int)&v58,
                      v12,
                      3,
                      v48);
                  }
                }
                *(_DWORD *)(v12 + 1064) = 0;
                TcpPushRequestReceive((PKSPIN_LOCK)v12);
              }
            }
          }
          else if ( (unsigned __int8)TcpConnectTimeout((PKSPIN_LOCK)v12) )
          {
            goto LABEL_40;
          }
LABEL_41:
          *(_DWORD *)(v12 + 116) &= ~0x1000000u;
          v38 = *(PKSPIN_LOCK *)a1;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
          while ( *((_DWORD *)v38 + 2) )
            ;
          if ( (*(_DWORD *)(v12 + 116) & 4) != 0 )
          {
            v39 = *(_DWORD *)(v12 + 692);
            if ( (v39 & 0x10) != 0 && v50 && (v39 & 0x20) == 0 )
            {
              *(_DWORD *)(v12 + 692) = v39 | 0x20;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
          RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64), v12 + 1032);
          v40 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
          if ( v40 )
          {
            v6 = (_DWORD *)(v40 - 1032);
            _InterlockedIncrement((volatile signed __int32 *)(v40 - 1032 + 104));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          if ( !*(_DWORD *)(v12 + 104) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 104), 0xFFFFFFFF) == 1 )
            TcpCleanupTcb(v12);
          if ( !v6 )
            return;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v25 = (char *)TimerTable + 408 * v22;
          v26 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v25 + 3) )
          {
            *((_QWORD *)v25 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                                     (__int64)TimerTable + 408 * v22,
                                     MEMORY[0xFFFFF78000000008]);
            *((_QWORD *)v25 + 3) = v26;
          }
          v27 = *((_QWORD *)v25 + 2);
        }
        else
        {
          v27 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v28 = v27 / 0x3E8 + 10;
        if ( !v28 )
          v28 = 1;
        v29 = (KSPIN_LOCK *)((char *)TimerTable + 408 * v22);
        KeAcquireSpinLockAtDpcLevel(v29);
        if ( (v29[1] & 8) != 0 )
        {
          v49 = 0;
          v30 = *((_DWORD *)v29 + 86);
          if ( !v30 || v28 - v30 < 0 )
          {
            *((_DWORD *)v29 + 86) = v28;
            v49 = 1;
          }
          v31 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v32 = MEMORY[0xFFFFF78000000008];
            v33 = (char *)TimerTable + 408 * v31;
            v51 = v33;
            if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v33 + 3) )
            {
              v43 = TcpConvertPerformanceCounterToMicroseconds((__int64)v33, MEMORY[0xFFFFF78000000008]);
              v33 = v51;
              *((_QWORD *)v51 + 2) = v43;
              *((_QWORD *)v51 + 3) = v32;
            }
            v34 = *((_QWORD *)v33 + 2);
          }
          else
          {
            v34 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v35 = v34 / 0x3E8;
          if ( !v49 )
          {
            if ( (__int64)(10000 * (v28 - (unsigned __int64)(unsigned int)v35)) >= (__int64)(v29[19]
                                                                                           - v29[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_38;
            ++*((_DWORD *)v29 + 42);
          }
          v41 = *((_WORD *)v29 + 4);
          if ( (v41 & 2) == 0 )
          {
            if ( (v41 & 4) != 0 )
            {
              v42 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_38;
              }
              v45 = (char *)v29
                  - (_BYTE *)TimerTable
                  + ((unsigned __int128)(((char *)v29 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v46 = 11LL;
            }
            else
            {
              *((_WORD *)v29 + 4) = v41 | 4;
              v44 = v35 + 10;
              if ( (_DWORD)v35 == -10 )
                v44 = 1;
              *((_DWORD *)v29 + 86) = v44;
              TcpTimerReschedule((__int64)v29, v35);
              v42 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_38;
              }
              v45 = (char *)v29
                  - (_BYTE *)TimerTable
                  + ((unsigned __int128)(((char *)v29 - (_BYTE *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v46 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v42 + 3),
              v46,
              &WPP_f2118e79fbe93dbfea7cec28d7e5edf7_Traceguids,
              ((unsigned __int64)v45 >> 63) + (v45 >> 8),
              v35);
          }
        }
LABEL_38:
        KeReleaseSpinLockFromDpcLevel(v29);
        v10 = v12;
        goto LABEL_39;
      }
    }
  }
}
