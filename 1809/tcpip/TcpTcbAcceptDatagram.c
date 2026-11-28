/*
 * XREFs of TcpTcbAcceptDatagram @ 0x1C008D320
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0031570 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0045FAC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C01345E4 (McTemplateK0pqqqxxii.c)
 */

unsigned int __fastcall TcpTcbAcceptDatagram(__int64 a1, unsigned int a2, unsigned int a3, char a4, int a5)
{
  __int64 v7; // rsi
  int v9; // eax
  unsigned int result; // eax
  int v11; // r14d
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // r8
  unsigned __int64 v16; // rcx
  int v17; // edx
  char *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  char *v21; // rcx
  bool v22; // zf
  PKSPIN_LOCK *v23; // r13
  __int16 v24; // ax
  unsigned __int16 v25; // dx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v27; // [rsp+28h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-78h] BYREF
  _QWORD v29[2]; // [rsp+78h] [rbp-60h] BYREF
  _QWORD v30[2]; // [rsp+88h] [rbp-50h] BYREF

  v7 = a3;
  if ( (*(_BYTE *)(a1 + 682) & 2) != 0 )
  {
    *(_BYTE *)(a1 + 642) = 0;
    v11 = *(_DWORD *)(a1 + 652);
    v12 = *(_QWORD *)(a1 + 56);
    v13 = a2 + v11;
    if ( a2 + v11 != *(_DWORD *)(a1 + 1036) )
    {
      if ( !v13 )
        v13 = 1;
      *(_DWORD *)(a1 + 1036) = v13;
      v17 = *(_DWORD *)(a1 + 1016);
      if ( !v17 || v13 - v17 < 0 )
      {
        v23 = TcpGetAndWriteLockPartitionAtDpcLevel(v12, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v23[3]) )
          RtlResumeTimerWheel(v23[3], a2);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v23[3], a1 + 1000) )
          TcpPartitionUpdateNextExpirationTick((__int64)v23, *(_DWORD *)(a1 + 1016));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( byte_1C0206F31 < 0 )
    {
      v24 = TimerTable[51 * v7 + 4];
      v25 = v24 - 1;
      if ( !v24 )
        v25 = 2;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
      {
        v29[1] = 0LL;
        v29[0] = a1;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v7 + v25,
          (unsigned int)v29,
          a1,
          4,
          v11,
          v7,
          TimerTable[51 * v7 + 3],
          TimerTable[51 * v7 + 2],
          TimerTable[51 * v7 + 5 + v25],
          TimerTable[51 * v7 + 8 + v25]);
      }
    }
    if ( (*(_DWORD *)(a1 + 692) & 0x40) == 0 )
    {
      v14 = *(_QWORD *)(a1 + 24);
      if ( !v14
        || (v15 = *(_QWORD *)(a1 + 760)) == 0
        || (v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v14 + 32) != (_DWORD)v16)
        || *(_DWORD *)(v15 + 24) != (_DWORD)v16 )
      {
        *(_DWORD *)(a1 + 116) |= 0x20000u;
        if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
          v18 = (char *)qword_1C0207420;
          v19 = a1 + 592;
          *(_DWORD *)(a1 + 116) |= 0x800000u;
          v20 = v7 << 6;
          v21 = &v18[64 * v7];
          *(_QWORD *)(a1 + 592) = 0LL;
          if ( *((_QWORD *)v21 + 1) )
          {
            **((_QWORD **)v21 + 2) = v19;
            v21 = (char *)qword_1C0207420 + v20;
          }
          else
          {
            *((_QWORD *)v21 + 1) = v19;
          }
          v22 = *(_DWORD *)v21 == 0;
          *((_QWORD *)v21 + 2) = v19;
          if ( v22 )
          {
            MicrosecondCount = TcpQueryMicrosecondCount((unsigned int)v7, 0LL, v20, v14);
            TcpDeferExecution(MicrosecondCount / 0x3E8, (unsigned int)v7);
          }
        }
      }
    }
    goto LABEL_14;
  }
  v9 = *(_DWORD *)(a1 + 692);
  if ( (v9 & 0x200) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(a1, 4, 4);
LABEL_14:
    v9 = *(_DWORD *)(a1 + 692);
  }
  result = v9 & 0xFFFFFDFF;
  *(_DWORD *)(a1 + 692) = result;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 0x10) != 0 )
  {
    v30[0] = a1;
    v30[1] = 0LL;
    LODWORD(v27) = a5;
    return McTemplateK0pqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
             (unsigned int)v30,
             a1,
             a4,
             v27);
  }
  return result;
}
