/*
 * XREFs of TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C006E0F0
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 * Callees:
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 */

void __fastcall TcpEnqueueTcbSendOlmNotifySendComplete(
        __int64 a1,
        __int64 a2,
        KIRQL a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned __int64 v8; // r9
  int v9; // r8d
  char v10; // r9
  int v11; // eax
  KIRQL v12; // dl
  int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // rdx

  *(_DWORD *)(a2 + 88) = a5;
  if ( *(_QWORD *)(a1 + 288) == *(_QWORD *)(a1 + 296) )
  {
    *(_QWORD *)(a1 + 304) = a2;
    *(_QWORD *)(a1 + 312) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a1 + 320) = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(a1 + 328) = *(_DWORD *)(a2 + 16);
    v9 = *(_DWORD *)(a2 + 72);
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 304) )
    {
      *(_QWORD *)(a1 + 304) = a2;
      *(_QWORD *)(a1 + 312) = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a1 + 320) = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(a1 + 328) = *(_DWORD *)(a2 + 16);
    }
    v8 = *(_QWORD *)(a1 + 280) - (unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124));
    v9 = *(_DWORD *)(a2 + 72);
    if ( (((v9 & 4) == 0) & (unsigned __int8)~(*(_BYTE *)(a1 + 609) >> 6)) != 0
      && *(unsigned int *)(a1 + 164) > v8
      && v8 < (unsigned __int64)*(unsigned int *)(a1 + 152) >> 1 )
    {
      v10 = 0;
      goto LABEL_6;
    }
  }
  v10 = 1;
LABEL_6:
  if ( (v9 & 2) != 0 )
  {
    v10 = 1;
    v13 = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 136) = *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 280) - (*(_BYTE *)(a1 + 610) & 1);
    if ( (v13 & 0x1000) == 0 )
      *(_DWORD *)(a1 + 116) = v13 | 0x9000;
  }
  if ( (*(_BYTE *)(a1 + 592) & 8) != 0 )
  {
    v14 = *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 280) - *(_DWORD *)(a1 + 132);
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 24LL);
    if ( *(_DWORD *)(v15 + 4) < v14 )
      *(_DWORD *)(v15 + 4) = v14;
  }
  if ( !v10 )
    goto LABEL_11;
  v11 = *(_DWORD *)(a1 + 116);
  if ( (v11 & 0x800000) != 0 )
  {
    **(_BYTE **)(a1 + 376) |= 0x10u;
LABEL_11:
    v12 = a3;
LABEL_12:
    KeReleaseSpinLock((PKSPIN_LOCK)a1, v12);
    return;
  }
  v12 = a3;
  if ( (v11 & 0x1000000) != 0 )
  {
    ***(_BYTE ***)(a1 + 480) |= 0x10u;
    goto LABEL_12;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  if ( TcpTcbSend(a1, a3, a4, a5) )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x2004) != 0x2004 || (*(_DWORD *)(a1 + 116) & 0x47C00000) != 0 )
      KeReleaseSpinLock((PKSPIN_LOCK)a1, a3);
    else
      TcpInitiateOffload((PKSPIN_LOCK)a1);
  }
  if ( !*(_DWORD *)(a1 + 104) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF) == 1 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 512);
    }
    else
    {
      *(_QWORD *)(a1 + 512) = 0LL;
      TcpCleanupTcbWorkQueueRoutine((_QWORD *)(a1 + 512));
    }
  }
}
