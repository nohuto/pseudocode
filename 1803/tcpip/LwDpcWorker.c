/*
 * XREFs of LwDpcWorker @ 0x1C0124D00
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C0124FD4 (LwWorker.c)
 */

void __fastcall LwDpcWorker(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  LwWorker(DeferredContext);
}
