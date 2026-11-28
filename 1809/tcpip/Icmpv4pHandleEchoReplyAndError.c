/*
 * XREFs of Icmpv4pHandleEchoReplyAndError @ 0x1C00C9DAC
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00C93E0 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C01A14E0 (Icmpv4ReceiveControlMessage.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IppNotifyEchoRequestChange @ 0x1C009A05C (IppNotifyEchoRequestChange.c)
 *     IppDereferenceEchoRequest @ 0x1C009B220 (IppDereferenceEchoRequest.c)
 *     IppFindEchoRequestForReply @ 0x1C009B2F0 (IppFindEchoRequestForReply.c)
 *     IppInsertEchoRequest @ 0x1C009B350 (IppInsertEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C009B4C0 (IppRemoveEchoRequest.c)
 *     LogEtwIcmpDrop @ 0x1C00DFADC (LogEtwIcmpDrop.c)
 */

void __fastcall Icmpv4pHandleEchoReplyAndError(int a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbp
  int v6; // r12d
  int *v7; // rax
  int v8; // r15d
  struct _NET_BUFFER *v11; // r14
  __int64 v12; // rsi
  KIRQL v13; // r13
  __int64 v14; // rdx
  __int64 *EchoRequestForReply; // rax
  __int64 v16; // rbx
  __int64 v17; // rbp
  LARGE_INTEGER v18; // rax
  unsigned __int8 v19; // cl
  int v20; // eax
  __int64 v21; // rax
  unsigned __int8 v22; // al
  __int64 v23; // rdx
  KIRQL v24; // r10
  _BYTE v25[88]; // [rsp+50h] [rbp-58h] BYREF
  char v28; // [rsp+C0h] [rbp+18h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+C8h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a4 + 8);
  v6 = 0;
  v7 = *(int **)(a4 + 192);
  v8 = 0;
  v11 = *(struct _NET_BUFFER **)(v5 + 8);
  if ( v7 )
    v8 = *v7;
  *(_DWORD *)(v5 + 140) = 0;
  v12 = a5;
  if ( a5 )
    a3 = *(_DWORD *)(a5 + 4);
  v13 = KeAcquireSpinLockRaiseToDpc(&qword_1C01FD8F8);
  EchoRequestForReply = IppFindEchoRequestForReply((__int64 **)&unk_1C01FD888, v14, *(_QWORD *)(a4 + 192), a3);
  v16 = (__int64)EchoRequestForReply;
  if ( !EchoRequestForReply )
  {
    KeReleaseSpinLock(&qword_1C01FD8F8, v13);
    *(_DWORD *)(v5 + 140) = -1073741250;
    LogEtwIcmpDrop(
      (unsigned int)Ipv4Global,
      1,
      a1,
      a2,
      14,
      -1073741250,
      v8,
      *(_QWORD *)(a4 + 24),
      **(_QWORD **)(*(_QWORD *)(a4 + 208) + 16LL));
    return;
  }
  IppRemoveEchoRequest((__int64)EchoRequestForReply);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v16);
  KeAcquireSpinLockAtDpcLevel(&qword_1C01FD908);
  RtlCleanupTimerWheelEntry(qword_1C01FD900, v16 + 32, &v28);
  KeReleaseSpinLockFromDpcLevel(&qword_1C01FD908);
  KeReleaseSpinLockFromDpcLevel(&qword_1C01FD8F8);
  v17 = *(_QWORD *)(a4 + 272);
  NetioAdvanceNetBuffer(v11, 8u);
  *(_DWORD *)(a4 + 48) += 8;
  if ( v12
    || *(unsigned int *)(v16 + 164) >= (unsigned __int64)(v11->DataLength
                                                        + *(_DWORD *)(v16 + 184)
                                                        + (unsigned __int8)(4 * (*(_BYTE *)v17 & 0xF)))
                                     - 20 )
  {
    *(_DWORD *)(v16 + 148) = *(_DWORD *)(v17 + 12);
    v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
    *(_BYTE *)(v16 + 140) = *(_BYTE *)(v17 + 8);
    *(_BYTE *)(v16 + 141) = *(_BYTE *)(v17 + 1) >> 2;
    *(_BYTE *)(v16 + 152) ^= (*(_BYTE *)(v16 + 152) ^ (4 * (*(_WORD *)(v17 + 6) >> 5))) & 4;
    *(_BYTE *)(v16 + 152) ^= (*(_BYTE *)(v16 + 152) ^ (2 * (*(_WORD *)(v17 + 6) >> 6))) & 2;
    if ( v12 )
    {
      *(_DWORD *)(v16 + 136) = 0;
      v19 = 0;
    }
    else
    {
      *(_DWORD *)(v16 + 136) = v11->DataLength;
      v19 = 4 * (*(_BYTE *)v17 & 0xF) - 20;
    }
    *(_BYTE *)(v16 + 153) = v19;
    *(_DWORD *)(v16 + 144) = 1000 * (v18.QuadPart - *(_QWORD *)(v16 + 80)) / PerformanceFrequency.QuadPart;
    if ( v12 )
    {
      v6 = -1073741823;
      *(_DWORD *)(v16 + 128) = a1;
      *(_DWORD *)(v16 + 132) = a2;
      v20 = 1;
    }
    else
    {
      v20 = 0;
    }
    *(_DWORD *)(v16 + 124) = v20;
    if ( v12 )
      goto LABEL_17;
    v21 = *(unsigned int *)(v16 + 136);
    if ( (_DWORD)v21 )
    {
      RtlCopyMdlToMdl(
        v11->Link.Region,
        v11->CurrentMdlOffset,
        *(_QWORD *)(v16 + 72),
        *(unsigned int *)(v16 + 184),
        v21,
        v25);
      v22 = *(_BYTE *)(v16 + 153);
      goto LABEL_15;
    }
    v22 = v19;
    if ( v19 )
    {
LABEL_15:
      if ( v22 )
        RtlCopyBufferToMdl(
          v17 + 20,
          *(_QWORD *)(v16 + 72),
          (unsigned int)(*(_DWORD *)(v16 + 136) + *(_DWORD *)(v16 + 184)),
          v22,
          v25);
    }
  }
  else
  {
    v6 = -1073741789;
    LogEtwIcmpDrop(
      (unsigned int)Ipv4Global,
      1,
      a1,
      a2,
      15,
      -1073741789,
      v8,
      *(_QWORD *)(a4 + 24),
      **(_QWORD **)(*(_QWORD *)(a4 + 208) + 16LL));
  }
LABEL_17:
  MmUnlockPages(*(PMDL *)(v16 + 72));
  IoFreeMdl(*(PMDL *)(v16 + 72));
  *(_QWORD *)(v16 + 72) = 0LL;
  *(_DWORD *)(v16 + 120) = v6;
  *(_DWORD *)(v16 + 68) |= 1u;
  if ( (unsigned int)IppNotifyEchoRequestChange(v16) )
  {
    _InterlockedIncrement(dword_1C01FD918);
    KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
    KeAcquireSpinLockRaiseToDpc(&qword_1C01FD8F8);
    IppInsertEchoRequest((__int64)&unk_1C01FD888, v23, v16);
    KeReleaseSpinLock(&qword_1C01FD8F8, v24);
  }
  else
  {
    *(_DWORD *)(v16 + 68) |= 6u;
    KeReleaseSpinLock((PKSPIN_LOCK)v16, v13);
    IppDereferenceEchoRequest((PVOID)v16);
  }
}
