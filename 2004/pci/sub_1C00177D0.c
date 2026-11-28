/*
 * XREFs of sub_1C00177D0 @ 0x1C00177D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001770 @ 0x1C0001770 (sub_1C0001770.c)
 *     sub_1C0005FD4 @ 0x1C0005FD4 (sub_1C0005FD4.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C000E140 @ 0x1C000E140 (sub_1C000E140.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C00184CC @ 0x1C00184CC (sub_1C00184CC.c)
 *     sub_1C001C774 @ 0x1C001C774 (sub_1C001C774.c)
 *     sub_1C001D2E0 @ 0x1C001D2E0 (sub_1C001D2E0.c)
 *     sub_1C00256A4 @ 0x1C00256A4 (sub_1C00256A4.c)
 *     sub_1C003E890 @ 0x1C003E890 (sub_1C003E890.c)
 *     sub_1C0041C6C @ 0x1C0041C6C (sub_1C0041C6C.c)
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 *     sub_1C005D4F4 @ 0x1C005D4F4 (sub_1C005D4F4.c)
 *     sub_1C005FFCC @ 0x1C005FFCC (sub_1C005FFCC.c)
 *     sub_1C0060630 @ 0x1C0060630 (sub_1C0060630.c)
 *     sub_1C00606A4 @ 0x1C00606A4 (sub_1C00606A4.c)
 *     sub_1C0060B44 @ 0x1C0060B44 (sub_1C0060B44.c)
 *     sub_1C0061DD8 @ 0x1C0061DD8 (sub_1C0061DD8.c)
 *     sub_1C0063CC8 @ 0x1C0063CC8 (sub_1C0063CC8.c)
 *     sub_1C0068A7C @ 0x1C0068A7C (sub_1C0068A7C.c)
 */

NTSTATUS __fastcall sub_1C00177D0(_BYTE *Irp, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  KIRQL v6; // al
  __int64 v7; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  KIRQL v11; // dl
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // rdx
  void (__fastcall *v15)(_QWORD, __int64); // rax
  void (__fastcall *v16)(_QWORD); // rax
  struct _IO_REMOVE_LOCK *v17; // rdi
  void *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  _DEVICE_OBJECT *v24; // rbx
  _DEVICE_OBJECT *v25; // rcx

  v4 = *(void **)(a3 + 952);
  if ( v4 )
  {
    sub_1C0068A7C(v4);
    *(_QWORD *)(a3 + 952) = 0LL;
  }
  if ( (*(_DWORD *)(a3 + 1200) & 1) != 0 )
    sub_1C0063CC8(a3 + 1008);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a3 + 136) + 1256LL));
  v7 = *(_QWORD *)(a3 + 528);
  if ( *(_QWORD *)(v7 + 8) != a3 + 528 || (v8 = *(_QWORD **)(a3 + 536), *v8 != a3 + 528) )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a3 + 136) + 1256LL), v6);
  sub_1C0005FD4(a3, 0);
  v9 = *(_QWORD *)(a3 + 144);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 928);
    if ( v10 )
    {
      if ( ((*(_DWORD *)v10 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v10 + 1744) )
        sub_1C00184CC(a3);
    }
  }
  sub_1C00606A4(a3);
  if ( (*(_BYTE *)(a3 + 728) & 0x40) != 0 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 576));
    if ( (*(_DWORD *)(a3 + 728) & 0x400LL) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 576), v11);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x400uLL);
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 576), v11);
      sub_1C000BBD0(a3, 8, v12, v13);
      sub_1C000E140(a3);
    }
    if ( !*(_DWORD *)(a3 + 640) )
    {
      v15 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 912);
      if ( v15 )
      {
        LOBYTE(v14) = 1;
        v15(*(_QWORD *)(a3 + 888), v14);
      }
    }
  }
  v16 = *(void (__fastcall **)(_QWORD))(a3 + 904);
  if ( v16 )
    v16(*(_QWORD *)(a3 + 888));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
  while ( *(_QWORD *)(a3 + 152) )
  {
    v17 = *(struct _IO_REMOVE_LOCK **)(a3 + 152);
    IoAcquireRemoveLockEx(v17 + 5, 0LL, File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx(v17 + 5, 0LL, 0x20u);
    sub_1C0001770((__int64)v17);
  }
  KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  v18 = *(void **)(a3 + 960);
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0x42696350u);
    *(_QWORD *)(a3 + 960) = 0LL;
  }
  sub_1C0060630(a3);
  if ( !(unsigned __int8)sub_1C003E890(a3, 2LL) )
    sub_1C0041DC0(v20, v19);
  sub_1C0041C6C(a3, 2LL);
  sub_1C005FFCC(a3);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, File, 1u, 0x20u);
  v21 = *(_QWORD *)(a3 + 144);
  if ( v21 )
  {
    if ( *(_QWORD *)(v21 + 928) )
    {
      sub_1C001C774();
      sub_1C0061DD8(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 928LL));
      v22 = *(_QWORD *)(*(_QWORD *)(a3 + 144) + 928LL);
      if ( *(_DWORD *)(v22 + 132) )
        WheaRemoveErrorSource(*(unsigned int *)(v22 + 164));
    }
  }
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, 0x20u);
  sub_1C005D4F4(a3);
  v23 = *(_QWORD **)(a3 + 144);
  if ( v23 )
  {
    if ( v23[116] )
    {
      KeFlushQueuedDpcs();
      sub_1C001D2E0(*(PVOID *)(*(_QWORD *)(a3 + 144) + 928LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 144) + 928LL) = 0LL;
      v23 = *(_QWORD **)(a3 + 144);
    }
    ExFreePoolWithTag(v23, 0x42696350u);
    *(_QWORD *)(a3 + 144) = 0LL;
  }
  else
  {
    sub_1C00256A4(a3);
  }
  if ( *(_QWORD *)(a3 + 864) )
    imp_WppRecorderLogDelete(off_1C0034008);
  if ( *(_QWORD *)(a3 + 872) )
    imp_WppRecorderLogDelete(off_1C0034008);
  v24 = *(_DEVICE_OBJECT **)(a3 + 272);
  IoDetachDevice(v24);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a3 + 64));
  v25 = *(_DEVICE_OBJECT **)(a3 + 264);
  *(_QWORD *)(a3 + 64) = 0LL;
  IoDeleteDevice(v25);
  if ( _InterlockedExchangeAdd(&dword_1C0035BC8, 0xFFFFFFFF) == 1 )
  {
    sub_1C0060B44(*((_QWORD *)DeviceObject + 8));
    IoDeleteDevice(DeviceObject);
    DeviceObject = 0LL;
  }
  ++Irp[67];
  *((_QWORD *)Irp + 23) += 72LL;
  *((_DWORD *)Irp + 12) = 0;
  return IofCallDriver(v24, (PIRP)Irp);
}
