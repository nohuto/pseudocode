/*
 * XREFs of PciDestroyDevice @ 0x1C00068F4
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0013FB0 (PciBus_Remove.c)
 * Callees:
 *     ExpressDestroyPort @ 0x1C0006A1C (ExpressDestroyPort.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C0019850 (ExpressDestroyCompatibilityPort.c)
 *     PciRemoveDeviceFromChildList @ 0x1C00482A8 (PciRemoveDeviceFromChildList.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x1C0048304 (ExpressBridgeUnregisterDeviceForAspmCallbacks.c)
 *     ExpressRemoveIntegratedPortFromRootComplex @ 0x1C0048320 (ExpressRemoveIntegratedPortFromRootComplex.c)
 *     PciDebugDevicePowerCallbackDeregister @ 0x1C00483C4 (PciDebugDevicePowerCallbackDeregister.c)
 *     ExpressBridgeRequestAriEnable @ 0x1C005A468 (ExpressBridgeRequestAriEnable.c)
 *     PciFpbPdoDestroyNode @ 0x1C005C210 (PciFpbPdoDestroyNode.c)
 */

void __fastcall PciDestroyDevice(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rax
  void *v4; // rdi
  __int64 v5; // rcx
  _DWORD *v6; // rdi
  void (__fastcall *v7)(_QWORD); // rax
  struct _IO_WORKITEM *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  void *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 128);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (*(_DWORD *)(a1 + 1604) & 1) != 0 )
  {
    PciFpbPdoDestroyNode(a1 + 1552);
    v3 = *(_QWORD *)(a1 + 128);
  }
  else
  {
    v3 = v1;
  }
  v4 = *(void **)(v3 + 944);
  if ( v4 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
    if ( *(_BYTE *)(a1 + 1536) )
    {
      v9 = (_QWORD *)(a1 + 1512);
      v10 = *(_QWORD *)(a1 + 1512);
      if ( *(_QWORD *)(v10 + 8) != a1 + 1512 || (v11 = *(_QWORD **)(a1 + 1520), (_QWORD *)*v11 != v9) )
        __fastfail(3u);
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      *(_QWORD *)(a1 + 1520) = 0LL;
      *(_QWORD *)(a1 + 1536) = 0LL;
      *(_QWORD *)(a1 + 1544) = 0LL;
      *(_QWORD *)(a1 + 1520) = a1 + 1512;
      *v9 = v9;
      *(_QWORD *)(a1 + 1528) = a1;
    }
    KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(a1 + 128) + 944LL), 0, 0);
    KeLeaveCriticalRegion();
  }
  PciDebugDevicePowerCallbackDeregister(a1);
  if ( *(_DWORD *)(a1 + 1024) == 3 )
  {
    v12 = *(void **)(a1 + 920);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0x42696350u);
      *(_QWORD *)(a1 + 920) = 0LL;
    }
    v13 = *(void **)(a1 + 928);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0x42696350u);
      *(_QWORD *)(a1 + 928) = 0LL;
    }
  }
  v5 = *(_QWORD *)(a1 + 192);
  if ( v5 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 32), &LockHandle);
    v14 = *(_QWORD *)(a1 + 192);
    if ( *(_QWORD *)(v14 + 24) == a1 )
      *(_QWORD *)(v14 + 24) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v6 = *(_DWORD **)(a1 + 184);
  if ( v6 )
  {
    if ( (unsigned int)(*v6 - 9) <= 1 )
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 184));
    ExpressBridgeUnregisterDeviceForAspmCallbacks(v6);
    ExpressDestroyPort(v6);
  }
  if ( *(_QWORD *)(a1 + 176) )
    ExpressDestroyCompatibilityPort();
  PciRemoveDeviceFromChildList(a1);
  if ( (*(_DWORD *)(a1 + 1384) & 0x400000LL) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 928LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1384), 0xFFFFFFFFFFBFFFFFuLL);
  }
  v7 = *(void (__fastcall **)(_QWORD))(a1 + 1296);
  if ( v7 )
    v7(*(_QWORD *)(a1 + 1280));
  v8 = *(struct _IO_WORKITEM **)(a1 + 72);
  *(_DWORD *)a1 = 57005;
  IoFreeWorkItem(v8);
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 112));
}
