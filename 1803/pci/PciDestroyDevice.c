/*
 * XREFs of PciDestroyDevice @ 0x1C00070B4
 * Callers:
 *     PciDevice_Remove @ 0x1C0006CB0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C00132B0 (PciBus_Remove.c)
 * Callees:
 *     ExpressDestroyPort @ 0x1C00071A0 (ExpressDestroyPort.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C00180F8 (ExpressDestroyCompatibilityPort.c)
 *     PciRemoveDeviceFromChildList @ 0x1C00425EC (PciRemoveDeviceFromChildList.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallback @ 0x1C0042634 (ExpressBridgeUnregisterDeviceForAspmCallback.c)
 *     ExpressRemoveIntegratedPortFromRootComplex @ 0x1C0042650 (ExpressRemoveIntegratedPortFromRootComplex.c)
 *     PciDebugDevicePowerCallbackDeregister @ 0x1C00426E0 (PciDebugDevicePowerCallbackDeregister.c)
 *     ExpressBridgeSetAriEnable @ 0x1C00528D8 (ExpressBridgeSetAriEnable.c)
 */

void __fastcall PciDestroyDevice(__int64 a1)
{
  _QWORD *v1; // rsi
  void *v3; // rdi
  __int64 v4; // rcx
  _DWORD *v5; // rdi
  void (__fastcall *v6)(_QWORD); // rax
  _DEVICE_OBJECT *v7; // rcx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD **)(a1 + 80);
  v3 = (void *)v1[109];
  if ( v3 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v3, Executive, 0, 0, 0LL);
    if ( *(_BYTE *)(a1 + 1472) )
    {
      v8 = (_QWORD *)(a1 + 1448);
      v9 = *(_QWORD *)(a1 + 1448);
      if ( *(_QWORD *)(v9 + 8) != a1 + 1448 || (v10 = *(_QWORD **)(a1 + 1456), (_QWORD *)*v10 != v8) )
        __fastfail(3u);
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      memset((void *)(a1 + 1448), 0, 0x28uLL);
      *(_QWORD *)(a1 + 1456) = a1 + 1448;
      *v8 = v8;
      *(_QWORD *)(a1 + 1464) = a1;
    }
    KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(a1 + 80) + 872LL), 0, 0);
    KeLeaveCriticalRegion();
  }
  PciDebugDevicePowerCallbackDeregister(a1);
  if ( *(_DWORD *)(a1 + 976) == 3 )
  {
    v11 = *(void **)(a1 + 872);
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0x42696350u);
      *(_QWORD *)(a1 + 872) = 0LL;
    }
    v12 = *(void **)(a1 + 880);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0x42696350u);
      *(_QWORD *)(a1 + 880) = 0LL;
    }
  }
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 32), &LockHandle);
    v13 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v13 + 24) == a1 )
      *(_QWORD *)(v13 + 24) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v5 = *(_DWORD **)(a1 + 136);
  if ( v5 )
  {
    if ( (unsigned int)(*v5 - 9) <= 1 )
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 136));
    ExpressBridgeUnregisterDeviceForAspmCallback(v5);
    ExpressDestroyPort(v5);
  }
  if ( *(_QWORD *)(a1 + 128) )
    ExpressDestroyCompatibilityPort();
  PciRemoveDeviceFromChildList(a1);
  if ( !v1[13] && (*(_DWORD *)(a1 + 1328) & 0x400000LL) != 0 )
    ExpressBridgeSetAriEnable(*(_QWORD *)(v1[12] + 672LL), 0LL);
  v6 = *(void (__fastcall **)(_QWORD))(a1 + 1248);
  if ( v6 )
    v6(*(_QWORD *)(a1 + 1232));
  v7 = *(_DEVICE_OBJECT **)(a1 + 64);
  *(_DWORD *)a1 = 57005;
  IoDeleteDevice(v7);
}
