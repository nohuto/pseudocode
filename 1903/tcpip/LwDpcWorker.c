/*
 * XREFs of LwDpcWorker @ 0x1C0159E90
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C015A05C (LwWorker.c)
 */

void __fastcall LwDpcWorker(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  LwWorker(DeferredContext);
}
