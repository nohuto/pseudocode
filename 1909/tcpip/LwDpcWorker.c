/*
 * XREFs of LwDpcWorker @ 0x1C0159860
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C0159A2C (LwWorker.c)
 */

void __fastcall LwDpcWorker(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  LwWorker(DeferredContext);
}
