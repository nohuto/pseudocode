/*
 * XREFs of sub_1C002C280 @ 0x1C002C280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00037F0 @ 0x1C00037F0 (sub_1C00037F0.c)
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000CF1C @ 0x1C000CF1C (sub_1C000CF1C.c)
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C001344C @ 0x1C001344C (sub_1C001344C.c)
 *     sub_1C001382C @ 0x1C001382C (sub_1C001382C.c)
 *     sub_1C001592C @ 0x1C001592C (sub_1C001592C.c)
 *     sub_1C0015F38 @ 0x1C0015F38 (sub_1C0015F38.c)
 *     sub_1C0015F94 @ 0x1C0015F94 (sub_1C0015F94.c)
 *     sub_1C0017970 @ 0x1C0017970 (sub_1C0017970.c)
 *     sub_1C0019AF8 @ 0x1C0019AF8 (sub_1C0019AF8.c)
 *     sub_1C0019B98 @ 0x1C0019B98 (sub_1C0019B98.c)
 *     sub_1C002A008 @ 0x1C002A008 (sub_1C002A008.c)
 *     sub_1C002C164 @ 0x1C002C164 (sub_1C002C164.c)
 *     sub_1C002C1F8 @ 0x1C002C1F8 (sub_1C002C1F8.c)
 *     sub_1C002CAB0 @ 0x1C002CAB0 (sub_1C002CAB0.c)
 *     sub_1C002CE20 @ 0x1C002CE20 (sub_1C002CE20.c)
 *     sub_1C002CF80 @ 0x1C002CF80 (sub_1C002CF80.c)
 */

__int64 __fastcall sub_1C002C280(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT TargetDevice)
{
  __int64 *v4; // rbp
  int v5; // edi
  _QWORD *PoolWithTag; // rsi
  unsigned __int32 v7; // r14d
  int v8; // eax
  ULONG v9; // r12d
  NTSTATUS v10; // eax
  __int64 v11; // rbx
  _UNICODE_STRING v12; // xmm0
  __int64 v13; // r12
  PIRP Irp; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v16; // r8
  __int64 result; // rax
  _IRP *v18; // rcx
  struct _IO_WORKITEM *v19; // rcx
  _DEVICE_OBJECT *v20; // rcx
  PDEVICE_OBJECT SourceDevice; // [rsp+40h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-50h] BYREF
  char v23; // [rsp+B0h] [rbp+18h]
  int v24; // [rsp+B8h] [rbp+20h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v23 = 0;
  SourceDevice = 0LL;
  v4 = sub_1C002C1F8((__int64)DriverObject);
  if ( !v4 )
  {
    v5 = -1073741438;
LABEL_48:
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C001344C(qword_1C00253A8, 2, 2, 25, (__int64)&unk_1C001F528, v5);
    return (unsigned int)v5;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x2CuLL, 0x43646948u);
  if ( !PoolWithTag )
  {
    v5 = -1073741670;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000A390(qword_1C00253A8, 2, 2, 18, (__int64)&unk_1C001F528, (char)DriverObject, 154);
LABEL_45:
    sub_1C002C164((__int64)DriverObject);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v5 >= 0 )
      return (unsigned int)v5;
    goto LABEL_48;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  PoolWithTag[3] = 0LL;
  PoolWithTag[4] = 0LL;
  *((_DWORD *)PoolWithTag + 10) = 0;
  v7 = _InterlockedExchangeAdd(&dword_1C00253A0, 1u);
  v8 = sub_1C00037F0((wchar_t *)PoolWithTag, 0x2AuLL, L"\\Device\\_HID%08x", v7);
  v5 = v8;
  if ( v8 < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000A390(qword_1C00253A8, 2, 2, 19, (__int64)&unk_1C001F528, (char)DriverObject, v8);
    sub_1C0017970();
    goto LABEL_45;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)PoolWithTag);
  v9 = *((_DWORD *)v4 + 6) + 2048;
  v10 = IoCreateDevice(DriverObject, v9, &DestinationString, 0x22u, 0, 0, &SourceDevice);
  v5 = v10;
  if ( v10 < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000A390(qword_1C00253A8, 2, 2, 20, (__int64)&unk_1C001F528, (char)DriverObject, v10);
    sub_1C0019B98();
    goto LABEL_45;
  }
  ObfReferenceObject(SourceDevice);
  v11 = *((_QWORD *)SourceDevice + 8);
  sub_1C00104C0((__m128 *)v11, 0, v9);
  *(_BYTE *)(v11 + 24) = 0;
  v12 = DestinationString;
  *(_QWORD *)(v11 + 16) = v11 + 2048;
  *(_UNICODE_STRING *)(v11 + 216) = v12;
  *(_QWORD *)(v11 + 8) = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  v13 = v11 + 32;
  ++*((_BYTE *)SourceDevice + 76);
  *(_QWORD *)v11 = TargetDevice;
  *(_DWORD *)(v11 + 28) = 1164207176;
  *(_QWORD *)(v11 + 32) = SourceDevice;
  *(_QWORD *)(v11 + 40) = v4;
  *(_DWORD *)(v11 + 208) = 1;
  *(_DWORD *)(v11 + 544) = 1;
  *(_BYTE *)(v11 + 548) = 1;
  *(_DWORD *)(v11 + 240) = 0;
  sub_1C002CF80(v11);
  sub_1C002CE20(v11, TargetDevice);
  sub_1C002CAB0(v11 + 32, TargetDevice);
  sub_1C002A008(v11 + 32, TargetDevice);
  KeInitializeEvent((PRKEVENT)(v11 + 400), NotificationEvent, 1u);
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v11 + 32) + 76LL), 0);
  *(_QWORD *)(v11 + 392) = Irp;
  if ( !Irp )
  {
    v5 = -1073741670;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C001344C(*(_QWORD *)(v11 + 632), 2, 2, 21, (__int64)&unk_1C001F528, 154);
    sub_1C001592C();
LABEL_31:
    if ( v23 )
      sub_1C0015F94(v11 + 32);
    v18 = *(_IRP **)(v11 + 392);
    if ( v18 )
    {
      IoFreeIrp(v18);
      *(_QWORD *)(v11 + 392) = MmBadPointer;
    }
    v19 = *(struct _IO_WORKITEM **)(v11 + 1648);
    if ( v19 )
      IoFreeWorkItem(v19);
    if ( qword_1C00253A8 != *(_QWORD *)(v11 + 632) )
    {
      imp_WppRecorderLogDelete(off_1C0024008);
      *(_QWORD *)(v11 + 632) = 0LL;
    }
    if ( qword_1C00253A8 != *(_QWORD *)(v11 + 640) )
    {
      imp_WppRecorderLogDelete(off_1C0024008);
      *(_QWORD *)(v11 + 640) = 0LL;
    }
    if ( qword_1C00253A8 != *(_QWORD *)(v11 + 648) )
    {
      imp_WppRecorderLogDelete(off_1C0024008);
      *(_QWORD *)(v11 + 648) = 0LL;
    }
    v20 = *(_DEVICE_OBJECT **)(v11 + 8);
    if ( v20 )
    {
      IoDetachDevice(v20);
      ObfDereferenceObject(SourceDevice);
      IoDeleteDevice(SourceDevice);
    }
    goto LABEL_45;
  }
  *(_QWORD *)(v11 + 376) = sub_1C001B1D0;
  *(_QWORD *)(v11 + 384) = v11;
  *(_DWORD *)(v11 + 320) = 1;
  *(_DWORD *)(v11 + 324) = 1;
  *(_QWORD *)(v11 + 328) = MmBadPointer;
  *(_DWORD *)(v11 + 336) = 1;
  *(_QWORD *)(v11 + 464) = MmBadPointer;
  *(_QWORD *)(v11 + 440) = v11 + 432;
  *(_QWORD *)(v11 + 432) = v11 + 432;
  KeInitializeSpinLock((PKSPIN_LOCK)(v11 + 448));
  *(_QWORD *)(v11 + 360) = v11 + 352;
  *(_QWORD *)(v11 + 352) = v11 + 352;
  KeInitializeSpinLock((PKSPIN_LOCK)(v11 + 344));
  *(_DWORD *)(v11 + 472) = v7;
  *(_DWORD *)(v11 + 368) = 0;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v11 + 600), 0x43646948u, 0, 0, 0x20u);
  *(_QWORD *)(v11 + 576) = 0LL;
  *(_DWORD *)(v11 + 584) = 2;
  *(_QWORD *)(v11 + 1816) = 0LL;
  *(_DWORD *)(v11 + 1812) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)(v11 + 1840));
  *(_QWORD *)(v11 + 1864) = v11 + 1856;
  *(_QWORD *)(v11 + 1856) = v11 + 1856;
  *(_BYTE *)(v11 + 1848) = 0;
  *(_QWORD *)(v11 + 1872) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)(v11 + 1880));
  *(_QWORD *)(v11 + 1904) = v11 + 1896;
  *(_QWORD *)(v11 + 1896) = v11 + 1896;
  *(_BYTE *)(v11 + 1888) = 0;
  sub_1C000CF1C(v11 + 32);
  v23 = 1;
  *((_DWORD *)SourceDevice + 12) |= 0x10u;
  *((_DWORD *)SourceDevice + 12) |= 0x2000u;
  *((_DWORD *)SourceDevice + 12) &= ~0x80u;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  *(_QWORD *)(v11 + 1648) = WorkItem;
  if ( !WorkItem )
  {
    v5 = -1073741670;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C001344C(*(_QWORD *)(v11 + 632), 2, 2, 22, (__int64)&unk_1C001F528, 154);
    sub_1C0015F38();
    goto LABEL_31;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)(v11 + 1504));
  *(_DWORD *)(v11 + 1516) = 2000;
  *(_QWORD *)(v11 + 1632) = &off_1C00240A0;
  *(_DWORD *)(v11 + 1544) = 0;
  *(_DWORD *)(v11 + 1640) = 2000;
  *(_QWORD *)(v11 + 1624) = v13;
  KeInitializeEvent((PRKEVENT)(v11 + 1776), NotificationEvent, 1u);
  *(_DWORD *)(v11 + 1800) = 0;
  *(_QWORD *)(v11 + 1936) = 864000000000LL;
  *(_QWORD *)(v11 + 1952) = 864000000000LL;
  *(_DWORD *)(v11 + 1680) = 0;
  *(_BYTE *)(v11 + 1684) = 0;
  v24 = 1;
  if ( *((_BYTE *)v4 + 297) )
    v5 = sub_1C001382C(**(PDEVICE_OBJECT **)(*(_QWORD *)v13 + 64LL), L"FastResumeDisable", v16, &v24);
  if ( *((_BYTE *)v4 + 296) )
    v5 = sub_1C001382C(**(PDEVICE_OBJECT **)(*(_QWORD *)v13 + 64LL), (const WCHAR *)L"PolledDevice", v16, &v24);
  if ( v5 < 0 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C001344C(*(_QWORD *)(v11 + 632), 2, 2, 23, (__int64)&unk_1C001F528, v5);
  result = ((__int64 (__fastcall *)(PDRIVER_OBJECT, PDEVICE_OBJECT))v4[32])(DriverObject, SourceDevice);
  v5 = result;
  if ( (int)result < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C001344C(*(_QWORD *)(v11 + 632), 2, 2, 24, (__int64)&unk_1C001F528, result);
    sub_1C0019AF8();
    goto LABEL_31;
  }
  return result;
}
