/*
 * XREFs of LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000EBA4
 * Callers:
 *     DispatchPdoSetPower @ 0x1C0005620 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006A70 (DispatchPdoSetPower_SetParentD0Completion.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DB0 (UsbcReleaseRemoveLock.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0014FA0 (SendSetFeatureControlRequestForFunctionSuspend.c)
 */

void __fastcall LockSendSetFeatureControlRequestForFunctionSuspend(__int64 a1, __int64 a2, _IRP *a3, unsigned int a4)
{
  KSPIN_LOCK *v4; // rdi
  void *v9; // r12
  KIRQL v10; // si
  char *PoolWithTag; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  LARGE_INTEGER Timeout; // [rsp+68h] [rbp+10h] BYREF

  Timeout.QuadPart = 0LL;
  v4 = (KSPIN_LOCK *)(a2 + 440);
  v9 = (void *)(a2 + 416);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 440));
  if ( KeWaitForSingleObject(v9, Executive, 0, 0, &Timeout) )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x43627355u);
    if ( PoolWithTag )
    {
      *(_QWORD *)(PoolWithTag + 12) = 0LL;
      *(_QWORD *)(PoolWithTag + 20) = 0LL;
      *((_DWORD *)PoolWithTag + 7) = 0;
      *((_DWORD *)PoolWithTag + 2) = a4;
      *(_QWORD *)PoolWithTag = a3;
      v12 = PoolWithTag + 16;
      v13 = *(_QWORD **)(a2 + 456);
      if ( *v13 != a2 + 448 )
        __fastfail(3u);
      *v12 = a2 + 448;
      v12[1] = v13;
      *v13 = v12;
      *(_QWORD *)(a2 + 456) = v12;
    }
    else
    {
      PoStartNextPowerIrp(a3);
      a3->IoStatus.Status = 0;
      KeReleaseSpinLock(v4, v10);
      IofCompleteRequest(a3, 0);
      v10 = KeAcquireSpinLockRaiseToDpc(v4);
      UsbcReleaseRemoveLock(a1, (__int64)a3);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
    }
    KeReleaseSpinLock(v4, v10);
  }
  else
  {
    KeReleaseSpinLock(v4, v10);
    SendSetFeatureControlRequestForFunctionSuspend(a1, a2, a3, a4);
    KeSetEvent((PRKEVENT)(a2 + 416), 0, 0);
  }
}
