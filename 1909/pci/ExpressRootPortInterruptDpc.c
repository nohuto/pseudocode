/*
 * XREFs of ExpressRootPortInterruptDpc @ 0x1C001EEF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItem @ 0x1C0018524 (ExpressBridgeEnqueuePassivePmeWorkItem.c)
 *     PciProcessHotPlugInterrupts @ 0x1C001C7AC (PciProcessHotPlugInterrupts.c)
 */

void __fastcall ExpressRootPortInterruptDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        char *SystemArgument2)
{
  struct _IO_REMOVE_LOCK *v5; // rbp
  char v6; // si
  bool v7; // zf
  __int64 v8; // rax
  __int64 v9; // rcx
  _OWORD SynchronizeContext[2]; // [rsp+30h] [rbp-38h] BYREF

  memset(SynchronizeContext, 0, sizeof(SynchronizeContext));
  v5 = (struct _IO_REMOVE_LOCK *)**((_QWORD **)SystemArgument2 + 1);
  if ( IoAcquireRemoveLockEx(v5 + 1, (PVOID)0x74726F50, File, 1u, 0x20u) >= 0 )
  {
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2 + 352, 0, 0);
    if ( (v6 & 1) != 0 )
      ExpressBridgeEnqueuePassivePmeWorkItem((__int64)SystemArgument2, 1);
    if ( (v6 & 2) != 0 )
    {
      v7 = *((_DWORD *)SystemArgument2 + 361) == 3;
      v8 = *((_QWORD *)SystemArgument2 + 173);
      v9 = *((_QWORD *)SystemArgument2 + 182);
      SynchronizeContext[1] = 0LL;
      *((_QWORD *)&SynchronizeContext[0] + 1) = v8;
      *(_QWORD *)&SynchronizeContext[0] = SystemArgument2 + 1408;
      if ( v7 )
        v9 = *(_QWORD *)(v9 + 24);
      KeSynchronizeExecution(
        (PKINTERRUPT)v9,
        (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts,
        SynchronizeContext);
      PciProcessHotPlugInterrupts(*((_QWORD *)SystemArgument2 + 173), (__int64)&SynchronizeContext[1]);
    }
    IoReleaseRemoveLockEx(v5 + 1, (PVOID)0x74726F50, 0x20u);
  }
}
