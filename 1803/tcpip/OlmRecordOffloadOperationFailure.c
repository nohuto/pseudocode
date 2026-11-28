/*
 * XREFs of OlmRecordOffloadOperationFailure @ 0x1C0103220
 * Callers:
 *     TcpOffloadAbortRequestComplete @ 0x1C010BF80 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C010C3D0 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C010D110 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequestComplete @ 0x1C010D900 (TcpOffloadSendRequestComplete.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 */

void __fastcall OlmRecordOffloadOperationFailure(__int64 a1)
{
  unsigned int LockArray_high; // ebx
  __int64 v2; // rsi

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 704) + 56LL);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 24));
  *(_DWORD *)(v2 + 344) = *(_DWORD *)(v2 + 72) - 1 + *(_DWORD *)(v2 + 128);
  *(_DWORD *)(v2 + 348) = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 24));
}
