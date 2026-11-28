/*
 * XREFs of sub_1C001FEA0 @ 0x1C001FEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0020D44 @ 0x1C0020D44 (sub_1C0020D44.c)
 *     sub_1C0021214 @ 0x1C0021214 (sub_1C0021214.c)
 */

void __fastcall sub_1C001FEA0(
        struct _KDPC *Dpc,
        _QWORD ***DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  struct _IO_REMOVE_LOCK *v5; // rdi

  v5 = (struct _IO_REMOVE_LOCK *)**DeferredContext[2];
  if ( IoAcquireRemoveLockEx(v5 + 1, 0LL, File, 1u, 0x20u) >= 0 && (int)sub_1C0021214(DeferredContext, 12LL, 0LL) >= 0 )
  {
    sub_1C0020D44(DeferredContext[2]);
    IoReleaseRemoveLockEx(v5 + 1, 0LL, 0x20u);
  }
}
