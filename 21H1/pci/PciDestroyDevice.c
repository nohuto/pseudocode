/*
 * XREFs of PciDestroyDevice @ 0x1C0001B60
 * Callers:
 *     PciDevice_Remove @ 0x1C0001DA0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C0017810 (PciBus_Remove.c)
 * Callees:
 *     ExpressDestroyPort @ 0x1C0001C94 (ExpressDestroyPort.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C001DA68 (ExpressDestroyCompatibilityPort.c)
 *     PciCfgDestroyRecord @ 0x1C003C618 (PciCfgDestroyRecord.c)
 *     PciRemoveDeviceFromChildList @ 0x1C003C6EC (PciRemoveDeviceFromChildList.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x1C003C74C (ExpressBridgeUnregisterDeviceForAspmCallbacks.c)
 *     ExpressRemoveIntegratedPortFromRootComplex @ 0x1C003C76C (ExpressRemoveIntegratedPortFromRootComplex.c)
 *     PciDebugDevicePowerCallbackDeregister @ 0x1C003C814 (PciDebugDevicePowerCallbackDeregister.c)
 *     ExpressBridgeRequestAriEnable @ 0x1C005FB80 (ExpressBridgeRequestAriEnable.c)
 *     PciFpbPdoDestroyNode @ 0x1C0061E24 (PciFpbPdoDestroyNode.c)
 */

void __fastcall PciDestroyDevice(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // eax
  __int64 v4; // rax
  void *v5; // rdi
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  void (__fastcall *v8)(_QWORD); // rax
  struct _IO_WORKITEM *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  void *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = *(_DWORD *)(a1 + 1628);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v2 & 1) != 0 )
  {
    PciFpbPdoDestroyNode(a1 + 1576);
    v4 = *(_QWORD *)(a1 + 144);
  }
  else
  {
    v4 = v1;
  }
  v5 = *(void **)(v4 + 960);
  if ( v5 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
    if ( *(_BYTE *)(a1 + 1560) )
    {
      v10 = (_QWORD *)(a1 + 1536);
      v11 = *(_QWORD *)(a1 + 1536);
      if ( *(_QWORD *)(v11 + 8) != a1 + 1536 || (v12 = *(_QWORD **)(a1 + 1544), (_QWORD *)*v12 != v10) )
        __fastfail(3u);
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
      *(_QWORD *)(a1 + 1544) = 0LL;
      *(_QWORD *)(a1 + 1560) = 0LL;
      *(_QWORD *)(a1 + 1568) = 0LL;
      *(_QWORD *)(a1 + 1544) = a1 + 1536;
      *v10 = v10;
      *(_QWORD *)(a1 + 1552) = a1;
    }
    KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(a1 + 144) + 960LL), 0, 0);
    KeLeaveCriticalRegion();
  }
  PciDebugDevicePowerCallbackDeregister(a1);
  if ( *(_DWORD *)(a1 + 1040) == 3 )
  {
    v13 = *(void **)(a1 + 936);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0x42696350u);
      *(_QWORD *)(a1 + 936) = 0LL;
    }
    v14 = *(void **)(a1 + 944);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0x42696350u);
      *(_QWORD *)(a1 + 944) = 0LL;
    }
  }
  v6 = *(_QWORD *)(a1 + 208);
  if ( v6 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 32), &LockHandle);
    v15 = *(_QWORD *)(a1 + 208);
    if ( *(_QWORD *)(v15 + 24) == a1 )
      *(_QWORD *)(v15 + 24) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v7 = *(_DWORD **)(a1 + 200);
  if ( v7 )
  {
    if ( (unsigned int)(*v7 - 9) <= 1 )
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 200));
    ExpressBridgeUnregisterDeviceForAspmCallbacks(v7);
    ExpressDestroyPort(v7);
  }
  if ( *(_QWORD *)(a1 + 192) )
    ExpressDestroyCompatibilityPort();
  PciRemoveDeviceFromChildList(a1);
  if ( (*(_DWORD *)(a1 + 1400) & 0x400000LL) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 928LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1400), 0xFFFFFFFFFFBFFFFFuLL);
  }
  v8 = *(void (__fastcall **)(_QWORD))(a1 + 1312);
  if ( v8 )
    v8(*(_QWORD *)(a1 + 1296));
  PciCfgDestroyRecord(a1);
  v9 = *(struct _IO_WORKITEM **)(a1 + 88);
  *(_DWORD *)a1 = 57005;
  IoFreeWorkItem(v9);
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 128));
}
