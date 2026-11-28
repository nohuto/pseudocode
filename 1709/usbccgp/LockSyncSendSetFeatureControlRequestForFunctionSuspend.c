/*
 * XREFs of LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000BF18
 * Callers:
 *     ParentIdleNotificationCallback @ 0x1C00069A0 (ParentIdleNotificationCallback.c)
 *     DispatchPdoPnp @ 0x1C001F200 (DispatchPdoPnp.c)
 *     PdoRemoveDevice @ 0x1C0027E1C (PdoRemoveDevice.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0002FF0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0005400 (WPP_RECORDER_SF_qq.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013108 (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 */

__int64 __fastcall LockSyncSendSetFeatureControlRequestForFunctionSuspend(__int64 a1, __int64 a2, unsigned int a3)
{
  NTSTATUS v6; // esi
  BOOL v7; // r14d
  KIRQL v8; // al
  __int64 **v9; // rdi
  KIRQL v10; // r12
  __int64 *v11; // rax
  __int64 *v12; // rcx
  PIRP *v13; // rdx
  int v14; // eax
  unsigned int *P; // [rsp+88h] [rbp+10h] BYREF
  PRKEVENT Event; // [rsp+98h] [rbp+20h]

  Event = (PRKEVENT)(a2 + 416);
  v6 = KeWaitForSingleObject((PVOID)(a2 + 416), Executive, 0, 0, 0LL);
  if ( !v6 )
  {
    v6 = SyncSendSetFeatureControlRequestForFunctionSuspend(a1, a2, a3);
    v7 = v6 >= 0;
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 440));
    v9 = (__int64 **)(a2 + 448);
    while ( 1 )
    {
      v10 = v8;
      if ( *v9 == (__int64 *)v9 )
        break;
      v11 = *v9;
      if ( (__int64 **)(*v9)[1] != v9 || (v12 = (__int64 *)*v11, *(__int64 **)(*v11 + 8) != v11) )
        __fastfail(3u);
      *v9 = v12;
      v12[1] = (__int64)v9;
      P = (unsigned int *)(v11 - 2);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 440), v10);
      v13 = (PIRP *)P;
      if ( !v7 || P[2] != a3 )
      {
        v14 = SyncSendSetFeatureControlRequestForFunctionSuspend(a1, a2, P[2]);
        v13 = (PIRP *)P;
        if ( v14 >= 0 )
        {
          a3 = P[2];
          v7 = 1;
        }
        else if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)P + 184LL) + 24LL) != 1 )
        {
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a2 + 392),
            2u,
            3u,
            0x55u,
            (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
            *(_QWORD *)(a2 + 224),
            *(_QWORD *)(*(_QWORD *)(a2 + 384) + 40LL));
          IoCancelIrp(*(PIRP *)(*(_QWORD *)(a2 + 384) + 40LL));
          v13 = (PIRP *)P;
        }
      }
      PoStartNextPowerIrp(*v13);
      *(_DWORD *)(*(_QWORD *)P + 48LL) = 0;
      IofCompleteRequest(*(PIRP *)P, 0);
      UsbcReleaseRemoveLock(a1, *(_QWORD *)P);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), *(PVOID *)P, 0x20u);
      ExFreePoolWithTag(&P, 0x43627355u);
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 440));
    }
    KeSetEvent(Event, 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 440), v10);
  }
  return (unsigned int)v6;
}
