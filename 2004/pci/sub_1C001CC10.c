/*
 * XREFs of sub_1C001CC10 @ 0x1C001CC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C001CC10(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  if ( DeferredContext )
  {
    KeSetEvent((PRKEVENT)DeferredContext + 8, 0, 0);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeferredContext + 1, 0LL, 0x20u);
  }
}
