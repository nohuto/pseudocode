/*
 * XREFs of ExpressDownstreamSwitchPortInterruptDpc @ 0x1C0022AD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     PciProcessHotPlugInterrupts @ 0x1C0020AFC (PciProcessHotPlugInterrupts.c)
 */

void __fastcall ExpressDownstreamSwitchPortInterruptDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        char *SystemArgument2)
{
  struct _IO_REMOVE_LOCK **v4; // rax
  struct _IO_REMOVE_LOCK *v6; // rbp
  char v7; // si
  struct _KINTERRUPT *v8; // rcx
  __int128 SynchronizeContext; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  v4 = (struct _IO_REMOVE_LOCK **)*((_QWORD *)SystemArgument2 + 1);
  SynchronizeContext = 0LL;
  v10 = 0LL;
  v6 = *v4;
  if ( IoAcquireRemoveLockEx(*v4 + 1, (PVOID)0x74726F50, File, 1u, 0x20u) >= 0 )
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2 + 442, 0, 0);
    if ( (v7 & 8) != 0 )
    {
      _InterlockedIncrement(&dword_1C0032660);
      ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    }
    if ( (v7 & 2) != 0 )
    {
      v8 = (struct _KINTERRUPT *)*((_QWORD *)SystemArgument2 + 233);
      *((_QWORD *)&SynchronizeContext + 1) = *((_QWORD *)SystemArgument2 + 218);
      v10 = 0LL;
      *(_QWORD *)&SynchronizeContext = SystemArgument2 + 1768;
      KeSynchronizeExecution(v8, (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts, &SynchronizeContext);
      PciProcessHotPlugInterrupts(*((_QWORD *)SystemArgument2 + 218), (__int64)&v10);
    }
    IoReleaseRemoveLockEx(v6 + 1, (PVOID)0x74726F50, 0x20u);
  }
}
