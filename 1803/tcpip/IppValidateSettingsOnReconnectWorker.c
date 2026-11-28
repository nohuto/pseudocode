/*
 * XREFs of IppValidateSettingsOnReconnectWorker @ 0x1C0086110
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppResetAutoConfiguredSettings @ 0x1C007F308 (IppResetAutoConfiguredSettings.c)
 *     IppDetectGatewayReachability @ 0x1C00861B4 (IppDetectGatewayReachability.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

void __fastcall IppValidateSettingsOnReconnectWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v3 = (__int64)Context[1];
  v4 = *((unsigned int *)Context + 4);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 384), &NewIrql);
  if ( (*(_BYTE *)(v3 + 401) & 4) != 0 && *(_QWORD *)(v3 + 72) == v4 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 392));
    KeLowerIrql(NewIrql);
    if ( !(unsigned __int8)IppDetectGatewayReachability(v3) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 384), &LockHandle);
      while ( *(_DWORD *)(v3 + 392) )
        ;
      if ( (*(_BYTE *)(v3 + 401) & 4) != 0 && *(_QWORD *)(v3 + 72) == v4 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20LL,
            &WPP_bc212963bdd53f345e141ddf511e8502_Traceguids,
            *(unsigned int *)(v3 + 8));
        }
        IppResetAutoConfiguredSettings(v3, 0);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 392));
    KeLowerIrql(NewIrql);
  }
  IppDereferenceInterface((PVOID)v3);
}
