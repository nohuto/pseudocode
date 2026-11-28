/*
 * XREFs of HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0018ACC
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqd @ 0x1C0002BD0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     HidpCallDriver @ 0x1C0007600 (HidpCallDriver.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C000A3A8 (TraceLoggingIoAllocateIrpFailed.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C000B5EC (WPP_RECORDER_SF_qdqq.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C00190EC (TraceLoggingDeviceResetNotificationFailed.c)
 *     WPP_RECORDER_SF_qdqqdq @ 0x1C00191C8 (WPP_RECORDER_SF_qdqqdq.c)
 */

__int64 __fastcall HidpFdoEnqueuePdoDeviceResetNotification(__int64 a1, __int64 a2, __int64 a3)
{
  _IRP *v4; // r15
  char v5; // r12
  __int64 v6; // rsi
  KIRQL v8; // al
  __int64 v9; // rdx
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // r10
  int v13; // edi
  int v14; // edx
  __int64 *v15; // r14
  __int64 **v16; // rcx
  __int64 v17; // rax
  PIRP Irp; // rax
  int v19; // edx
  ULONGLONG v20; // rdx
  NTSTATUS v21; // eax
  int v22; // r8d
  int v23; // r9d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v25; // rax
  char v26; // al
  int v27; // edx
  int v28; // edx
  __int64 *v29; // rcx
  __int64 **v30; // rax
  int RemlockSize; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]

  v4 = 0LL;
  v5 = 0;
  v6 = a2;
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
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v9 = *(_QWORD *)(v6 + 48);
  v10 = *(_DWORD *)(v6 + 8);
  v11 = *(_QWORD *)(a1 + 600);
  NewIrql = v8;
  v12 = *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL);
  if ( *(_BYTE *)(a1 + 1800) != 1 )
  {
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_qdqq(
      v11,
      v9,
      10,
      27,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
      v12,
      v10,
      *(_QWORD *)(v6 + 48),
      a3);
    v15 = (__int64 *)(a3 + 168);
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
    *(_QWORD *)(a3 + 120) = v6;
    v16 = *(__int64 ***)(a1 + 1816);
    if ( *v16 != (__int64 *)(a1 + 1808) )
      __fastfail(3u);
    *v15 = a1 + 1808;
    *(_QWORD *)(a3 + 176) = v16;
    *v16 = v15;
    *(_QWORD *)(a1 + 1816) = v15;
    v17 = _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&HidpPdoDeviceResetNotificationCancelRoutine);
    if ( v17 )
    {
      _InterlockedExchange64((volatile __int64 *)(a3 + 104), v17);
      v13 = -1073741808;
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_qdqqd(
        *(_QWORD *)(a1 + 600),
        v14,
        10,
        28,
        (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        16);
      goto LABEL_20;
    }
    if ( *(_BYTE *)(a1 + 1784) != 1 || *(_QWORD *)(a1 + 1824) )
    {
      v13 = 259;
    }
    else
    {
      Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)a1 + 76LL) - 1, 0);
      v4 = Irp;
      if ( !Irp )
      {
        v13 = -1073741670;
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_qdqqd(
          *(_QWORD *)(a1 + 600),
          v19,
          10,
          29,
          (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          a3,
          154);
        TraceLoggingIoAllocateIrpFailed(
          (const struct _TlgProvider_t *)(unsigned int)(*(char *)(*(_QWORD *)a1 + 76LL) - 1),
          v20);
        goto LABEL_20;
      }
      v5 = 1;
      v21 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 568), Irp, File, 1u, 0x20u);
      v13 = v21;
      if ( v21 >= 0 )
      {
        CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].MajorFunction = 15;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 721459;
        v25 = v4->Tail.Overlay.CurrentStackLocation;
        v25[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpFdoDeviceResetNotificationCompletion;
        v25[-1].Context = (void *)a1;
        v25[-1].Control = -32;
        v4->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
        *(_QWORD *)(a1 + 1824) = v4;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), NewIrql);
        v26 = HidpCallDriver(*(_QWORD *)a1, (ULONG_PTR)v4);
        LOBYTE(v27) = 4;
        WPP_RECORDER_SF_qdqqd(
          *(_QWORD *)(a1 + 600),
          v27,
          10,
          31,
          (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v4,
          v26);
        v13 = 259;
        goto LABEL_24;
      }
      WPP_RECORDER_SF_qdqqdq(
        *(_QWORD *)(a1 + 600),
        *(_QWORD *)(v6 + 64),
        v22,
        v23,
        RemlockSize,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        v21,
        *(_QWORD *)(a1 + 1824));
    }
    if ( v13 >= 0 )
      goto LABEL_23;
    if ( v5 )
      IoFreeIrp(v4);
LABEL_20:
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_qdqq(
      *(_QWORD *)(a1 + 600),
      v14,
      10,
      32,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      a3);
    v29 = (__int64 *)*v15;
    if ( *(__int64 **)(*v15 + 8) != v15 || (v30 = *(__int64 ***)(a3 + 176), *v30 != v15) )
      __fastfail(3u);
    *v30 = v29;
    v29[1] = (__int64)v30;
    goto LABEL_23;
  }
  v13 = -1073741823;
  LOBYTE(v9) = 3;
  WPP_RECORDER_SF_qdqqd(
    v11,
    v9,
    10,
    26,
    (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
    v12,
    v10,
    *(_QWORD *)(v6 + 48),
    a3,
    1);
  TraceLoggingDeviceResetNotificationFailed(a1);
LABEL_23:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), NewIrql);
LABEL_24:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v28) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v28,
      10,
      33,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids);
  }
  return (unsigned int)v13;
}
