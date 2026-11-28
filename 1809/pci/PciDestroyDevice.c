/*
 * XREFs of PciDestroyDevice @ 0x1C0001A00
 * Callers:
 *     PciDevice_Remove @ 0x1C00015A0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0013A00 (PciBus_Remove.c)
 * Callees:
 *     ExpressDestroyPort @ 0x1C0001B04 (ExpressDestroyPort.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C0019060 (ExpressDestroyCompatibilityPort.c)
 *     PciRemoveDeviceFromChildList @ 0x1C0036548 (PciRemoveDeviceFromChildList.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x1C0036590 (ExpressBridgeUnregisterDeviceForAspmCallbacks.c)
 *     ExpressRemoveIntegratedPortFromRootComplex @ 0x1C00365AC (ExpressRemoveIntegratedPortFromRootComplex.c)
 *     PciDebugDevicePowerCallbackDeregister @ 0x1C0036650 (PciDebugDevicePowerCallbackDeregister.c)
 *     ExpressBridgeSetAriEnable @ 0x1C0058984 (ExpressBridgeSetAriEnable.c)
 *     PciFpbPdoDestroyNode @ 0x1C005A4AC (PciFpbPdoDestroyNode.c)
 */

void __fastcall PciDestroyDevice(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rcx
  void *v4; // rdi
  __int64 v5; // rcx
  _DWORD *v6; // rdi
  void (__fastcall *v7)(_QWORD); // rax
  _DEVICE_OBJECT *v8; // rcx
  _QWORD *v9; // rdi
  __int64 v10; // rax
  _QWORD *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 80);
  v3 = v1;
  if ( (*(_DWORD *)(a1 + 1548) & 1) != 0 )
  {
    PciFpbPdoDestroyNode(a1 + 1496);
    v3 = *(_QWORD *)(a1 + 80);
  }
  v4 = *(void **)(v3 + 896);
  if ( v4 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
    if ( *(_BYTE *)(a1 + 1480) )
    {
      v9 = (_QWORD *)(a1 + 1456);
      v10 = *(_QWORD *)(a1 + 1456);
      if ( *(_QWORD *)(v10 + 8) != a1 + 1456 || (v11 = *(_QWORD **)(a1 + 1464), (_QWORD *)*v11 != v9) )
        __fastfail(3u);
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      memset((void *)(a1 + 1456), 0, 0x28uLL);
      *(_QWORD *)(a1 + 1464) = a1 + 1456;
      *v9 = v9;
      *(_QWORD *)(a1 + 1472) = a1;
    }
    KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(a1 + 80) + 896LL), 0, 0);
    KeLeaveCriticalRegion();
  }
  PciDebugDevicePowerCallbackDeregister(a1);
  if ( *(_DWORD *)(a1 + 976) == 3 )
  {
    v12 = *(void **)(a1 + 872);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0x42696350u);
      *(_QWORD *)(a1 + 872) = 0LL;
    }
    v13 = *(void **)(a1 + 880);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0x42696350u);
      *(_QWORD *)(a1 + 880) = 0LL;
    }
  }
  v5 = *(_QWORD *)(a1 + 144);
  if ( v5 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 32), &LockHandle);
    v14 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v14 + 24) == a1 )
      *(_QWORD *)(v14 + 24) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v6 = *(_DWORD **)(a1 + 136);
  if ( v6 )
  {
    if ( (unsigned int)(*v6 - 9) <= 1 )
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 136));
    ExpressBridgeUnregisterDeviceForAspmCallbacks(v6);
    ExpressDestroyPort(v6);
  }
  if ( *(_QWORD *)(a1 + 128) )
    ExpressDestroyCompatibilityPort();
  PciRemoveDeviceFromChildList(a1);
  if ( !*(_QWORD *)(v1 + 104) && (*(_DWORD *)(a1 + 1336) & 0x400000LL) != 0 )
    ExpressBridgeSetAriEnable(*(_QWORD *)(*(_QWORD *)(v1 + 96) + 672LL), 0LL);
  v7 = *(void (__fastcall **)(_QWORD))(a1 + 1248);
  if ( v7 )
    v7(*(_QWORD *)(a1 + 1232));
  v8 = *(_DEVICE_OBJECT **)(a1 + 64);
  *(_DWORD *)a1 = 57005;
  IoDeleteDevice(v8);
}
