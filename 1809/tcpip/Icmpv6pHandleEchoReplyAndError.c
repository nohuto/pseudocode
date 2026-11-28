/*
 * XREFs of Icmpv6pHandleEchoReplyAndError @ 0x1C0001CFC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006A0F0 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C009B500 (Icmpv6ReceiveControlMessage.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IppNotifyEchoRequestChange @ 0x1C009A05C (IppNotifyEchoRequestChange.c)
 *     IppDereferenceEchoRequest @ 0x1C009B220 (IppDereferenceEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1C009B2F0 (IppFindEchoRequestForReply.c)
 *     IppInsertEchoRequest @ 0x1C009B350 (IppInsertEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C009B4C0 (IppRemoveEchoRequest.c)
 *     LogEtwIcmpDrop @ 0x1C00DFADC (LogEtwIcmpDrop.c)
 */

void __fastcall Icmpv6pHandleEchoReplyAndError(int a1, int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbp
  int v6; // r15d
  int *v7; // rax
  int v8; // r12d
  __int64 v11; // rsi
  __int64 v12; // r14
  KIRQL v13; // r13
  __int64 v14; // rdx
  __int64 EchoRequestForReply; // rax
  __int64 v16; // rbx
  __int64 v17; // r12
  LARGE_INTEGER v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  KIRQL v21; // r10
  _BYTE v22[88]; // [rsp+50h] [rbp-58h] BYREF
  char v25; // [rsp+C0h] [rbp+18h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C8h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a4 + 8);
  v6 = 0;
  v7 = *(int **)(a4 + 192);
  v8 = 0;
  v11 = *(_QWORD *)(v5 + 8);
  if ( v7 )
    v8 = *v7;
  *(_DWORD *)(v5 + 140) = 0;
  v12 = a5;
  if ( a5 )
    a3 = *(_DWORD *)(a5 + 4);
  v13 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  EchoRequestForReply = IppFindEchoRequestForReply(&unk_1C01F7DB8, v14, *(_QWORD *)(a4 + 192), a3);
  v16 = EchoRequestForReply;
  if ( EchoRequestForReply )
  {
    IppRemoveEchoRequest(EchoRequestForReply);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
    KeAcquireSpinLockAtDpcLevel(&qword_1C01F7E38);
    RtlCleanupTimerWheelEntry(qword_1C01F7E30, v16 + 32, &v25);
    KeReleaseSpinLockFromDpcLevel(&qword_1C01F7E38);
    KeReleaseSpinLockFromDpcLevel(&SpinLock);
    a5 = *(_QWORD *)(a4 + 272);
    NetioAdvanceNetBuffer(v11, 8LL);
    *(_DWORD *)(a4 + 48) += 8;
    if ( v12 || *(_DWORD *)(v16 + 172) >= (unsigned int)(*(_DWORD *)(v11 + 24) + *(_DWORD *)(v16 + 192)) )
    {
      v17 = a5;
      *(_OWORD *)(v16 + 148) = *(_OWORD *)(a5 + 8);
      *(_DWORD *)(v16 + 164) = *(_DWORD *)(a4 + 264);
      v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
      *(_BYTE *)(v16 + 140) = *(_BYTE *)(v17 + 7);
      *(_BYTE *)(v16 + 141) = 16 * *(_DWORD *)v17 + ((*(_DWORD *)v17 >> 12) & 0xC);
      *(_DWORD *)(v16 + 144) = 1000 * (v18.QuadPart - *(_QWORD *)(v16 + 80)) / PerformanceFrequency.QuadPart;
      if ( v12 )
        v19 = 0LL;
      else
        v19 = *(unsigned int *)(v11 + 24);
      *(_DWORD *)(v16 + 136) = v19;
      if ( v12 )
      {
        v6 = -1073741823;
        *(_DWORD *)(v16 + 128) = a1;
        *(_DWORD *)(v16 + 132) = a2;
        *(_DWORD *)(v16 + 124) = 1;
      }
      else if ( *(_DWORD *)(v11 + 24) )
      {
        RtlCopyMdlToMdl(
          *(_QWORD *)(v11 + 8),
          *(unsigned int *)(v11 + 16),
          *(_QWORD *)(v16 + 72),
          *(unsigned int *)(v16 + 192),
          v19,
          v22);
      }
    }
    else
    {
      v6 = -1073741789;
      LogEtwIcmpDrop(
        (unsigned int)&Ipv6Global,
        1,
        a1,
        a2,
        15,
        -1073741789,
        v8,
        *(_QWORD *)(a4 + 24),
        **(_QWORD **)(*(_QWORD *)(a4 + 208) + 16LL));
    }
    MmUnlockPages(*(PMDL *)(v16 + 72));
    IoFreeMdl(*(PMDL *)(v16 + 72));
    *(_QWORD *)(v16 + 72) = 0LL;
    *(_DWORD *)(v16 + 120) = v6;
    *(_DWORD *)(v16 + 68) |= 1u;
    if ( (unsigned int)IppNotifyEchoRequestChange(v16) )
    {
      _InterlockedAdd(dword_1C01F7E48, 1u);
      KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
      KeAcquireSpinLockRaiseToDpc(&SpinLock);
      IppInsertEchoRequest(&unk_1C01F7DB8, v20, v16);
      KeReleaseSpinLock(&SpinLock, v21);
    }
    else
    {
      *(_DWORD *)(v16 + 68) |= 6u;
      KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
      IppDereferenceEchoRequest((PVOID)v16);
    }
  }
  else
  {
    KeReleaseSpinLock(&SpinLock, v13);
    *(_DWORD *)(v5 + 140) = -1073741250;
    LogEtwIcmpDrop(
      (unsigned int)&Ipv6Global,
      1,
      a1,
      a2,
      14,
      -1073741250,
      v8,
      *(_QWORD *)(a4 + 24),
      **(_QWORD **)(*(_QWORD *)(a4 + 208) + 16LL));
  }
}
