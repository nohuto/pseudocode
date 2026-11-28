/*
 * XREFs of Icmpv6pHandleEchoReplyAndError @ 0x1C01AE118
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0015B50 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C0041650 (Icmpv6ReceiveControlMessage.c)
 * Callees:
 *     LogEtwIcmpDrop @ 0x1C0041984 (LogEtwIcmpDrop.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceEchoRequest @ 0x1C00BD170 (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BD264 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C00BD364 (IppRemoveEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1C00BD39C (IppFindEchoRequestForReply.c)
 *     IppInsertEchoRequest @ 0x1C00CBC28 (IppInsertEchoRequest.c)
 */

void __fastcall Icmpv6pHandleEchoReplyAndError(int a1, int a2, int a3, __int64 a4, LARGE_INTEGER PerformanceFrequency)
{
  __int64 v5; // rbp
  int v6; // r15d
  LARGE_INTEGER v7; // r14
  int v8; // r13d
  struct _NET_BUFFER *v11; // rsi
  int *v12; // rax
  KIRQL v13; // r12
  __int64 v14; // rdx
  __int64 *EchoRequestForReply; // rax
  __int64 v16; // rbx
  _BYTE *v17; // r13
  LARGE_INTEGER v18; // rax
  __int64 DataLength; // rax
  __int64 v20; // rdx
  KIRQL v21; // r10
  _BYTE v22[88]; // [rsp+50h] [rbp-58h] BYREF
  char v25; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+20h]

  v5 = *(_QWORD *)(a4 + 8);
  v6 = 0;
  v7 = PerformanceFrequency;
  LOBYTE(v8) = 0;
  v11 = *(struct _NET_BUFFER **)(v5 + 8);
  PerformanceFrequency.QuadPart = 0LL;
  v12 = *(int **)(a4 + 192);
  if ( v12 )
    v8 = *v12;
  *(_DWORD *)(v5 + 140) = 0;
  if ( v7.QuadPart )
    a3 = *(_DWORD *)(v7.QuadPart + 4);
  v13 = KeAcquireSpinLockRaiseToDpc(&qword_1C01FC5F0);
  EchoRequestForReply = IppFindEchoRequestForReply((__int64 **)&unk_1C01FC580, v14, *(_QWORD *)(a4 + 192), a3);
  v16 = (__int64)EchoRequestForReply;
  if ( EchoRequestForReply )
  {
    IppRemoveEchoRequest((__int64)EchoRequestForReply);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
    KeAcquireSpinLockAtDpcLevel(&qword_1C01FC600);
    RtlCleanupTimerWheelEntry(qword_1C01FC5F8, v16 + 32, &v25);
    KeReleaseSpinLockFromDpcLevel(&qword_1C01FC600);
    KeReleaseSpinLockFromDpcLevel(&qword_1C01FC5F0);
    v26 = *(_QWORD *)(a4 + 272);
    NetioAdvanceNetBuffer(v11, 8u);
    *(_DWORD *)(a4 + 48) += 8;
    if ( v7.QuadPart || *(_DWORD *)(v16 + 172) >= v11->DataLength + *(_DWORD *)(v16 + 192) )
    {
      v17 = (_BYTE *)v26;
      *(_OWORD *)(v16 + 148) = *(_OWORD *)(v26 + 8);
      *(_DWORD *)(v16 + 164) = *(_DWORD *)(a4 + 264);
      v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
      *(_BYTE *)(v16 + 140) = v17[7];
      *(_BYTE *)(v16 + 141) = 16 * *v17 + ((*(_DWORD *)v17 >> 12) & 0xC);
      *(_DWORD *)(v16 + 144) = 1000 * (v18.QuadPart - *(_QWORD *)(v16 + 80)) / PerformanceFrequency.QuadPart;
      if ( v7.QuadPart )
        DataLength = 0LL;
      else
        DataLength = v11->DataLength;
      *(_DWORD *)(v16 + 136) = DataLength;
      if ( v7.QuadPart )
      {
        v6 = -1073741823;
        *(_DWORD *)(v16 + 128) = a1;
        *(_DWORD *)(v16 + 132) = a2;
        *(_DWORD *)(v16 + 124) = 1;
      }
      else if ( v11->DataLength )
      {
        RtlCopyMdlToMdl(
          v11->Link.Region,
          v11->CurrentMdlOffset,
          *(_QWORD *)(v16 + 72),
          *(unsigned int *)(v16 + 192),
          DataLength,
          v22);
      }
    }
    else
    {
      v6 = -1073741789;
      LogEtwIcmpDrop(
        (__int64)Ipv6Global,
        1,
        a1,
        a2,
        15,
        35,
        v8,
        *(__int128 **)(a4 + 24),
        **(__int128 ***)(*(_QWORD *)(a4 + 208) + 16LL));
    }
    MmUnlockPages(*(PMDL *)(v16 + 72));
    IoFreeMdl(*(PMDL *)(v16 + 72));
    *(_QWORD *)(v16 + 72) = 0LL;
    *(_DWORD *)(v16 + 120) = v6;
    *(_DWORD *)(v16 + 68) |= 1u;
    if ( (unsigned int)IppNotifyEchoRequestChange(v16) )
    {
      _InterlockedAdd(dword_1C01FC610, 1u);
      KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
      KeAcquireSpinLockRaiseToDpc(&qword_1C01FC5F0);
      IppInsertEchoRequest((__int64)&unk_1C01FC580, v20, v16);
      KeReleaseSpinLock(&qword_1C01FC5F0, v21);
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
    KeReleaseSpinLock(&qword_1C01FC5F0, v13);
    *(_DWORD *)(v5 + 140) = -1073741250;
    LogEtwIcmpDrop(
      (__int64)Ipv6Global,
      1,
      a1,
      a2,
      14,
      62,
      v8,
      *(__int128 **)(a4 + 24),
      **(__int128 ***)(*(_QWORD *)(a4 + 208) + 16LL));
  }
}
