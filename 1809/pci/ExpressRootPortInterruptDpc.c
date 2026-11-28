/*
 * XREFs of ExpressRootPortInterruptDpc @ 0x1C001E460
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItem @ 0x1C0017D80 (ExpressBridgeEnqueuePassivePmeWorkItem.c)
 *     PciProcessHotPlugInterrupts @ 0x1C001BE14 (PciProcessHotPlugInterrupts.c)
 */

void __fastcall ExpressRootPortInterruptDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        char *SystemArgument2)
{
  __int64 v5; // rbp
  char v6; // si
  bool v7; // zf
  __int64 v8; // rcx
  _QWORD SynchronizeContext[4]; // [rsp+30h] [rbp-38h] BYREF

  v5 = **((_QWORD **)SystemArgument2 + 1);
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), (PVOID)0x74726F50, File, 1u, 0x20u) >= 0 )
  {
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2 + 346, 0, 0);
    if ( (v6 & 1) != 0 )
      ExpressBridgeEnqueuePassivePmeWorkItem((__int64)SystemArgument2, 1);
    if ( (v6 & 2) != 0 )
    {
      memset(SynchronizeContext, 0, sizeof(SynchronizeContext));
      v7 = *((_DWORD *)SystemArgument2 + 355) == 3;
      v8 = *((_QWORD *)SystemArgument2 + 179);
      SynchronizeContext[1] = *((_QWORD *)SystemArgument2 + 170);
      SynchronizeContext[0] = SystemArgument2 + 1384;
      if ( v7 )
        v8 = *(_QWORD *)(v8 + 24);
      KeSynchronizeExecution(
        (PKINTERRUPT)v8,
        (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts,
        SynchronizeContext);
      PciProcessHotPlugInterrupts(*((_QWORD *)SystemArgument2 + 170), (__int64)&SynchronizeContext[2]);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), (PVOID)0x74726F50, 0x20u);
  }
}
