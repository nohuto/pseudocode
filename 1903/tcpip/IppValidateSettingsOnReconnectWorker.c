/*
 * XREFs of IppValidateSettingsOnReconnectWorker @ 0x1C00930E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     IppDetectGatewayReachability @ 0x1C00931AC (IppDetectGatewayReachability.c)
 *     IppResetAutoConfiguredSettings @ 0x1C0093D90 (IppResetAutoConfiguredSettings.c)
 *     McTemplateK0q @ 0x1C014EB9C (McTemplateK0q.c)
 */

void __fastcall IppValidateSettingsOnReconnectWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM **Context)
{
  struct _IO_WORKITEM *v2; // rcx
  struct _IO_WORKITEM *v3; // rdi
  __int64 v5; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v2 = *Context;
  v3 = Context[1];
  v5 = *((unsigned int *)Context + 4);
  memset(&LockHandle, 0, sizeof(LockHandle));
  IoFreeWorkItem(v2);
  ExFreePoolWithTag(Context, 0);
  RtlAcquireReadLock((volatile signed __int32 *)v3 + 96, &NewIrql);
  if ( (*((_BYTE *)v3 + 401) & 4) != 0 && *((_QWORD *)v3 + 9) == v5 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v3 + 98);
    KeLowerIrql(NewIrql);
    if ( !(unsigned __int8)IppDetectGatewayReachability(v3) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3 + 48, &LockHandle);
      while ( *((_DWORD *)v3 + 98) )
        ;
      if ( (*((_BYTE *)v3 + 401) & 4) != 0 && *((_QWORD *)v3 + 9) == v5 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9D & 2) != 0 )
          McTemplateK0q(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_IP_VALIDATE_SETTINGS_ON_RECONNECT,
            &MICROSOFT_TCPIP_PROVIDER,
            *((unsigned int *)v3 + 2));
        IppResetAutoConfiguredSettings(v3, 0LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)v3 + 98);
    KeLowerIrql(NewIrql);
  }
  IppDereferenceInterface(v3);
}
