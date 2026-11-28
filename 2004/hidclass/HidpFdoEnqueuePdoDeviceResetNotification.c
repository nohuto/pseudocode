/*
 * XREFs of HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006080
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidpCallDriver @ 0x1C00038D0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0005F50 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C0006570 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0017140 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C001ED28 (TraceLoggingDeviceResetNotificationFailed.c)
 *     WPP_RECORDER_SF_qdqqdq @ 0x1C001EE04 (WPP_RECORDER_SF_qdqqdq.c)
 */

__int64 __fastcall HidpFdoEnqueuePdoDeviceResetNotification(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  int v6; // edx
  KIRQL v7; // r13
  NTSTATUS v8; // edi
  __int64 v9; // r14
  __int64 **v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  PIRP Irp; // rax
  int v14; // edx
  _IRP *v15; // r15
  int v16; // r8d
  int v17; // r9d
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v21; // rax
  char v22; // al
  int v23; // edx
  int RemlockSize; // [rsp+20h] [rbp-68h]

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      10,
      25,
      (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 235);
  if ( *((_BYTE *)a1 + 1888) == 1 )
  {
    v8 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 3;
      WPP_RECORDER_SF_qdqqd(
        a1[84],
        v6,
        10,
        26,
        (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3,
        1);
    }
    TraceLoggingDeviceResetNotificationFailed(a1);
    goto LABEL_34;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_qdqq(
      a1[84],
      v6,
      10,
      27,
      (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v4 + 48),
      a3);
  }
  v9 = a3 + 168;
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  *(_QWORD *)(a3 + 120) = v4;
  v10 = (__int64 **)a1[238];
  if ( *v10 != a1 + 237 )
    goto LABEL_39;
  *(_QWORD *)v9 = a1 + 237;
  *(_QWORD *)(a3 + 176) = v10;
  *v10 = (__int64 *)v9;
  a1[238] = v9;
  v11 = _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)HidpPdoDeviceResetNotificationCancelRoutine);
  if ( v11 )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), v11);
    v8 = -1073741808;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_26;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qdqqd(
      a1[84],
      v6,
      10,
      28,
      (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v4 + 48),
      a3,
      16);
LABEL_24:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qdqq(
        a1[84],
        v12,
        10,
        32,
        (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3);
    }
LABEL_26:
    v18 = *(_QWORD *)v9;
    if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) == v9 )
    {
      v19 = *(_QWORD **)(a3 + 176);
      if ( *v19 == v9 )
      {
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
LABEL_34:
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 235, v7);
        goto LABEL_35;
      }
    }
LABEL_39:
    __fastfail(3u);
  }
  if ( *((_BYTE *)a1 + 1872) != 1 || a1[239] )
  {
    v8 = 259;
    goto LABEL_34;
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*a1 + 76) - 1, 0);
  v15 = Irp;
  if ( !Irp )
  {
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_qdqqd(
        a1[84],
        v14,
        10,
        29,
        (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3,
        154);
    }
    TraceLoggingIoAllocateIrpFailed((unsigned int)(*(char *)(*a1 + 76) - 1));
    goto LABEL_24;
  }
  v8 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)a1 + 20, Irp, File, 1u, 0x20u);
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqqdq(
        a1[84],
        *(_QWORD *)(v4 + 64),
        v16,
        v17,
        RemlockSize,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        a3,
        v8,
        a1[239]);
    IoFreeIrp(v15);
    goto LABEL_24;
  }
  CurrentStackLocation = v15->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 721459;
  v21 = v15->Tail.Overlay.CurrentStackLocation;
  v21[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&HidpFdoDeviceResetNotificationCompletion;
  v21[-1].Context = a1;
  v21[-1].Control = -32;
  v15->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
  a1[239] = (__int64)v15;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 235, v7);
  v22 = HidpCallDriver(*a1, (ULONG_PTR)v15);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v23) = 4;
    WPP_RECORDER_SF_qdqqd(
      a1[84],
      v23,
      10,
      31,
      (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
      *(_DWORD *)(v4 + 8),
      *(_QWORD *)(v4 + 48),
      (char)v15,
      v22);
  }
  v8 = 259;
LABEL_35:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v23) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v23,
      10,
      33,
      (__int64)&WPP_9fd3685ccadf343f669b5d167151722c_Traceguids);
  }
  return (unsigned int)v8;
}
