/*
 * XREFs of ExpressDownstreamSwitchPortInterruptDpc @ 0x1C001D900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciProcessHotPlugInterrupts @ 0x1C001BE14 (PciProcessHotPlugInterrupts.c)
 */

void __fastcall ExpressDownstreamSwitchPortInterruptDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        char *SystemArgument2)
{
  __int64 v5; // rsi
  struct _KINTERRUPT *v6; // rcx
  _QWORD SynchronizeContext[4]; // [rsp+30h] [rbp-38h] BYREF

  v5 = **((_QWORD **)SystemArgument2 + 1);
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), (PVOID)0x74726F50, File, 1u, 0x20u) >= 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2 + 346, 0, 0) & 2) != 0 )
    {
      memset(SynchronizeContext, 0, sizeof(SynchronizeContext));
      v6 = (struct _KINTERRUPT *)*((_QWORD *)SystemArgument2 + 180);
      SynchronizeContext[1] = *((_QWORD *)SystemArgument2 + 170);
      SynchronizeContext[0] = SystemArgument2 + 1384;
      KeSynchronizeExecution(v6, (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts, SynchronizeContext);
      PciProcessHotPlugInterrupts(*((_QWORD *)SystemArgument2 + 170), (__int64)&SynchronizeContext[2]);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), (PVOID)0x74726F50, 0x20u);
  }
}
