/*
 * XREFs of TcpDelayOrScheduleAck @ 0x1C003BBC8
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpInspectReceive @ 0x1C0062124 (TcpInspectReceive.c)
 *     TcpInjectFin @ 0x1C0140F6C (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0141250 (TcpInjectReceive.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C003C094 (TcpTcbDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136900 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C0142D1C (McTemplateK0qqqqqxxiq.c)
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
  __int64 v24; // r8
  int v25; // ecx
  char v26; // r15
  unsigned int LockArray_high; // ecx
  __int64 v28; // rbx
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rbx
  __int16 v31; // ax
  int v32; // eax
  __int16 v33; // cx
  KSPIN_LOCK v34; // r14
  int v35; // eax
  __int64 v36; // rdi
  __int64 v37; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v39; // r8d
  int v40; // ecx
  PKSPIN_LOCK v41; // rdi
  __int16 v42; // dx
  unsigned __int16 v43; // dx
  char v45; // [rsp+64h] [rbp-74h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-70h] BYREF
  _QWORD v47[2]; // [rsp+80h] [rbp-58h] BYREF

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
      v45 = v11;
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
            v41 = *(PKSPIN_LOCK *)v17;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v17, &LockHandle);
            while ( *((_DWORD *)v41 + 2) )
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
                  v25 = *((_DWORD *)v23 + 87);
                  v26 = 0;
                  if ( !v25 || (int)v20 - v25 < 0 )
                  {
                    *((_DWORD *)v23 + 87) = v20;
                    v26 = 1;
                  }
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v19.QuadPart = (LONGLONG)&TimerTable[51 * LockArray_high];
                    v28 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)(v19.QuadPart + 24) )
                    {
                      *(_QWORD *)(v19.QuadPart + 16) = TcpConvertPerformanceCounterToMicroseconds(
                                                         &TimerTable[51 * LockArray_high],
                                                         MEMORY[0xFFFFF78000000008],
                                                         v24);
                      *(_QWORD *)(v19.QuadPart + 24) = v28;
                    }
                    v29 = *(_QWORD *)(v19.QuadPart + 16);
                    LOBYTE(v19.LowPart) = 0;
                  }
                  else
                  {
                    v29 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008], v24);
                  }
                  v30 = v29 / 0x3E8;
                  if ( v26 )
                  {
LABEL_34:
                    v31 = *((_WORD *)v23 + 4);
                    if ( (v31 & 2) == 0 )
                    {
                      if ( (v31 & 4) != 0 )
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
                            v30);
                        }
                      }
                      else
                      {
                        *((_WORD *)v23 + 4) = v31 | 4;
                        v32 = v30 + 10;
                        *((_DWORD *)v23 + 87) = v30 + 10;
                        if ( (_DWORD)v30 == -10 )
                        {
                          *((_DWORD *)v23 + 87) = 1;
                          v32 = 1;
                        }
                        v33 = *((_WORD *)v23 + 4);
                        v34 = v23[18];
                        if ( v32 )
                        {
                          if ( (v33 & 1) != 0 )
                            *((_WORD *)v23 + 4) = v33 & 0xFFFE;
                          v35 = v32 - v30;
                          if ( v35 <= 0 )
                            v36 = 1LL;
                          else
                            v36 = 10000LL * v35;
                          v37 = v36 + MEMORY[0xFFFFF78000000008];
                          v19.QuadPart = -v36;
                          v23[20] = v19.QuadPart;
                          v23[18] = v37;
                          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                          v9 = (v23[1] & 8) == 0;
                          v23[19] = UnbiasedInterruptTime;
                          v39 = 1;
                          if ( v9 )
                            v39 = 100;
                          KeSetTimerEx((PKTIMER)(v23 + 31), v19, v39, (PKDPC)(v23 + 23));
                        }
                        else if ( (v33 & 1) == 0 )
                        {
                          *((_WORD *)v23 + 4) = v33 | 1;
                          KeCancelTimer((PKTIMER)(v23 + 31));
                        }
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 8) != 0 )
                          McTemplateK0qqqqqxxiq(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            ((char *)v23 - (char *)TimerTable) / 408,
                            (*((unsigned __int16 *)v23 + 4) >> 3) & 1,
                            1,
                            HIDWORD(KeGetPcr()[1].LockArray),
                            ((char *)v23 - (char *)TimerTable) / 408,
                            v30,
                            *((_DWORD *)v23 + 87),
                            v34,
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
                            v30);
                        }
                      }
                    }
                  }
                  else if ( 10000 * (v20 - (unsigned int)v30) < (__int64)(v23[19]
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
          LOBYTE(v11) = v45;
        }
      }
      if ( byte_1C020ACB1 < 0 )
      {
        v42 = TimerTable[51 * v5 + 4];
        v43 = v42 ? v42 - 1 : 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
        {
          v47[1] = 0LL;
          v47[0] = a1;
          McTemplateK0pqqqxxii(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v5 + v43,
            (unsigned int)v47,
            a1,
            2,
            v11,
            v5,
            TimerTable[51 * v5 + 3],
            TimerTable[51 * v5 + 2],
            TimerTable[51 * v5 + 5 + v43],
            TimerTable[51 * v5 + 8 + v43]);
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
    v40 = *(unsigned __int8 *)(a1 + 168);
    if ( (unsigned int)(v4 + v40) > 0xFF )
      *(_BYTE *)(a1 + 168) = -1;
    else
      *(_BYTE *)(a1 + 168) = v4 + v40;
  }
}
