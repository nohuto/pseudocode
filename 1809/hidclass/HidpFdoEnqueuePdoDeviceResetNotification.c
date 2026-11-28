/*
 * XREFs of HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006E20
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0002350 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C0007240 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0007370 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0015058 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C001CA34 (TraceLoggingDeviceResetNotificationFailed.c)
 *     WPP_RECORDER_SF_qdqqdq @ 0x1C001CB10 (WPP_RECORDER_SF_qdqqdq.c)
 */

__int64 __fastcall HidpFdoEnqueuePdoDeviceResetNotification(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  KIRQL v6; // r12
  __int64 v7; // rdx
  int v8; // r8d
  __int64 v9; // r10
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // r14
  __int64 **v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // ebp
  int v16; // edx
  PIRP Irp; // rax
  int v19; // edx
  _IRP *v20; // r13
  NTSTATUS v21; // eax
  int v22; // r8d
  int v23; // r9d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v25; // rax
  char v26; // al
  int v27; // edx
  int v28; // edx
  __int64 v29; // rcx
  _QWORD *v30; // rax
  int RemlockSize; // [rsp+20h] [rbp-68h]

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      10,
      25,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids);
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 226);
  v7 = *(_QWORD *)(v4 + 48);
  v8 = *(_DWORD *)(v4 + 8);
  v9 = *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL);
  v10 = a1[75];
  if ( *((_BYTE *)a1 + 1816) == 1 )
  {
    v15 = -1073741823;
    LOBYTE(v7) = 3;
    WPP_RECORDER_SF_qdqqd(
      v10,
      v7,
      10,
      26,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
      v9,
      v8,
      *(_QWORD *)(v4 + 48),
      a3,
      1);
    TraceLoggingDeviceResetNotificationFailed(a1);
    goto LABEL_9;
  }
  LOBYTE(v7) = 4;
  WPP_RECORDER_SF_qdqq(
    v10,
    v7,
    10,
    27,
    (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
    v9,
    v8,
    *(_QWORD *)(v4 + 48),
    a3);
  v12 = a3 + 168;
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  *(_QWORD *)(a3 + 120) = v4;
  v13 = (__int64 **)a1[229];
  if ( *v13 != a1 + 228 )
LABEL_23:
    __fastfail(3u);
  *(_QWORD *)v12 = a1 + 228;
  *(_QWORD *)(a3 + 176) = v13;
  *v13 = (__int64 *)v12;
  a1[229] = v12;
  v14 = _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&HidpPdoDeviceResetNotificationCancelRoutine);
  if ( v14 )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), v14);
    v15 = -1073741808;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qdqqd(
      a1[75],
      v11,
      10,
      28,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v4 + 48),
      a3,
      16);
LABEL_20:
    LOBYTE(v28) = 2;
    WPP_RECORDER_SF_qdqq(
      a1[75],
      v28,
      10,
      32,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v4 + 48),
      a3);
    v29 = *(_QWORD *)v12;
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) == v12 )
    {
      v30 = *(_QWORD **)(a3 + 176);
      if ( *v30 == v12 )
      {
        *v30 = v29;
        *(_QWORD *)(v29 + 8) = v30;
        goto LABEL_9;
      }
    }
    goto LABEL_23;
  }
  if ( *((_BYTE *)a1 + 1800) != 1 || a1[230] )
  {
    v15 = 259;
LABEL_9:
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 226, v6);
    goto LABEL_10;
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*a1 + 76) - 1, 0);
  v20 = Irp;
  if ( !Irp )
  {
    v15 = -1073741670;
    LOBYTE(v19) = 2;
    WPP_RECORDER_SF_qdqqd(
      a1[75],
      v19,
      10,
      29,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v4 + 48),
      a3,
      154);
    TraceLoggingIoAllocateIrpFailed((unsigned int)(*(char *)(*a1 + 76) - 1));
    goto LABEL_20;
  }
  v21 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 71), Irp, File, 1u, 0x20u);
  v15 = v21;
  if ( v21 < 0 )
  {
    WPP_RECORDER_SF_qdqqdq(
      a1[75],
      *(_QWORD *)(v4 + 64),
      v22,
      v23,
      RemlockSize,
      *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v4 + 48),
      a3,
      v21,
      a1[230]);
    IoFreeIrp(v20);
    goto LABEL_20;
  }
  CurrentStackLocation = v20->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 721459;
  v25 = v20->Tail.Overlay.CurrentStackLocation;
  v25[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&HidpFdoDeviceResetNotificationCompletion;
  v25[-1].Context = a1;
  v25[-1].Control = -32;
  v20->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
  a1[230] = (__int64)v20;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 226, v6);
  v26 = HidpCallDriver(*a1, (ULONG_PTR)v20);
  LOBYTE(v27) = 4;
  WPP_RECORDER_SF_qdqqd(
    a1[75],
    v27,
    10,
    31,
    (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
    *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
    *(_DWORD *)(v4 + 8),
    *(_QWORD *)(v4 + 48),
    (char)v20,
    v26);
  v15 = 259;
LABEL_10:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v16) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v16,
      10,
      33,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids);
  }
  return v15;
}
