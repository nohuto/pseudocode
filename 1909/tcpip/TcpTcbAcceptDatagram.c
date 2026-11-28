/*
 * XREFs of TcpTcbAcceptDatagram @ 0x1C0048BAC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C003B344 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0092C30 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDeferExecution @ 0x1C00CEEA4 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136900 (McTemplateK0pqqqxxii.c)
 */

unsigned int __fastcall TcpTcbAcceptDatagram(__int64 a1, unsigned int a2, unsigned int a3, char a4, int a5)
{
  __int64 v5; // r14
  unsigned __int16 v9; // bp
  int v10; // eax
  unsigned int result; // eax
  int v12; // r12d
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // rdx
  char *v20; // rcx
  __int64 v21; // rdi
  __int16 v22; // ax
  unsigned __int64 MicrosecondCount; // rax
  __int64 v24; // [rsp+28h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-78h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp-60h] BYREF
  _QWORD v27[2]; // [rsp+88h] [rbp-50h] BYREF

  v5 = a3;
  v9 = 2;
  if ( (*(_BYTE *)(a1 + 634) & 2) != 0 )
  {
    v12 = *(_DWORD *)(a1 + 604);
    *(_BYTE *)(a1 + 594) = 0;
    v13 = *(_QWORD *)(a1 + 56);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v14 = a2 + v12;
    if ( a2 + v12 != *(_DWORD *)(a1 + 996) )
    {
      if ( !v14 )
        v14 = 1;
      *(_DWORD *)(a1 + 996) = v14;
      v18 = *(_DWORD *)(a1 + 976);
      if ( !v18 || v14 - v18 < 0 )
      {
        v21 = TcpGetAndWriteLockPartitionAtDpcLevel(v13, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v21 + 64)) )
          RtlResumeTimerWheel(*(_QWORD *)(v21 + 64), a2);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v21 + 64), a1 + 960) )
          TcpPartitionUpdateNextExpirationTick(v21, *(unsigned int *)(a1 + 976));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( byte_1C020ACB1 < 0 )
    {
      v22 = TimerTable[51 * v5 + 4];
      if ( v22 )
        v9 = v22 - 1;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
      {
        v26[1] = 0LL;
        v26[0] = a1;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          4,
          (unsigned int)v26,
          a1,
          4,
          v12,
          v5,
          TimerTable[51 * v5 + 3],
          TimerTable[51 * v5 + 2],
          TimerTable[51 * v5 + 5 + v9],
          TimerTable[51 * v5 + 8 + v9]);
      }
    }
    if ( (*(_DWORD *)(a1 + 644) & 0x40) == 0 )
    {
      v15 = *(_QWORD *)(a1 + 24);
      if ( !v15
        || (v16 = *(_QWORD *)(a1 + 720)) == 0
        || (v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v15 + 32) != (_DWORD)v17)
        || *(_DWORD *)(v16 + 24) != (_DWORD)v17 )
      {
        *(_DWORD *)(a1 + 116) |= 0x20000u;
        if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
          *(_DWORD *)(a1 + 116) |= 0x800000u;
          v19 = a1 + 544;
          v20 = (char *)qword_1C020B1E0 + 64 * v5;
          *(_QWORD *)(a1 + 544) = 0LL;
          if ( *((_QWORD *)v20 + 1) )
          {
            **((_QWORD **)v20 + 2) = v19;
            v20 = (char *)qword_1C020B1E0 + 64 * v5;
          }
          else
          {
            *((_QWORD *)v20 + 1) = v19;
          }
          *((_QWORD *)v20 + 2) = v19;
          if ( !*(_DWORD *)v20 )
          {
            MicrosecondCount = TcpQueryMicrosecondCount((unsigned int)v5, 0LL);
            TcpDeferExecution(MicrosecondCount / 0x3E8, (unsigned int)v5);
          }
        }
      }
    }
    goto LABEL_14;
  }
  v10 = *(_DWORD *)(a1 + 644);
  if ( (v10 & 0x200) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(a1, 4, 4);
LABEL_14:
    v10 = *(_DWORD *)(a1 + 644);
  }
  result = v10 & 0xFFFFFDFF;
  *(_DWORD *)(a1 + 644) = result;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
    && (byte_1C020ACB2 & 0x10) != 0 )
  {
    LODWORD(v24) = a5;
    v27[1] = 0LL;
    v27[0] = a1;
    return McTemplateK0pqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
             (unsigned int)v27,
             a1,
             a4,
             v24);
  }
  return result;
}
