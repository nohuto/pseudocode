/*
 * XREFs of LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000ED50
 * Callers:
 *     ParentIdleNotificationCallback @ 0x1C000A320 (ParentIdleNotificationCallback.c)
 *     DispatchPdoPnp @ 0x1C00211E0 (DispatchPdoPnp.c)
 *     PdoRemoveDevice @ 0x1C002B06C (PdoRemoveDevice.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DB0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00063F0 (WPP_RECORDER_SF_qq.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C001521C (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 */

__int64 __fastcall LockSyncSendSetFeatureControlRequestForFunctionSuspend(__int64 a1, _QWORD *a2, unsigned int a3)
{
  NTSTATUS v6; // ebp
  BOOL v7; // r13d
  KIRQL v8; // al
  _QWORD **v9; // rsi
  _QWORD *v10; // rdi
  KIRQL v11; // r14
  _QWORD *v12; // rax
  __int64 v13; // r14
  struct _KEVENT *Event; // [rsp+88h] [rbp+10h]

  Event = (struct _KEVENT *)(a2 + 52);
  v6 = KeWaitForSingleObject(a2 + 52, Executive, 0, 0, 0LL);
  if ( !v6 )
  {
    v6 = SyncSendSetFeatureControlRequestForFunctionSuspend(a1, a2, a3);
    v7 = v6 >= 0;
    v8 = KeAcquireSpinLockRaiseToDpc(a2 + 55);
    v9 = (_QWORD **)(a2 + 56);
    while ( 1 )
    {
      v10 = *v9;
      v11 = v8;
      if ( *v9 == v9 )
        break;
      if ( (_QWORD **)v10[1] != v9 || (v12 = (_QWORD *)*v10, *(_QWORD **)(*v10 + 8LL) != v10) )
        __fastfail(3u);
      *v9 = v12;
      v12[1] = v9;
      KeReleaseSpinLock(a2 + 55, v11);
      if ( v7 && *((_DWORD *)v10 - 2) == a3 )
      {
        v13 = a1;
      }
      else
      {
        v13 = a1;
        if ( (int)SyncSendSetFeatureControlRequestForFunctionSuspend(a1, a2, *((unsigned int *)v10 - 2)) >= 0 )
        {
          a3 = *((_DWORD *)v10 - 2);
          v7 = 1;
        }
        else if ( *(_DWORD *)(*(_QWORD *)(*(v10 - 2) + 184LL) + 24LL) != 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qq(
              a2[49],
              2u,
              3u,
              0x55u,
              (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids,
              a2[28],
              *(_QWORD *)(a2[48] + 40LL));
          IoCancelIrp(*(PIRP *)(a2[48] + 40LL));
        }
      }
      PoStartNextPowerIrp((PIRP)*(v10 - 2));
      *(_DWORD *)(*(v10 - 2) + 48LL) = 0;
      IofCompleteRequest((PIRP)*(v10 - 2), 0);
      UsbcReleaseRemoveLock(v13, *(v10 - 2));
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v13 + 200), (PVOID)*(v10 - 2), 0x20u);
      ExFreePoolWithTag(v10 - 2, 0x43627355u);
      v8 = KeAcquireSpinLockRaiseToDpc(a2 + 55);
    }
    KeSetEvent(Event, 0, 0);
    KeReleaseSpinLock(a2 + 55, v11);
  }
  return (unsigned int)v6;
}
