/*
 * XREFs of TcpOffloadFlushDelayQueue @ 0x1C010C5C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpOffloadFlushDelayQueue(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v6; // r9

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpFlushDelay(
    LockArray_high,
    MicrosecondCount / 0x3E8,
    (unsigned __int64)(MicrosecondCount - ((MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64)) >> 1,
    v6);
}
