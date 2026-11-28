/*
 * XREFs of EQoSHkeDeregister @ 0x1C022BC78
 * Callers:
 *     EQoSHkeUpdateLayerRegistration @ 0x1C01496C0 (EQoSHkeUpdateLayerRegistration.c)
 *     EQoSHkeClientNotifyDetachProvider @ 0x1C022BB20 (EQoSHkeClientNotifyDetachProvider.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     EQoSHkeDereferenceBindingContext @ 0x1C0149688 (EQoSHkeDereferenceBindingContext.c)
 */

__int64 EQoSHkeDeregister()
{
  __int64 v0; // rax

  if ( EQoSHkeBindingContext )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
    if ( EQoSHkeBindingContext && *(_DWORD *)(EQoSHkeBindingContext + 64) == 2 )
    {
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 1;
      ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
      KeLeaveCriticalRegion();
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 16LL))(
        *(_QWORD *)(EQoSHkeBindingContext + 8),
        *(_QWORD *)(EQoSHkeBindingContext + 56));
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
      v0 = EQoSHkeBindingContext;
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
      *(_QWORD *)(v0 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
      KeLeaveCriticalRegion();
      EQoSHkeDereferenceBindingContext();
      return 0LL;
    }
    ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
    KeLeaveCriticalRegion();
  }
  return 3221225635LL;
}
