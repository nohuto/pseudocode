/*
 * XREFs of LwDpcWorker @ 0x1C01584D0
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C015869C (LwWorker.c)
 */

void __fastcall LwDpcWorker(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  LwWorker(DeferredContext);
}
