/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C005A540
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0058950 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpKeepAliveTimeout @ 0x1C0040768 (TcpKeepAliveTimeout.c)
 *     TcpTcbDelay @ 0x1C0055868 (TcpTcbDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpRetransmitTimeout @ 0x1C005726C (TcpRetransmitTimeout.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     TcpTimerReschedule @ 0x1C008DA00 (TcpTimerReschedule.c)
 *     TcpSwsTimeout @ 0x1C00D04F4 (TcpSwsTimeout.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     TcpConnectTimeout @ 0x1C013A934 (TcpConnectTimeout.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C013AB24 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDisconnectTimeout @ 0x1C013B718 (TcpDisconnectTimeout.c)
 *     TcpPushRequestReceive @ 0x1C0141EB4 (TcpPushRequestReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C014AE58 (TcpTcbReassemblyRateTimeout.c)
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
  const GUID *v14; // r9
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  unsigned int v19; // ecx
  int v20; // eax
  int v21; // eax
  PKSPIN_LOCK v22; // rbx
  int v23; // eax
  __int64 v24; // rax
  unsigned int LockArray_high; // ecx
  __int64 v26; // rdx
  __int64 v27; // r12
  unsigned __int64 v28; // r8
  char *v29; // rcx
  KSPIN_LOCK *v30; // rdi
  KSPIN_LOCK v31; // rbx
  unsigned __int64 v32; // rbx
  int v33; // ebx
  KSPIN_LOCK *v34; // r12
  int v35; // ecx
  unsigned int v36; // ecx
  KSPIN_LOCK v37; // rdi
  KSPIN_LOCK *v38; // r10
  unsigned __int64 v39; // rdi
  unsigned __int64 v40; // rdi
  LARGE_INTEGER v41; // rax
  LARGE_INTEGER v42; // r9
  LARGE_INTEGER v43; // r8
  unsigned __int16 v44; // dx
  unsigned __int64 v45; // rcx
  unsigned __int16 v46; // ax
  unsigned __int16 v47; // ax
  int v48; // eax
  LARGE_INTEGER v49; // rax
  LARGE_INTEGER v50; // r9
  LARGE_INTEGER v51; // r8
  unsigned __int64 v52; // rcx
  unsigned __int16 v53; // dx
  unsigned __int16 v54; // ax
  unsigned __int16 v55; // ax
  __int16 v56; // ax
  PDEVICE_OBJECT v57; // rcx
  int v58; // eax
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // [rsp+28h] [rbp-91h]
  char v62; // [rsp+30h] [rbp-89h]
  char v63; // [rsp+31h] [rbp-88h]
  KSPIN_LOCK *v64; // [rsp+38h] [rbp-81h]
  KSPIN_LOCK v65; // [rsp+38h] [rbp-81h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp-79h] BYREF
  LARGE_INTEGER v67; // [rsp+48h] [rbp-71h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-69h] BYREF
  __int64 v69; // [rsp+70h] [rbp-49h] BYREF
  __int64 v70; // [rsp+78h] [rbp-41h]
  __int64 v71; // [rsp+80h] [rbp-39h] BYREF
  __int64 v72; // [rsp+88h] [rbp-31h]
  __int64 v73; // [rsp+90h] [rbp-29h] BYREF
  __int64 v74; // [rsp+98h] [rbp-21h]
  __int64 v75; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v76; // [rsp+A8h] [rbp-11h]
  __int64 v77; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v78; // [rsp+B8h] [rbp-1h]
  __int64 v79; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v80; // [rsp+C8h] [rbp+Fh]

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
          v63 = 0;
          if ( (v8[29] & 8) == 0 )
            goto LABEL_21;
          v15 = v8[250];
          if ( v15 && v15 - v8[244] <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
            {
              v69 = 0LL;
              v70 = 0LL;
              if ( byte_1C020AC91 < 0 )
              {
                LODWORD(v61) = 0;
                v70 = 0LL;
                v69 = v11;
                McTemplateK0pqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v69,
                  v11,
                  5,
                  v61);
              }
            }
            *(_DWORD *)(v11 + 1000) = 0;
            *(_DWORD *)(v11 + 116) |= 0x4000u;
            TcpTcbDelay(v11, HIDWORD(KeGetPcr()[1].LockArray));
          }
          v16 = v8[245];
          if ( v16 && v16 - v8[244] <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
            {
              v71 = 0LL;
              v72 = 0LL;
              if ( byte_1C020AC91 < 0 )
              {
                LODWORD(v61) = 0;
                v72 = 0LL;
                v71 = v11;
                McTemplateK0pqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v71,
                  v11,
                  0,
                  v61);
              }
            }
            *(_DWORD *)(v11 + 980) = 0;
            if ( !TcpRetransmitTimeout((unsigned __int16 *)v11, v12, v13, v14) )
              goto LABEL_21;
            v63 = 1;
          }
          v17 = v8[249];
          if ( v17 && v17 - v8[244] <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
            {
              v73 = 0LL;
              v74 = 0LL;
              if ( byte_1C020AC91 < 0 )
              {
                LODWORD(v61) = 0;
                v74 = 0LL;
                v73 = v11;
                McTemplateK0pqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v73,
                  v11,
                  4,
                  v61);
              }
            }
            *(_DWORD *)(v11 + 996) = 0;
            if ( !TcpKeepAliveTimeout((unsigned __int16 *)v11) )
              goto LABEL_21;
          }
          v18 = v8[247];
          if ( v18 && v18 - v8[244] <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
            {
              v75 = 0LL;
              v76 = 0LL;
              if ( byte_1C020AC91 < 0 )
              {
                LODWORD(v61) = 0;
                v76 = 0LL;
                v75 = v11;
                McTemplateK0pqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)&v75,
                  v11,
                  2,
                  v61);
              }
            }
            *(_DWORD *)(v11 + 988) = 0;
            v19 = (unsigned int)(*(_DWORD *)(v11 + 584) - *(_DWORD *)(v11 + 360)) >> 31;
            *(_BYTE *)(v11 + 168) = 0;
            if ( (_BYTE)v19 )
            {
              *(_DWORD *)(v11 + 116) |= 0x2000u;
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (*(_DWORD *)(v11 + 116) & 0x800000) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v11 + 104));
                *(_DWORD *)(v11 + 116) |= 0x800000u;
                v26 = v11 + 544;
                v27 = LockArray_high;
                v28 = (unsigned __int64)LockArray_high << 6;
                v29 = (char *)qword_1C020B1A0 + v28;
                *(_QWORD *)(v11 + 544) = 0LL;
                if ( *((_QWORD *)v29 + 1) )
                {
                  **((_QWORD **)v29 + 2) = v26;
                  v29 = (char *)qword_1C020B1A0 + v28;
                }
                else
                {
                  *((_QWORD *)v29 + 1) = v26;
                }
                *((_QWORD *)v29 + 2) = v26;
                if ( !*(_DWORD *)v29 )
                  break;
              }
            }
          }
LABEL_19:
          v20 = v8[246];
          if ( !v20 || v20 - v8[244] > 0 )
            goto LABEL_20;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
          {
            v77 = 0LL;
            v78 = 0LL;
            if ( byte_1C020AC91 < 0 )
            {
              LODWORD(v61) = 0;
              v78 = 0LL;
              v77 = v11;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)&v77,
                v11,
                1,
                v61);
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
            v48 = *(_DWORD *)(v11 + 644);
            if ( (v48 & 0x80u) != 0 )
            {
              TcpSwsTimeout(v11);
              v48 = v9[161];
            }
            if ( (v48 & 0x100) != 0 )
              *(_DWORD *)(v11 + 644) = v48 & 0xFFFFFEFF;
            if ( (*(_BYTE *)(v11 + 120) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v11 + 736) + 34LL) )
              TcpTcbReassemblyRateTimeout(v11);
LABEL_20:
            v21 = v8[248];
            if ( v21 && v21 - v8[244] <= 0 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 642) & 0x200) != 0) )
              {
                v79 = 0LL;
                v80 = 0LL;
                if ( byte_1C020AC91 < 0 )
                {
                  LODWORD(v61) = 0;
                  v80 = 0LL;
                  v79 = v11;
                  McTemplateK0pqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                    (unsigned int)&v79,
                    v11,
                    3,
                    v61);
                }
              }
              *(_DWORD *)(v11 + 992) = 0;
              TcpPushRequestReceive((PKSPIN_LOCK)v11);
            }
          }
LABEL_21:
          *(_DWORD *)(v11 + 116) &= ~0x1000000u;
          v22 = *(PKSPIN_LOCK *)a1;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
          while ( *((_DWORD *)v22 + 2) )
            ;
          if ( (*(_DWORD *)(v11 + 116) & 4) != 0 )
          {
            v23 = *(_DWORD *)(v11 + 644);
            if ( (v23 & 0x10) != 0 && v63 && (v23 & 0x20) == 0 )
            {
              *(_DWORD *)(v11 + 644) = v23 | 0x20;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
          RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64), v11 + 960);
          v24 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64));
          if ( v24 )
          {
            v5 = (_DWORD *)(v24 - 960);
            _InterlockedIncrement((volatile signed __int32 *)(v24 - 960 + 104));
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
          v30 = &TimerTable[51 * v27];
          v31 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v30[3] )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v41 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v42 = PerformanceFrequency;
            v43 = v41;
            v44 = *((_WORD *)v30 + 16);
            v45 = ((1000000 * HIDWORD(v41.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v41.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v41.LowPart)
                / PerformanceFrequency.QuadPart;
            v46 = v44 - 1;
            if ( !v44 )
              v46 = 2;
            if ( (__int64)(v30[v46 + 5] - v43.QuadPart) > 0 )
              v30[v44 + 5] = v30[v46 + 5];
            else
              v30[v44 + 5] = v43.QuadPart;
            if ( (__int64)(v30[v46 + 11] - v45) > 0 )
            {
              v30[v44 + 11] = v30[v46 + 11];
              v45 = v30[v46 + 11];
            }
            else
            {
              v30[v44 + 11] = v45;
            }
            v30[v44 + 8] = v42.QuadPart;
            v30[v44 + 14] = v31;
            v47 = *((_WORD *)v30 + 16) + 1;
            v30[2] = v45;
            v30[3] = v31;
            *((_WORD *)v30 + 16) = v47 % 3u;
          }
          v32 = v30[2];
        }
        else
        {
          v32 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v33 = v32 / 0x3E8 + 10;
        if ( !v33 )
          v33 = 1;
        v34 = &TimerTable[51 * v27];
        KeAcquireSpinLockAtDpcLevel(v34);
        if ( (v34[1] & 8) != 0 )
        {
          v62 = 0;
          v35 = *((_DWORD *)v34 + 87);
          if ( !v35 || v33 - v35 < 0 )
          {
            *((_DWORD *)v34 + 87) = v33;
            v62 = 1;
          }
          v36 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v37 = MEMORY[0xFFFFF78000000008];
            v38 = &TimerTable[51 * v36];
            v64 = v38;
            if ( MEMORY[0xFFFFF78000000008] != v38[3] )
            {
              v67.QuadPart = 0LL;
              v49 = KeQueryPerformanceCounter(&v67);
              v50 = v67;
              v51 = v49;
              v52 = ((1000000 * HIDWORD(v49.QuadPart) / (unsigned __int64)v67.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v49.QuadPart) % (unsigned __int64)v67.QuadPart) << 32) + 1000000LL
                                                                                                * v49.LowPart)
                  / v67.QuadPart;
              v38 = v64;
              v53 = *((_WORD *)v64 + 16);
              v54 = v53 - 1;
              if ( !v53 )
                v54 = 2;
              v65 = v64[v54 + 5];
              if ( (__int64)(v65 - v51.QuadPart) > 0 )
                v38[v53 + 5] = v65;
              else
                v38[v53 + 5] = v51.QuadPart;
              if ( (__int64)(v38[v54 + 11] - v52) > 0 )
              {
                v38[v53 + 11] = v38[v54 + 11];
                v52 = v38[v54 + 11];
              }
              else
              {
                v38[v53 + 11] = v52;
              }
              v38[v53 + 8] = v50.QuadPart;
              v38[v53 + 14] = v37;
              v55 = *((_WORD *)v38 + 16) + 1;
              v38[2] = v52;
              v38[3] = v37;
              *((_WORD *)v38 + 16) = v55 % 3u;
            }
            v39 = v38[2];
          }
          else
          {
            v39 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v40 = v39 / 0x3E8;
          if ( !v62 )
          {
            if ( (__int64)(10000 * (v33 - (unsigned __int64)(unsigned int)v40)) >= (__int64)(v34[19]
                                                                                           - v34[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_57;
            ++*((_DWORD *)v34 + 42);
          }
          v56 = *((_WORD *)v34 + 4);
          if ( (v56 & 2) == 0 )
          {
            if ( (v56 & 4) != 0 )
            {
              v57 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_57;
              }
              v59 = (char *)v34
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v34 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v60 = 11LL;
            }
            else
            {
              *((_WORD *)v34 + 4) = v56 | 4;
              v58 = v40 + 10;
              if ( (_DWORD)v40 == -10 )
                v58 = 1;
              *((_DWORD *)v34 + 87) = v58;
              TcpTimerReschedule(v34, (unsigned int)v40);
              v57 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_57;
              }
              v59 = (char *)v34
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v34 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v60 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v57 + 3),
              v60,
              &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
              ((unsigned __int64)v59 >> 63) + (v59 >> 8),
              v40);
          }
        }
LABEL_57:
        KeReleaseSpinLockFromDpcLevel(v34);
        v9 = v8;
        goto LABEL_19;
      }
    }
  }
}
