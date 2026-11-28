/*
 * XREFs of ExpressRootPortInterruptDpc @ 0x1C0023B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItem @ 0x1C001C674 (ExpressBridgeEnqueuePassivePmeWorkItem.c)
 *     PciProcessHotPlugInterrupts @ 0x1C0020AFC (PciProcessHotPlugInterrupts.c)
 */

void __fastcall ExpressRootPortInterruptDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        char *SystemArgument2)
{
  struct _IO_REMOVE_LOCK **v4; // rax
  struct _IO_REMOVE_LOCK *v6; // rbp
  char v7; // di
  bool v8; // zf
  __int64 v9; // rax
  __int64 v10; // rcx
  __int128 SynchronizeContext; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF

  v4 = (struct _IO_REMOVE_LOCK **)*((_QWORD *)SystemArgument2 + 1);
  SynchronizeContext = 0LL;
  v12 = 0LL;
  v6 = *v4;
  if ( IoAcquireRemoveLockEx(*v4 + 1, (PVOID)0x74726F50, File, 1u, 0x20u) >= 0 )
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2 + 442, 0, 0);
    if ( (v7 & 8) != 0 )
    {
      _InterlockedIncrement(&dword_1C0032660);
      ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    }
    if ( (v7 & 1) != 0 )
      ExpressBridgeEnqueuePassivePmeWorkItem((__int64)SystemArgument2, 1);
    if ( (v7 & 2) != 0 )
    {
      v8 = *((_DWORD *)SystemArgument2 + 451) == 3;
      v9 = *((_QWORD *)SystemArgument2 + 218);
      v10 = *((_QWORD *)SystemArgument2 + 232);
      v12 = 0LL;
      *((_QWORD *)&SynchronizeContext + 1) = v9;
      *(_QWORD *)&SynchronizeContext = SystemArgument2 + 1768;
      if ( v8 )
        v10 = *(_QWORD *)(v10 + 24);
      KeSynchronizeExecution(
        (PKINTERRUPT)v10,
        (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts,
        &SynchronizeContext);
      PciProcessHotPlugInterrupts(*((_QWORD *)SystemArgument2 + 218), (__int64)&v12);
    }
    IoReleaseRemoveLockEx(v6 + 1, (PVOID)0x74726F50, 0x20u);
  }
}
