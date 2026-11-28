/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C0040D70
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C003F180 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C003C094 (TcpTcbDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpRetransmitTimeout @ 0x1C003DA98 (TcpRetransmitTimeout.c)
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     TcpKeepAliveTimeout @ 0x1C00658A0 (TcpKeepAliveTimeout.c)
 *     TcpTimerReschedule @ 0x1C008F0D0 (TcpTimerReschedule.c)
 *     TcpSwsTimeout @ 0x1C00D2E44 (TcpSwsTimeout.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 *     TcpConnectTimeout @ 0x1C013A2C4 (TcpConnectTimeout.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C013A4B4 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDisconnectTimeout @ 0x1C013B0A8 (TcpDisconnectTimeout.c)
 *     TcpPushRequestReceive @ 0x1C0141844 (TcpPushRequestReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C014A7E8 (TcpTcbReassemblyRateTimeout.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  _DWORD *v5; // r15
  __int64 v6; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  _DWORD *v8; // r13
  _DWORD *v9; // rbx
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ecx
  int v19; // eax
  int v20; // eax
  PKSPIN_LOCK v21; // rbx
  int v22; // eax
  __int64 v23; // rax
  unsigned int LockArray_high; // ecx
  __int64 v25; // rdx
  __int64 v26; // r12
  unsigned __int64 v27; // r8
  char *v28; // rcx
  KSPIN_LOCK *v29; // rdi
  KSPIN_LOCK v30; // rbx
  unsigned __int64 v31; // rbx
  int v32; // ebx
  KSPIN_LOCK *v33; // r12
  int v34; // ecx
  unsigned int v35; // ecx
  KSPIN_LOCK v36; // rdi
  KSPIN_LOCK *v37; // r10
  unsigned __int64 v38; // rdi
  unsigned __int64 v39; // rdi
  LARGE_INTEGER v40; // rax
  LARGE_INTEGER v41; // r9
  LARGE_INTEGER v42; // r8
  unsigned __int16 v43; // dx
  unsigned __int64 v44; // rcx
  unsigned __int16 v45; // ax
  unsigned __int16 v46; // ax
  int v47; // eax
  LARGE_INTEGER v48; // rax
  LARGE_INTEGER v49; // r9
  LARGE_INTEGER v50; // r8
  unsigned __int64 v51; // rcx
  unsigned __int16 v52; // dx
  unsigned __int16 v53; // ax
  unsigned __int16 v54; // ax
  __int16 v55; // ax
  PDEVICE_OBJECT v56; // rcx
  int v57; // eax
  __int64 v58; // r9
  __int64 v59; // rdx
  __int64 v60; // [rsp+28h] [rbp-91h]
  char v61; // [rsp+30h] [rbp-89h]
  char v62; // [rsp+31h] [rbp-88h]
  KSPIN_LOCK *v63; // [rsp+38h] [rbp-81h]
  KSPIN_LOCK v64; // [rsp+38h] [rbp-81h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp-79h] BYREF
  LARGE_INTEGER v66; // [rsp+48h] [rbp-71h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-69h] BYREF
  __int64 v68; // [rsp+70h] [rbp-49h] BYREF
  __int64 v69; // [rsp+78h] [rbp-41h]
  __int64 v70; // [rsp+80h] [rbp-39h] BYREF
  __int64 v71; // [rsp+88h] [rbp-31h]
  __int64 v72; // [rsp+90h] [rbp-29h] BYREF
  __int64 v73; // [rsp+98h] [rbp-21h]
  __int64 v74; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v75; // [rsp+A8h] [rbp-11h]
  __int64 v76; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v77; // [rsp+B8h] [rbp-1h]
  __int64 v78; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v79; // [rsp+C8h] [rbp+Fh]

  v2 = *(PKSPIN_LOCK *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v2, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64)) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( (int)(a2 - *(_DWORD *)(v6 + 4)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v6, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = (_DWORD *)(NextExpiredTimerWheelEntry - 960);
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 960 + 104));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( v5 )
      {
        while ( 1 )
        {
          v8 = v5;
          v9 = v5;
          v10 = (KSPIN_LOCK *)v5;
          v11 = (__int64)v5;
          v5 = 0LL;
          KeAcquireSpinLockAtDpcLevel(v10);
          v8[29] |= 0x1000000u;
          v62 = 0;
          if ( (v8[29] & 8) == 0 )
            goto LABEL_21;
          v14 = v8[250];
          if ( v14 && v14 - v8[244] <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
            {
              v68 = 0LL;
              v69 = 0LL;
              if ( byte_1C020ACB1 < 0 )
              {
                LODWORD(v60) = 0;
                v69 = 0LL;
                v68 = v11;
                McTemplateK0pqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v68,
                  v11,
                  5,
                  v60);
              }
            }
            *(_DWORD *)(v11 + 1000) = 0;
            *(_DWORD *)(v11 + 116) |= 0x4000u;
            TcpTcbDelay(v11, HIDWORD(KeGetPcr()[1].LockArray));
          }
          v15 = v8[245];
          if ( v15 && v15 - v8[244] <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
            {
              v70 = 0LL;
              v71 = 0LL;
              if ( byte_1C020ACB1 < 0 )
              {
                LODWORD(v60) = 0;
                v71 = 0LL;
                v70 = v11;
                McTemplateK0pqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v70,
                  v11,
                  0,
                  v60);
              }
            }
            *(_DWORD *)(v11 + 980) = 0;
            if ( !TcpRetransmitTimeout((unsigned __int16 *)v11, v12, v13) )
              goto LABEL_21;
            v62 = 1;
          }
          v16 = v8[249];
          if ( v16 && v16 - v8[244] <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
            {
              v72 = 0LL;
              v73 = 0LL;
              if ( byte_1C020ACB1 < 0 )
              {
                LODWORD(v60) = 0;
                v73 = 0LL;
                v72 = v11;
                McTemplateK0pqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v72,
                  v11,
                  4,
                  v60);
              }
            }
            *(_DWORD *)(v11 + 996) = 0;
            if ( !(unsigned __int8)TcpKeepAliveTimeout((PKSPIN_LOCK)v11) )
              goto LABEL_21;
          }
          v17 = v8[247];
          if ( v17 && v17 - v8[244] <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
            {
              v74 = 0LL;
              v75 = 0LL;
              if ( byte_1C020ACB1 < 0 )
              {
                LODWORD(v60) = 0;
                v75 = 0LL;
                v74 = v11;
                McTemplateK0pqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v74,
                  v11,
                  2,
                  v60);
              }
            }
            *(_DWORD *)(v11 + 988) = 0;
            v18 = (unsigned int)(*(_DWORD *)(v11 + 584) - *(_DWORD *)(v11 + 360)) >> 31;
            *(_BYTE *)(v11 + 168) = 0;
            if ( (_BYTE)v18 )
            {
              *(_DWORD *)(v11 + 116) |= 0x2000u;
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (*(_DWORD *)(v11 + 116) & 0x800000) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v11 + 104));
                *(_DWORD *)(v11 + 116) |= 0x800000u;
                v25 = v11 + 544;
                v26 = LockArray_high;
                v27 = (unsigned __int64)LockArray_high << 6;
                v28 = (char *)qword_1C020B1E0 + v27;
                *(_QWORD *)(v11 + 544) = 0LL;
                if ( *((_QWORD *)v28 + 1) )
                {
                  **((_QWORD **)v28 + 2) = v25;
                  v28 = (char *)qword_1C020B1E0 + v27;
                }
                else
                {
                  *((_QWORD *)v28 + 1) = v25;
                }
                *((_QWORD *)v28 + 2) = v25;
                if ( !*(_DWORD *)v28 )
                  break;
              }
            }
          }
LABEL_19:
          v19 = v8[246];
          if ( !v19 || v19 - v8[244] > 0 )
            goto LABEL_20;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
          {
            v76 = 0LL;
            v77 = 0LL;
            if ( byte_1C020ACB1 < 0 )
            {
              LODWORD(v60) = 0;
              v77 = 0LL;
              v76 = v11;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)&v76,
                v11,
                1,
                v60);
            }
          }
          *(_DWORD *)(v11 + 984) = 0;
          if ( *(int *)(v11 + 108) < 4 )
          {
            if ( (unsigned __int8)TcpConnectTimeout((PKSPIN_LOCK)v11) )
              goto LABEL_20;
          }
          else if ( (*(_DWORD *)(v11 + 644) & 0x400) == 0 || (unsigned __int8)TcpDisconnectTimeout((PKSPIN_LOCK)v11) )
          {
            v47 = *(_DWORD *)(v11 + 644);
            if ( (v47 & 0x80u) != 0 )
            {
              TcpSwsTimeout(v11);
              v47 = v9[161];
            }
            if ( (v47 & 0x100) != 0 )
              *(_DWORD *)(v11 + 644) = v47 & 0xFFFFFEFF;
            if ( (*(_BYTE *)(v11 + 120) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v11 + 736) + 34LL) )
              TcpTcbReassemblyRateTimeout(v11);
LABEL_20:
            v20 = v8[248];
            if ( v20 && v20 - v8[244] <= 0 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
              {
                v78 = 0LL;
                v79 = 0LL;
                if ( byte_1C020ACB1 < 0 )
                {
                  LODWORD(v60) = 0;
                  v79 = 0LL;
                  v78 = v11;
                  McTemplateK0pqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                    (unsigned int)&v78,
                    v11,
                    3,
                    v60);
                }
              }
              *(_DWORD *)(v11 + 992) = 0;
              TcpPushRequestReceive((PKSPIN_LOCK)v11);
            }
          }
LABEL_21:
          *(_DWORD *)(v11 + 116) &= ~0x1000000u;
          v21 = *(PKSPIN_LOCK *)a1;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
          while ( *((_DWORD *)v21 + 2) )
            ;
          if ( (*(_DWORD *)(v11 + 116) & 4) != 0 )
          {
            v22 = *(_DWORD *)(v11 + 644);
            if ( (v22 & 0x10) != 0 && v62 && (v22 & 0x20) == 0 )
            {
              *(_DWORD *)(v11 + 644) = v22 | 0x20;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
          RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64), v11 + 960);
          v23 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
          if ( v23 )
          {
            v5 = (_DWORD *)(v23 - 960);
            _InterlockedIncrement((volatile signed __int32 *)(v23 - 960 + 104));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v11);
          if ( !*(_DWORD *)(v11 + 104) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 104), 0xFFFFFFFF) == 1 )
            TcpCleanupTcb(v11);
          if ( !v5 )
            return;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v29 = &TimerTable[51 * v26];
          v30 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v29[3] )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v40 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v41 = PerformanceFrequency;
            v42 = v40;
            v43 = *((_WORD *)v29 + 16);
            v44 = ((1000000 * HIDWORD(v40.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v40.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v40.LowPart)
                / PerformanceFrequency.QuadPart;
            v45 = v43 - 1;
            if ( !v43 )
              v45 = 2;
            if ( (__int64)(v29[v45 + 5] - v42.QuadPart) > 0 )
              v29[v43 + 5] = v29[v45 + 5];
            else
              v29[v43 + 5] = v42.QuadPart;
            if ( (__int64)(v29[v45 + 11] - v44) > 0 )
            {
              v29[v43 + 11] = v29[v45 + 11];
              v44 = v29[v45 + 11];
            }
            else
            {
              v29[v43 + 11] = v44;
            }
            v29[v43 + 8] = v41.QuadPart;
            v29[v43 + 14] = v30;
            v46 = *((_WORD *)v29 + 16) + 1;
            v29[2] = v44;
            v29[3] = v30;
            *((_WORD *)v29 + 16) = v46 % 3u;
          }
          v31 = v29[2];
        }
        else
        {
          v31 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v32 = v31 / 0x3E8 + 10;
        if ( !v32 )
          v32 = 1;
        v33 = &TimerTable[51 * v26];
        KeAcquireSpinLockAtDpcLevel(v33);
        if ( (v33[1] & 8) != 0 )
        {
          v61 = 0;
          v34 = *((_DWORD *)v33 + 87);
          if ( !v34 || v32 - v34 < 0 )
          {
            *((_DWORD *)v33 + 87) = v32;
            v61 = 1;
          }
          v35 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v36 = MEMORY[0xFFFFF78000000008];
            v37 = &TimerTable[51 * v35];
            v63 = v37;
            if ( MEMORY[0xFFFFF78000000008] != v37[3] )
            {
              v66.QuadPart = 0LL;
              v48 = KeQueryPerformanceCounter(&v66);
              v49 = v66;
              v50 = v48;
              v51 = ((1000000 * HIDWORD(v48.QuadPart) / (unsigned __int64)v66.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v48.QuadPart) % (unsigned __int64)v66.QuadPart) << 32) + 1000000LL
                                                                                                * v48.LowPart)
                  / v66.QuadPart;
              v37 = v63;
              v52 = *((_WORD *)v63 + 16);
              v53 = v52 - 1;
              if ( !v52 )
                v53 = 2;
              v64 = v63[v53 + 5];
              if ( (__int64)(v64 - v50.QuadPart) > 0 )
                v37[v52 + 5] = v64;
              else
                v37[v52 + 5] = v50.QuadPart;
              if ( (__int64)(v37[v53 + 11] - v51) > 0 )
              {
                v37[v52 + 11] = v37[v53 + 11];
                v51 = v37[v53 + 11];
              }
              else
              {
                v37[v52 + 11] = v51;
              }
              v37[v52 + 8] = v49.QuadPart;
              v37[v52 + 14] = v36;
              v54 = *((_WORD *)v37 + 16) + 1;
              v37[2] = v51;
              v37[3] = v36;
              *((_WORD *)v37 + 16) = v54 % 3u;
            }
            v38 = v37[2];
          }
          else
          {
            v38 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v39 = v38 / 0x3E8;
          if ( !v61 )
          {
            if ( (__int64)(10000 * (v32 - (unsigned __int64)(unsigned int)v39)) >= (__int64)(v33[19]
                                                                                           - v33[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_57;
            ++*((_DWORD *)v33 + 42);
          }
          v55 = *((_WORD *)v33 + 4);
          if ( (v55 & 2) == 0 )
          {
            if ( (v55 & 4) != 0 )
            {
              v56 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_57;
              }
              v58 = (char *)v33
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v33 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v59 = 11LL;
            }
            else
            {
              *((_WORD *)v33 + 4) = v55 | 4;
              v57 = v39 + 10;
              if ( (_DWORD)v39 == -10 )
                v57 = 1;
              *((_DWORD *)v33 + 87) = v57;
              TcpTimerReschedule(v33, (unsigned int)v39);
              v56 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_57;
              }
              v58 = (char *)v33
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v33 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v59 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v56 + 3),
              v59,
              &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
              ((unsigned __int64)v58 >> 63) + (v58 >> 8),
              v39);
          }
        }
LABEL_57:
        KeReleaseSpinLockFromDpcLevel(v33);
        v9 = v8;
        goto LABEL_19;
      }
    }
  }
}
