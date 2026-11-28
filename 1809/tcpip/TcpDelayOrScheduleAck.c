/*
 * XREFs of TcpDelayOrScheduleAck @ 0x1C00315FC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C00965A4 (TcpInspectReceive.c)
 *     TcpInjectFin @ 0x1C013F66C (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C013F940 (TcpInjectReceive.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     McTemplateK0pqqqxxii @ 0x1C01345E4 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C01413CC (McTemplateK0qqqqqxxiq.c)
 */

void __fastcall TcpDelayOrScheduleAck(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  int v4; // r13d
  unsigned int v5; // r10d
  char v7; // al
  bool v8; // zf
  char v9; // al
  int v10; // r11d
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ecx
  __int16 v14; // si
  __int16 v15; // r15
  char *v16; // rdi
  PKSPIN_LOCK v17; // rbx
  int v18; // edx
  _DWORD *v19; // rcx
  __int16 v20; // bx
  char v21; // r12
  __int64 v22; // r15
  int v23; // ecx
  __int64 v24; // rbx
  KSPIN_LOCK *v25; // rsi
  int v26; // ecx
  unsigned int LockArray_high; // ecx
  unsigned __int64 v28; // rbx
  KSPIN_LOCK *v29; // rdi
  KSPIN_LOCK v30; // rbx
  unsigned __int64 v31; // rbx
  __int64 v32; // rdi
  __int16 v33; // ax
  int v34; // eax
  KSPIN_LOCK v35; // r15
  __int16 v36; // cx
  int v37; // eax
  __int64 v38; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v40; // r8d
  __int64 v41; // r9
  __int16 v42; // dx
  unsigned __int16 v43; // dx
  int v44; // ecx
  unsigned int v46; // [rsp+64h] [rbp-25h]
  char v47; // [rsp+68h] [rbp-21h]
  __int64 v48; // [rsp+70h] [rbp-19h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v50[2]; // [rsp+90h] [rbp+7h] BYREF

  if ( !a4 )
    return;
  v46 = a3;
  v4 = a4;
  v5 = a2;
  while ( 1 )
  {
    v7 = *(_BYTE *)(a1 + 168);
    --v4;
    v8 = v7 == -1;
    v9 = v7 + 1;
    *(_BYTE *)(a1 + 168) = v9;
    if ( v8 )
    {
      *(_BYTE *)(a1 + 168) = -1;
      goto LABEL_73;
    }
    if ( v9 == *(_BYTE *)(a1 + 675) )
      break;
    if ( v9 == 1 )
    {
      v10 = *(unsigned __int16 *)(a1 + 672);
      v11 = *(_QWORD *)(a1 + 56);
      v47 = *(_WORD *)(a1 + 672);
      v12 = a3 + v10;
      if ( a3 + v10 != *(_DWORD *)(a1 + 1028) )
      {
        if ( !v12 )
          v12 = 1;
        *(_DWORD *)(a1 + 1028) = v12;
        v13 = *(_DWORD *)(a1 + 1016);
        if ( !v13 || v12 - v13 < 0 )
        {
          v14 = PartitionMask;
          v15 = v11;
          v16 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v11);
          v17 = *(PKSPIN_LOCK *)v16;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v16, &LockHandle);
          v18 = 0;
          if ( *((int *)v17 + 2) >= 0 )
          {
            v19 = v17 + 8;
            do
            {
              while ( *v19 )
                ;
              ++v18;
              v19 += 16;
            }
            while ( v18 <= *((_DWORD *)v17 + 2) );
          }
          if ( v14 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v20 = PartitionMask;
              v16 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v15);
              RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v16, &LockHandle);
            }
            while ( v20 != PartitionMask );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v16 + 3)) )
            RtlResumeTimerWheel(*((_QWORD *)v16 + 3), v46);
          v21 = 0;
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v16 + 3), a1 + 1000) )
          {
            v22 = *(int *)(a1 + 1016);
            if ( (_DWORD)v22 )
            {
              v23 = *((_DWORD *)v16 + 34);
              if ( !v23 || (int)v22 - v23 < 0 )
              {
                *((_DWORD *)v16 + 34) = v22;
                v24 = (v16 - (_BYTE *)PartitionTable) / 152;
                v25 = &TimerTable[51 * ((unsigned int)v24 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                KeAcquireSpinLockAtDpcLevel(v25);
                if ( (v25[1] & 8) != 0 )
                {
                  v26 = *((_DWORD *)v25 + 87);
                  if ( !v26 || (int)v22 - v26 < 0 )
                  {
                    *((_DWORD *)v25 + 87) = v22;
                    v21 = 1;
                  }
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v29 = &TimerTable[51 * LockArray_high];
                    v30 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v29[3] )
                    {
                      v29[2] = TcpConvertPerformanceCounterToMicroseconds(
                                 (__int64)&TimerTable[51 * LockArray_high],
                                 MEMORY[0xFFFFF78000000008]);
                      v29[3] = v30;
                    }
                    v28 = v29[2];
                  }
                  else
                  {
                    v28 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v31 = v28 / 0x3E8;
                  if ( v21 )
                  {
                    v32 = 1LL;
                    goto LABEL_37;
                  }
                  if ( 10000 * (v22 - (unsigned int)v31) < (__int64)(v25[19] - v25[20] - KeQueryUnbiasedInterruptTime()) )
                  {
                    v32 = 1LL;
                    ++*((_DWORD *)v25 + 42);
LABEL_37:
                    v33 = *((_WORD *)v25 + 4);
                    if ( (v33 & 2) == 0 )
                    {
                      if ( (v33 & 4) != 0 )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                        {
                          WPP_SF_Dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            11LL,
                            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids);
                        }
                      }
                      else
                      {
                        *((_WORD *)v25 + 4) = v33 | 4;
                        v34 = v31 + 10;
                        *((_DWORD *)v25 + 87) = v31 + 10;
                        if ( (_DWORD)v31 == -10 )
                        {
                          *((_DWORD *)v25 + 87) = 1;
                          v34 = 1;
                        }
                        v35 = v25[18];
                        LOBYTE(v48) = 0;
                        v36 = *((_WORD *)v25 + 4);
                        if ( v34 )
                        {
                          if ( (v36 & 1) != 0 )
                            *((_WORD *)v25 + 4) = v36 & 0xFFFE;
                          v37 = v34 - v31;
                          if ( v37 > 0 )
                            v32 = 10000LL * v37;
                          v38 = v32 + MEMORY[0xFFFFF78000000008];
                          v48 = -v32;
                          v25[20] = -v32;
                          v25[18] = v38;
                          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                          v8 = (v25[1] & 8) == 0;
                          v25[19] = UnbiasedInterruptTime;
                          if ( v8 )
                            v40 = 100;
                          else
                            v40 = 1;
                          KeSetTimerEx((PKTIMER)(v25 + 31), (LARGE_INTEGER)-v32, v40, (PKDPC)(v25 + 23));
                        }
                        else if ( (v36 & 1) == 0 )
                        {
                          *((_WORD *)v25 + 4) = v36 | 1;
                          KeCancelTimer((PKTIMER)(v25 + 31));
                        }
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
                          McTemplateK0qqqqqxxiq(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            ((char *)v25 - (char *)TimerTable) / 408,
                            (*((unsigned __int16 *)v25 + 4) >> 3) & 1,
                            1,
                            HIDWORD(KeGetPcr()[1].LockArray),
                            ((char *)v25 - (char *)TimerTable) / 408,
                            v31,
                            *((_DWORD *)v25 + 87),
                            v35,
                            v25[18],
                            v48,
                            (v25[1] & 8) != 0);
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                        {
                          WPP_SF_Dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            10LL,
                            &WPP_c91310176d5f3ce1e0b4868d0344baea_Traceguids);
                        }
                      }
                    }
                  }
                }
                KeReleaseSpinLockFromDpcLevel(v25);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v5 = a2;
          LOBYTE(v10) = v47;
        }
      }
      if ( byte_1C0206F31 < 0 )
      {
        v41 = 51LL * v5;
        v42 = TimerTable[v41 + 4];
        v43 = v42 ? v42 - 1 : 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
        {
          v50[0] = a1;
          v50[1] = 0LL;
          McTemplateK0pqqqxxii(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v5 + v43,
            (unsigned int)v50,
            a1,
            2,
            v10,
            v5,
            TimerTable[v41 + 3],
            TimerTable[v41 + 2],
            TimerTable[51 * v5 + 5 + v43],
            TimerTable[51 * v5 + 8 + v43]);
        }
      }
    }
LABEL_73:
    v5 = a2;
    a3 = v46;
    if ( !v4 )
      goto LABEL_76;
  }
  *(_DWORD *)(a1 + 116) |= 0x2000u;
  TcpTcbDelay(a1, v5);
LABEL_76:
  if ( v4 )
  {
    v44 = *(unsigned __int8 *)(a1 + 168);
    if ( (unsigned int)(v44 + v4) <= 0xFF )
      *(_BYTE *)(a1 + 168) = v4 + v44;
    else
      *(_BYTE *)(a1 + 168) = -1;
  }
}
