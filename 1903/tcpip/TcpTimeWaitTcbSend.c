/*
 * XREFs of TcpTimeWaitTcbSend @ 0x1C009ECD0
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C009EE44 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     InetSendDatagramsAf @ 0x1C009088C (InetSendDatagramsAf.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009FD7C (TcpDereferenceTimeWaitTcb.c)
 */

void __fastcall TcpTimeWaitTcbSend(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rcx
  char *v6; // rax
  char *v7; // rbx
  unsigned int v8; // eax
  unsigned __int64 v9; // rdx
  int v10; // [rsp+40h] [rbp-48h]
  __int64 v11; // [rsp+68h] [rbp-20h]

  v3 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 20LL);
  if ( v3 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v2) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 10LL) + *(_QWORD *)(v3 + 16) + 16LL) = 0LL;
    v4 = *(_QWORD *)(v3 + 8);
    v5 = *(_QWORD *)(v4 + 8);
    if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
      v6 = *(char **)(v5 + 24);
    else
      v6 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
    v7 = &v6[*(unsigned int *)(v4 + 16)];
    *(_WORD *)v7 = *(_WORD *)(a1 + 74);
    *((_WORD *)v7 + 1) = *(_WORD *)(a1 + 76);
    *((_DWORD *)v7 + 1) = _byteswap_ulong(*(_DWORD *)(a1 + 116));
    v8 = *(_DWORD *)(a1 + 112);
    *(_QWORD *)(v7 + 12) = 4176LL;
    *((_DWORD *)v7 + 2) = _byteswap_ulong(v8);
    v9 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    ++*(_QWORD *)(v9 + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 128LL) + 32);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
    InetSendDatagramsAf(
      *(_QWORD *)(a1 + 48),
      v3,
      a1 + 88,
      *(_QWORD *)(a1 + 80),
      0LL,
      *(_QWORD *)(a1 + 80),
      a1 + 88,
      *(_DWORD *)(a1 + 108),
      v10,
      0LL,
      **(_QWORD **)(*(_QWORD *)(a1 + 80) + 8LL),
      a1 + 74,
      4 * ((unsigned __int8)v7[12] >> 4),
      v11,
      0,
      *(_DWORD *)(a1 + 104));
    TcpDereferenceTimeWaitTcb(a1);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
  }
}
