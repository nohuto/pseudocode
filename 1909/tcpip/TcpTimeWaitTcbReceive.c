/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1C00A0514
 * Callers:
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 * Callees:
 *     InetInspectReceiveTcpDatagram @ 0x1C0035C50 (InetInspectReceiveTcpDatagram.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C004EC44 (TcpStartTimerTimeWaitTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C00630B8 (TcpNetBufferListChainDelay.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C00642B0 (TcpShutdownTimeWaitTcb.c)
 *     TcpResetSend @ 0x1C0091C1C (TcpResetSend.c)
 *     TcpTimeWaitTcbSend @ 0x1C00A03A0 (TcpTimeWaitTcbSend.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00A144C (TcpDereferenceTimeWaitTcb.c)
 *     TcpLogPacketDiscard @ 0x1C00A2844 (TcpLogPacketDiscard.c)
 *     TcpDiscardReceive @ 0x1C014AB74 (TcpDiscardReceive.c)
 */

char __fastcall TcpTimeWaitTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  KSPIN_LOCK *v5; // rsi
  char v8; // bp
  __int64 v9; // r13
  char v10; // r12
  unsigned __int32 v11; // ebx
  __int64 v12; // rdx
  _QWORD *v13; // rbx
  __int64 v14; // rcx
  KSPIN_LOCK *v16; // rcx
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // rbx
  int v20; // [rsp+90h] [rbp+8h]

  v5 = (KSPIN_LOCK *)(a2 + 56);
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_QWORD *)(*a3 + 72);
    v10 = *(_BYTE *)(v9 + 13);
    v11 = _byteswap_ulong(*(_DWORD *)(v9 + 4));
    v20 = InetInspectReceiveTcpDatagram(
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
    if ( (v20 & 0xFFFFFFFD) == 0 )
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
            0,
            v9,
            a1,
            *(_QWORD *)(*a3 + 32),
            *(_QWORD *)(*a3 + 24),
            *(_DWORD *)(*a3 + 20),
            *(_BYTE *)(*a3 + 16) & 1,
            9);
        }
        v17 = 27LL;
      }
      else
      {
        v16 = v5;
        if ( v18 >= 0 )
        {
          KeReleaseSpinLockFromDpcLevel(v5);
          v8 = 1;
          goto LABEL_14;
        }
LABEL_17:
        KeReleaseSpinLockFromDpcLevel(v16);
        v17 = 28LL;
      }
      TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, v17);
      goto LABEL_10;
    }
    if ( (v10 & 0x10) == 0 )
      goto LABEL_16;
    if ( (v10 & 1) != 0 && v11 == *(_DWORD *)(a2 + 112) - 1 )
    {
      TcpStartTimerTimeWaitTcb(a2, v12, *(_DWORD *)(a1 + 172));
    }
    else if ( v11 == *(_DWORD *)(a2 + 112) )
    {
LABEL_16:
      v16 = v5;
      goto LABEL_17;
    }
    TcpTimeWaitTcbSend(a2);
LABEL_10:
    if ( v20 != 2 )
    {
      v13 = (_QWORD *)*a3;
      if ( v20 )
      {
        TcpNetBufferListChainDelay(v13[1], v13[1], HIDWORD(KeGetPcr()[1].LockArray));
        v13[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *v13, 0, 0);
      }
    }
    v14 = *(_QWORD *)*a3;
    *a3 = v14;
    if ( v14 == a4 )
      goto LABEL_14;
    KeAcquireSpinLockAtDpcLevel(v5);
    if ( !*(_BYTE *)(a2 + 69) )
    {
      KeReleaseSpinLockFromDpcLevel(v5);
      goto LABEL_14;
    }
  }
  if ( v11 != *(_DWORD *)(a2 + 112) )
  {
    TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 26LL);
LABEL_21:
    KeReleaseSpinLockFromDpcLevel(v5);
    goto LABEL_10;
  }
  TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2);
  KeReleaseSpinLockFromDpcLevel(v5);
  v19 = *a3;
  TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), HIDWORD(KeGetPcr()[1].LockArray));
  *(_QWORD *)(v19 + 8) = 0LL;
  *a3 = *(_QWORD *)*a3;
LABEL_14:
  TcpDereferenceTimeWaitTcb(a2);
  return v8;
}
