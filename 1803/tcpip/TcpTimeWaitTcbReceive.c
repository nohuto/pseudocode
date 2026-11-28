/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1C002DFD4
 * Callers:
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C00208B0 (InetInspectReceiveTcpDatagram.c)
 *     TcpTimeWaitTcbSend @ 0x1C002DE70 (TcpTimeWaitTcbSend.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C002E140 (TcpDereferenceTimeWaitTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C002E2A8 (TcpStartTimerTimeWaitTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C006F6B4 (TcpNetBufferListChainDelay.c)
 *     TcpResetSend @ 0x1C008ED0C (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x1C0094744 (TcpLogPacketDiscard.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0106FA0 (TcpShutdownTimeWaitTcb.c)
 *     TcpDiscardReceive @ 0x1C010EADC (TcpDiscardReceive.c)
 */

char __fastcall TcpTimeWaitTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  KSPIN_LOCK *v5; // rsi
  char v8; // bp
  __int64 v9; // r13
  char v10; // r12
  unsigned __int32 v11; // ebx
  __int64 v12; // rdx
  KSPIN_LOCK *v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  int v18; // ebx
  __int64 v19; // rbx
  __int64 v20; // r8
  int v21; // [rsp+90h] [rbp+8h]

  v5 = (KSPIN_LOCK *)(a2 + 56);
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_QWORD *)(*a3 + 72);
    v10 = *(_BYTE *)(v9 + 13);
    v11 = _byteswap_ulong(*(_DWORD *)(v9 + 4));
    v21 = InetInspectReceiveTcpDatagram(
            0LL,
            0LL,
            *(_WORD *)(a1 + 24),
            *(_WORD *)(a2 + 74),
            *(_WORD *)(a2 + 76),
            0LL,
            *a3,
            0,
            4 * (*(unsigned __int8 *)(v9 + 12) >> 4),
            0LL);
    if ( (v21 & 0xFFFFFFFD) == 0 )
      goto LABEL_21;
    if ( (v10 & 4) != 0 )
      break;
    if ( (v10 & 2) != 0 )
    {
      v18 = v11 - *(_DWORD *)(a2 + 112);
      if ( (v10 & 0x3D) != 0 )
      {
        if ( v18 < 0 || v18 - 0x2000 >= 0 )
        {
          KeReleaseSpinLockFromDpcLevel(v5);
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel(v5);
          TcpResetSend(
            v9,
            a1,
            *(_QWORD *)(*a3 + 32),
            *(_QWORD *)(*a3 + 24),
            *(_DWORD *)(*a3 + 20),
            *(_BYTE *)(*a3 + 16) & 1);
        }
        goto LABEL_10;
      }
      v13 = v5;
      if ( v18 >= 0 )
      {
        KeReleaseSpinLockFromDpcLevel(v5);
        v8 = 1;
        goto LABEL_15;
      }
    }
    else
    {
      if ( (v10 & 0x10) != 0 )
      {
        if ( (v10 & 1) != 0 && v11 == *(_DWORD *)(a2 + 112) - 1 )
        {
          TcpStartTimerTimeWaitTcb(a2, v12, *(unsigned int *)(a1 + 172));
LABEL_18:
          TcpTimeWaitTcbSend(a2);
          goto LABEL_11;
        }
        if ( v11 != *(_DWORD *)(a2 + 112) )
          goto LABEL_18;
      }
      v13 = v5;
    }
    KeReleaseSpinLockFromDpcLevel(v13);
LABEL_10:
    TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3);
LABEL_11:
    if ( v21 != 2 )
    {
      v15 = (_QWORD *)*a3;
      if ( v21 )
      {
        LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpNetBufferListChainDelay(v15[1], v15[1], v14);
        v15[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *v15, 0, 0);
      }
    }
    v16 = *(_QWORD *)*a3;
    *a3 = v16;
    if ( v16 == a4 )
      goto LABEL_15;
    KeAcquireSpinLockAtDpcLevel(v5);
    if ( !*(_BYTE *)(a2 + 69) )
    {
      KeReleaseSpinLockFromDpcLevel(v5);
      goto LABEL_15;
    }
  }
  if ( v11 != *(_DWORD *)(a2 + 112) )
  {
    TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3);
LABEL_21:
    KeReleaseSpinLockFromDpcLevel(v5);
    goto LABEL_11;
  }
  TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2);
  KeReleaseSpinLockFromDpcLevel(v5);
  v19 = *a3;
  LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
  TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), v20);
  *(_QWORD *)(v19 + 8) = 0LL;
  *a3 = *(_QWORD *)*a3;
LABEL_15:
  TcpDereferenceTimeWaitTcb(a2);
  return v8;
}
