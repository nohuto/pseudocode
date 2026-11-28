/*
 * XREFs of IPsecRecvPacketQueueInlineWorker @ 0x1C017F0D0
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1C00727B0 (NetioExpandKernelStackAndCallout.c)
 */

NTSTATUS __fastcall IPsecRecvPacketQueueInlineWorker(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  return NetioExpandKernelStackAndCallout(
           gRecvBatchStackBlock,
           (PEXPAND_STACK_CALLOUT)IPSecRecvPacketBatched,
           a2,
           a4,
           HIDWORD(KeGetPcr()[1].LockArray),
           KeGetCurrentIrql());
}
