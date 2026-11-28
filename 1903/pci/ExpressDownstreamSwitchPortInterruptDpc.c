/*
 * XREFs of ExpressDownstreamSwitchPortInterruptDpc @ 0x1C001E380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciProcessHotPlugInterrupts @ 0x1C001C7AC (PciProcessHotPlugInterrupts.c)
 */

void __fastcall ExpressDownstreamSwitchPortInterruptDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        char *SystemArgument2)
{
  struct _IO_REMOVE_LOCK *v5; // rdi
  __int64 v6; // rax
  struct _KINTERRUPT *v7; // rcx
  _OWORD SynchronizeContext[2]; // [rsp+30h] [rbp-38h] BYREF

  memset(SynchronizeContext, 0, sizeof(SynchronizeContext));
  v5 = (struct _IO_REMOVE_LOCK *)**((_QWORD **)SystemArgument2 + 1);
  if ( IoAcquireRemoveLockEx(v5 + 1, (PVOID)0x74726F50, File, 1u, 0x20u) >= 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2 + 352, 0, 0) & 2) != 0 )
    {
      v6 = *((_QWORD *)SystemArgument2 + 173);
      *(_QWORD *)&SynchronizeContext[0] = SystemArgument2 + 1408;
      v7 = (struct _KINTERRUPT *)*((_QWORD *)SystemArgument2 + 183);
      SynchronizeContext[1] = 0LL;
      *((_QWORD *)&SynchronizeContext[0] + 1) = v6;
      KeSynchronizeExecution(v7, (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts, SynchronizeContext);
      PciProcessHotPlugInterrupts(*((_QWORD *)SystemArgument2 + 173), (__int64)&SynchronizeContext[1]);
    }
    IoReleaseRemoveLockEx(v5 + 1, (PVOID)0x74726F50, 0x20u);
  }
}
