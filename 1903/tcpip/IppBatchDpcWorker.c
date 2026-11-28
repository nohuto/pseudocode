/*
 * XREFs of IppBatchDpcWorker @ 0x1C018A880
 * Callers:
 *     <none>
 * Callees:
 *     IppBatchDpcRecvWorker @ 0x1C018A76C (IppBatchDpcRecvWorker.c)
 *     IppBatchDpcSendWorker @ 0x1C018A7B0 (IppBatchDpcSendWorker.c)
 */

void __fastcall IppBatchDpcWorker(
        struct _KDPC *Dpc,
        _BYTE *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  IppBatchDpcSendWorker((__int64)DeferredContext);
  IppBatchDpcRecvWorker((__int64)DeferredContext);
  *DeferredContext = 0;
}
