/*
 * XREFs of Endpoint_OkToResetController @ 0x1C0010444
 * Callers:
 *     UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2 @ 0x1C0010420 (UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2.c)
 *     UcxEndpointEventHandler_OkToResetController @ 0x1C001D950 (UcxEndpointEventHandler_OkToResetController.c)
 * Callees:
 *     Controller_PendingPrepareForResetOperationComplete @ 0x1C00105A8 (Controller_PendingPrepareForResetOperationComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_OkToResetController(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  __int64 v4; // rcx
  KIRQL v5; // dl
  _IRP *v7; // rbp
  _DWORD *v8; // rsi

  v1 = (KSPIN_LOCK *)(a1 + 768);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 768));
  v4 = *(_QWORD *)(a1 + 792);
  *(_BYTE *)(a1 + 776) = v3;
  if ( !v4 )
  {
    v5 = v3;
LABEL_3:
    KeReleaseSpinLock(v1, v5);
    return Controller_PendingPrepareForResetOperationComplete(*(_QWORD *)(a1 + 64));
  }
  if ( !_InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 784));
    *(_QWORD *)(a1 + 784) = 0LL;
    v5 = *(_BYTE *)(a1 + 776);
    goto LABEL_3;
  }
  v7 = *(_IRP **)(a1 + 792);
  v8 = *(_DWORD **)(a1 + 800);
  *(_QWORD *)(a1 + 792) = 0LL;
  *(_QWORD *)(a1 + 800) = 0LL;
  *(_BYTE *)(a1 + 808) = 1;
  v7->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
  v8[28] = 1;
  KeReleaseSpinLock(v1, *(_BYTE *)(a1 + 776));
  if ( v8 + 20 == (_DWORD *)v7->Tail.Overlay.CurrentStackLocation->FileObject )
    v8[3] = -1412628480;
  v8[21] = 0;
  v7->IoStatus.Status = 0;
  v7->IoStatus.Information = 0LL;
  IofCompleteRequest(v7, 0);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 2552))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 784),
           -300000000LL);
}
