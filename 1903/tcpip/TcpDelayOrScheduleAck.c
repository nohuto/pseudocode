/*
 * XREFs of TcpDelayOrScheduleAck @ 0x1C005539C
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C003D424 (TcpInspectReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpInjectFin @ 0x1C01415DC (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C01418C0 (TcpInjectReceive.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C0055868 (TcpTcbDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136F90 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C014338C (McTemplateK0qqqqqxxiq.c)
 */

void __fastcall TcpDelayOrScheduleAck(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  int v4; // r12d
  __int64 v5; // r13
  unsigned int v6; // r15d
  char v8; // al
  bool v9; // zf
  char v10; // al
  int v11; // r10d
  __int64 v12; // rdx
  int v13; // eax
  int v14; // ecx
  __int16 v15; // si
  __int16 v16; // r14
  char *v17; // rbx
  PKSPIN_LOCK v18; // rdi
  LARGE_INTEGER v19; // rdi
  __int64 v20; // r14
  int v21; // ecx
  unsigned __int64 v22; // rbx
  KSPIN_LOCK *v23; // rsi
  int v24; // ecx
  char v25; // r15
  unsigned int LockArray_high; // ecx
  __int64 v27; // rbx
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rbx
  __int16 v30; // ax
  int v31; // eax
  __int16 v32; // cx
  KSPIN_LOCK v33; // r14
  int v34; // eax
  __int64 v35; // rdi
  __int64 v36; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v38; // r8d
  int v39; // ecx
  PKSPIN_LOCK v40; // rdi
  __int16 v41; // dx
  unsigned __int16 v42; // dx
  char v44; // [rsp+64h] [rbp-74h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-70h] BYREF
  _QWORD v46[2]; // [rsp+80h] [rbp-58h] BYREF

  if ( !a4 )
    return;
  v4 = a4;
  v5 = a2;
  v6 = a3;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a1 + 168);
    --v4;
    v9 = v8 == -1;
    v10 = v8 + 1;
    *(_BYTE *)(a1 + 168) = v10;
    if ( v9 )
    {
      *(_BYTE *)(a1 + 168) = -1;
      goto LABEL_19;
    }
    if ( v10 == *(_BYTE *)(a1 + 627) )
      break;
    if ( v10 == 1 )
    {
      v11 = *(unsigned __int16 *)(a1 + 624);
      v12 = *(_QWORD *)(a1 + 56);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v13 = v6 + v11;
      v44 = v11;
      if ( v6 + v11 != *(_DWORD *)(a1 + 988) )
      {
        if ( !v13 )
          v13 = 1;
        *(_DWORD *)(a1 + 988) = v13;
        v14 = *(_DWORD *)(a1 + 976);
        if ( !v14 || v13 - v14 < 0 )
        {
          v15 = PartitionMask;
          v16 = v12;
          v17 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v12);
          v18 = *(PKSPIN_LOCK *)v17;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v17, &LockHandle);
          while ( *((_DWORD *)v18 + 2) )
            ;
          while ( v15 != PartitionMask )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v15 = PartitionMask;
            v17 = (char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & v16);
            v40 = *(PKSPIN_LOCK *)v17;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v17, &LockHandle);
            while ( *((_DWORD *)v40 + 2) )
              ;
          }
          LOBYTE(v19.LowPart) = 0;
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v17 + 8)) )
            RtlResumeTimerWheel(*((_QWORD *)v17 + 8), v6);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v17 + 8), a1 + 960) )
          {
            v20 = *(int *)(a1 + 976);
            if ( (_DWORD)v20 )
            {
              v21 = *((_DWORD *)v17 + 40);
              if ( !v21 || (int)v20 - v21 < 0 )
              {
                *((_DWORD *)v17 + 40) = v20;
                v22 = (__int64)((unsigned __int128)((v17 - (_BYTE *)PartitionTable) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 5;
                v23 = &TimerTable[51 * (((v22 >> 63) + (unsigned int)v22) % KeQueryActiveProcessorCountEx(0xFFFFu))];
                KeAcquireSpinLockAtDpcLevel(v23);
                if ( (v23[1] & 8) != 0 )
                {
                  v24 = *((_DWORD *)v23 + 87);
                  v25 = 0;
                  if ( !v24 || (int)v20 - v24 < 0 )
                  {
                    *((_DWORD *)v23 + 87) = v20;
                    v25 = 1;
                  }
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v19.QuadPart = (LONGLONG)&TimerTable[51 * LockArray_high];
                    v27 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)(v19.QuadPart + 24) )
                    {
                      *(_QWORD *)(v19.QuadPart + 16) = TcpConvertPerformanceCounterToMicroseconds(
                                                         &TimerTable[51 * LockArray_high],
                                                         MEMORY[0xFFFFF78000000008]);
                      *(_QWORD *)(v19.QuadPart + 24) = v27;
                    }
                    v28 = *(_QWORD *)(v19.QuadPart + 16);
                    LOBYTE(v19.LowPart) = 0;
                  }
                  else
                  {
                    v28 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v29 = v28 / 0x3E8;
                  if ( v25 )
                  {
LABEL_34:
                    v30 = *((_WORD *)v23 + 4);
                    if ( (v30 & 2) == 0 )
                    {
                      if ( (v30 & 4) != 0 )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                        {
                          WPP_SF_Dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            11LL,
                            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
                            ((char *)v23 - (char *)TimerTable) / 408,
                            v29);
                        }
                      }
                      else
                      {
                        *((_WORD *)v23 + 4) = v30 | 4;
                        v31 = v29 + 10;
                        *((_DWORD *)v23 + 87) = v29 + 10;
                        if ( (_DWORD)v29 == -10 )
                        {
                          *((_DWORD *)v23 + 87) = 1;
                          v31 = 1;
                        }
                        v32 = *((_WORD *)v23 + 4);
                        v33 = v23[18];
                        if ( v31 )
                        {
                          if ( (v32 & 1) != 0 )
                            *((_WORD *)v23 + 4) = v32 & 0xFFFE;
                          v34 = v31 - v29;
                          if ( v34 <= 0 )
                            v35 = 1LL;
                          else
                            v35 = 10000LL * v34;
                          v36 = v35 + MEMORY[0xFFFFF78000000008];
                          v19.QuadPart = -v35;
                          v23[20] = v19.QuadPart;
                          v23[18] = v36;
                          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                          v9 = (v23[1] & 8) == 0;
                          v23[19] = UnbiasedInterruptTime;
                          v38 = 1;
                          if ( v9 )
                            v38 = 100;
                          KeSetTimerEx((PKTIMER)(v23 + 31), v19, v38, (PKDPC)(v23 + 23));
                        }
                        else if ( (v32 & 1) == 0 )
                        {
                          *((_WORD *)v23 + 4) = v32 | 1;
                          KeCancelTimer((PKTIMER)(v23 + 31));
                        }
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 8) != 0 )
                          McTemplateK0qqqqqxxiq(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            ((char *)v23 - (char *)TimerTable) / 408,
                            (*((unsigned __int16 *)v23 + 4) >> 3) & 1,
                            1,
                            HIDWORD(KeGetPcr()[1].LockArray),
                            ((char *)v23 - (char *)TimerTable) / 408,
                            v29,
                            *((_DWORD *)v23 + 87),
                            v33,
                            v23[18],
                            v19.QuadPart,
                            (v23[1] & 8) != 0);
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                        {
                          WPP_SF_Dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            10LL,
                            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids,
                            ((char *)v23 - (char *)TimerTable) / 408,
                            v29);
                        }
                      }
                    }
                  }
                  else if ( 10000 * (v20 - (unsigned int)v29) < (__int64)(v23[19]
                                                                        - v23[20]
                                                                        - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v23 + 42);
                    goto LABEL_34;
                  }
                  v6 = a3;
                }
                KeReleaseSpinLockFromDpcLevel(v23);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          LOBYTE(v11) = v44;
        }
      }
      if ( byte_1C020AC91 < 0 )
      {
        v41 = TimerTable[51 * v5 + 4];
        v42 = v41 ? v41 - 1 : 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
        {
          v46[1] = 0LL;
          v46[0] = a1;
          McTemplateK0pqqqxxii(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v5 + v42,
            (unsigned int)v46,
            a1,
            2,
            v11,
            v5,
            TimerTable[51 * v5 + 3],
            TimerTable[51 * v5 + 2],
            TimerTable[51 * v5 + 5 + v42],
            TimerTable[51 * v5 + 8 + v42]);
        }
      }
    }
LABEL_19:
    if ( !v4 )
      goto LABEL_20;
  }
  *(_DWORD *)(a1 + 116) |= 0x2000u;
  TcpTcbDelay(a1, (unsigned int)v5);
LABEL_20:
  if ( v4 )
  {
    v39 = *(unsigned __int8 *)(a1 + 168);
    if ( (unsigned int)(v4 + v39) > 0xFF )
      *(_BYTE *)(a1 + 168) = -1;
    else
      *(_BYTE *)(a1 + 168) = v4 + v39;
  }
}
