/*
 * XREFs of TcpSynTcbSend @ 0x1C00F0850
 * Callers:
 *     TcpCloseSynTcb @ 0x1C01056F4 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010579C (TcpCompleteAcceptSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C01065C4 (TcpRetransmitSynTcbSend.c)
 * Callees:
 *     InetSendDatagramsAf @ 0x1C002E174 (InetSendDatagramsAf.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceSynTcb @ 0x1C00EB84C (TcpDereferenceSynTcb.c)
 *     TcpHeaderSizeForSynSend @ 0x1C00EF9BC (TcpHeaderSizeForSynSend.c)
 *     TcpOptionsForSynSend @ 0x1C00EFE9C (TcpOptionsForSynSend.c)
 *     TcpStartTimerSynTcb @ 0x1C00F0718 (TcpStartTimerSynTcb.c)
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  char v4; // bp
  unsigned __int8 v6; // r14
  char v7; // dl
  char v8; // r11
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 v13; // rsi
  KSPIN_LOCK v14; // rcx
  PVOID v15; // rax
  __int64 v16; // rsi
  unsigned __int64 v17; // rbp
  __int16 v18; // r14
  _QWORD *v19; // rax
  __int64 v20; // rbp
  KSPIN_LOCK v21; // rcx
  __int64 v22; // rax
  __int64 v23; // [rsp+40h] [rbp-68h]
  __int64 v24; // [rsp+68h] [rbp-40h]
  char v25; // [rsp+B8h] [rbp+10h]

  v4 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb((__int64)SpinLock, a2, SpinLock[82] << *((_BYTE *)SpinLock + 129));
    v25 = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v6 = TcpHeaderSizeForSynSend(
           v25,
           (SpinLock[65] & 0x40) != 0,
           (SpinLock[65] & 0x10) != 0,
           (SpinLock[65] & 0x20) != 0,
           0LL);
    v7 = v4 | 0x40;
    if ( v8 >= 0 )
      v7 = v4;
    v4 = v7;
  }
  else
  {
    v6 = 20;
    v25 = 1;
  }
  v12 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v6, 8LL);
  if ( !v12 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v10, v9, v11) )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 10LL) + *(_QWORD *)(v12 + 16) + 16LL) = 0LL;
  v13 = *(_QWORD *)(v12 + 8);
  if ( (v4 & 2) != 0 && *((char *)SpinLock + 130) < 0 )
    *(_DWORD *)(v13 + 92) = *(_DWORD *)(v13 + 92) & 0xFFFFFFDC | 2;
  v14 = *(_QWORD *)(v13 + 8);
  if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
    v15 = *(PVOID *)(v14 + 24);
  else
    v15 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
  v16 = (__int64)v15 + *(unsigned int *)(v13 + 16);
  *(_WORD *)v16 = SpinLock[62];
  *(_WORD *)(v16 + 2) = SpinLock[63];
  *(_DWORD *)(v16 + 4) = _byteswap_ulong(*((_DWORD *)SpinLock + 33));
  *(_DWORD *)(v16 + 8) = _byteswap_ulong(*((_DWORD *)SpinLock + 34));
  *(_BYTE *)(v16 + 13) = v4 | 0x10;
  *(_DWORD *)(v16 + 14) = 32;
  *(_BYTE *)(v16 + 12) = 4 * (v6 & 0xFC);
  *(_WORD *)(v16 + 18) = 0;
  if ( (v4 & 2) != 0 )
  {
    ++*((_DWORD *)SpinLock + 33);
    if ( v6 == 20 )
    {
      v18 = 0;
    }
    else
    {
      v17 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
      TcpOptionsForSynSend(
        *((_QWORD *)SpinLock + 9),
        v16,
        v25,
        (SpinLock[65] & 0x40) != 0,
        (SpinLock[65] & 0x10) != 0,
        (SpinLock[65] & 0x20) != 0,
        *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL),
        *((_BYTE *)SpinLock + 162),
        v17,
        *((_DWORD *)SpinLock + 36),
        0LL);
      if ( (SpinLock[65] & 0x20) != 0 )
        *((_DWORD *)SpinLock + 38) = v17;
      v18 = 1;
    }
  }
  else
  {
    v18 = 0;
  }
  v19 = (_QWORD *)*((_QWORD *)SpinLock + 11);
  if ( !v19 )
    goto LABEL_28;
  v14 = *((_QWORD *)SpinLock + 9);
  if ( v19[5] != v14 )
  {
    if ( v14 == v19[35] )
    {
      v20 = v19[34];
      goto LABEL_29;
    }
LABEL_28:
    v20 = 0LL;
    goto LABEL_29;
  }
  v20 = v19[32];
LABEL_29:
  LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
  v21 = v14 << 7;
  v22 = *(_QWORD *)(*((_QWORD *)SpinLock + 9) + 128LL);
  if ( *((_BYTE *)SpinLock + 129) )
    ++*(_DWORD *)(v21 + v22 + 40);
  else
    ++*(_QWORD *)(v21 + v22 + 32);
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  InetSendDatagramsAf(
    *((_QWORD *)SpinLock + 9),
    v12,
    (__int64)(SpinLock + 52),
    *((_QWORD *)SpinLock + 10),
    v20,
    *((_QWORD *)SpinLock + 10),
    (__int64)(SpinLock + 52),
    *((_DWORD *)SpinLock + 30),
    v23,
    *((_QWORD *)SpinLock + 12),
    **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
    (__int64)(SpinLock + 62),
    4 * (*(unsigned __int8 *)(v16 + 12) >> 4),
    v24,
    v18,
    *((_DWORD *)SpinLock + 39));
  TcpDereferenceSynTcb((__int64)SpinLock);
}
