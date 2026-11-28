/*
 * XREFs of Endpoint_OkToResetController @ 0x1C000F76C
 * Callers:
 *     UcxEndpointEventHandler_OkToResetController @ 0x1C0018C20 (UcxEndpointEventHandler_OkToResetController.c)
 *     UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2 @ 0x1C0018C40 (UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_OkToResetController(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  __int64 v4; // rcx
  _IRP *v5; // rbp
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 result; // rax
  KIRQL v9; // dl
  __int64 v10; // rcx

  v1 = (KSPIN_LOCK *)(a1 + 768);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 768));
  v4 = *(_QWORD *)(a1 + 792);
  *(_BYTE *)(a1 + 776) = v3;
  if ( v4 )
  {
    if ( _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
    {
      v5 = *(_IRP **)(a1 + 792);
      v6 = *(_QWORD *)(a1 + 800);
      *(_QWORD *)(a1 + 792) = 0LL;
      *(_QWORD *)(a1 + 800) = 0LL;
      *(_BYTE *)(a1 + 808) = 1;
      v5->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
      *(_DWORD *)(v6 + 112) = 1;
      KeReleaseSpinLock(v1, *(_BYTE *)(a1 + 776));
      v7 = v6 + 80;
      if ( (_FILE_OBJECT *)v7 == v5->Tail.Overlay.CurrentStackLocation->FileObject )
        *(_DWORD *)(v7 - 68) = -1412628480;
      *(_DWORD *)(v7 + 4) = 0;
      v5->IoStatus.Status = 0;
      v5->IoStatus.Information = 0LL;
      IofCompleteRequest(v5, 0);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 2552))(
               WdfDriverGlobals,
               *(_QWORD *)(a1 + 784),
               -300000000LL);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 784));
    *(_QWORD *)(a1 + 784) = 0LL;
    v9 = *(_BYTE *)(a1 + 776);
  }
  else
  {
    v9 = v3;
  }
  KeReleaseSpinLock(v1, v9);
  v10 = *(_QWORD *)(a1 + 64);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 1020), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return StateMachineEngine_EventAdd(v10 + 504, 3957588097LL);
  return result;
}
