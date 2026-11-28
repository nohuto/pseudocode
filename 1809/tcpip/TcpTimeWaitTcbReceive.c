/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1C0092D8C
 * Callers:
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C002BC50 (InetInspectReceiveTcpDatagram.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C0060284 (TcpStartTimerTimeWaitTcb.c)
 *     TcpTimeWaitTcbSend @ 0x1C0091F48 (TcpTimeWaitTcbSend.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C0092F68 (TcpDereferenceTimeWaitTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C00982A8 (TcpNetBufferListChainDelay.c)
 *     TcpResetSend @ 0x1C00C77F4 (TcpResetSend.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C00DEA08 (TcpShutdownTimeWaitTcb.c)
 *     TcpLogPacketDiscard @ 0x1C00DF588 (TcpLogPacketDiscard.c)
 *     TcpDiscardReceive @ 0x1C0149710 (TcpDiscardReceive.c)
 */

char __fastcall TcpTimeWaitTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  KSPIN_LOCK *v5; // rsi
  char v8; // bp
  __int64 v9; // r13
  char v10; // r12
  unsigned __int32 v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  KSPIN_LOCK *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // r8
  int v21; // ebx
  int v22; // [rsp+90h] [rbp+8h]

  v5 = (KSPIN_LOCK *)(a2 + 56);
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_QWORD *)(*a3 + 72);
    v10 = *(_BYTE *)(v9 + 13);
    v11 = _byteswap_ulong(*(_DWORD *)(v9 + 4));
    v22 = InetInspectReceiveTcpDatagram(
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
    if ( (v22 & 0xFFFFFFFD) == 0 )
      goto LABEL_24;
    if ( (v10 & 4) != 0 )
    {
      if ( v11 == *(_DWORD *)(a2 + 112) )
      {
        TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2);
        KeReleaseSpinLockFromDpcLevel(v5);
        v19 = *a3;
        LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), v20);
        *(_QWORD *)(v19 + 8) = 0LL;
        *a3 = *(_QWORD *)*a3;
        goto LABEL_14;
      }
      TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 26LL);
LABEL_24:
      KeReleaseSpinLockFromDpcLevel(v5);
      goto LABEL_10;
    }
    if ( (v10 & 2) != 0 )
      break;
    if ( (v10 & 0x10) == 0 )
      goto LABEL_16;
    if ( (v10 & 1) != 0 && v11 == *(_DWORD *)(a2 + 112) - 1 )
    {
      TcpStartTimerTimeWaitTcb(a2, v12, *(_DWORD *)(a1 + 172));
    }
    else if ( v11 == *(_DWORD *)(a2 + 112) )
    {
LABEL_16:
      v17 = v5;
      goto LABEL_17;
    }
    TcpTimeWaitTcbSend(a2);
LABEL_10:
    if ( v22 != 2 )
    {
      v14 = (_QWORD *)*a3;
      if ( v22 )
      {
        LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpNetBufferListChainDelay(v14[1], v14[1], v13);
        v14[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *v14, 0, 0);
      }
    }
    v15 = *(_QWORD *)*a3;
    *a3 = v15;
    if ( v15 == a4 )
      goto LABEL_14;
    KeAcquireSpinLockAtDpcLevel(v5);
    if ( !*(_BYTE *)(a2 + 69) )
    {
      KeReleaseSpinLockFromDpcLevel(v5);
      goto LABEL_14;
    }
  }
  v21 = v11 - *(_DWORD *)(a2 + 112);
  if ( (v10 & 0x3D) != 0 )
  {
    if ( v21 < 0 || v21 - 0x2000 >= 0 )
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
    v18 = 27LL;
    goto LABEL_18;
  }
  v17 = v5;
  if ( v21 < 0 )
  {
LABEL_17:
    KeReleaseSpinLockFromDpcLevel(v17);
    v18 = 28LL;
LABEL_18:
    TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, v18);
    goto LABEL_10;
  }
  KeReleaseSpinLockFromDpcLevel(v5);
  v8 = 1;
LABEL_14:
  TcpDereferenceTimeWaitTcb(a2);
  return v8;
}
