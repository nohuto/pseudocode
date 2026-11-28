/*
 * XREFs of HidpFdoPnp @ 0x1C0026CA8
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C0026F74 (HidpIrpMajorPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     HidpCallDriver @ 0x1C0007600 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C0008AF8 (WPP_RECORDER_SF_qqcc.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C0008C70 (WPP_RECORDER_SF_qqccd.c)
 *     CancelAllPingPongIrps @ 0x1C00091D4 (CancelAllPingPongIrps.c)
 *     DestroyPingPongs @ 0x1C0009420 (DestroyPingPongs.c)
 *     HidpWaitForSignal @ 0x1C000D18C (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x1C0016D24 (HIDSM_AddHidsmEvent.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001883C (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpCallDriverSynchronous @ 0x1C0026BB8 (HidpCallDriverSynchronous.c)
 *     HidpQueryDeviceRelations @ 0x1C002838C (HidpQueryDeviceRelations.c)
 *     HidpRemoveDevice @ 0x1C002AD28 (HidpRemoveDevice.c)
 *     HidpStartDevice @ 0x1C002B390 (HidpStartDevice.c)
 */

__int64 __fastcall HidpFdoPnp(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 *v5; // rsi
  char MinorFunction; // bp
  _IO_STACK_LOCATION *v7; // rax
  unsigned int v8; // eax
  int v9; // edx
  int DeviceRelations; // eax
  unsigned int v11; // ebx
  _IO_STACK_LOCATION *v12; // rax
  unsigned int started; // eax

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      78,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v5 = (__int64 *)(a1 + 32);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (unsigned __int8)MinorFunction <= 6u || MinorFunction == 23 )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qqcc(
      *(_QWORD *)(a1 + 632),
      (_DWORD)a2,
      4,
      79,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
      *v5,
      (char)v2,
      27,
      CurrentStackLocation->MinorFunction);
  }
  switch ( MinorFunction )
  {
    case 0:
      started = HidpStartDevice(a1, v2);
      goto LABEL_25;
    case 1:
      goto LABEL_16;
    case 2:
      v8 = HidpRemoveDevice(a1 + 32, v2);
      goto LABEL_23;
    case 3:
      goto LABEL_16;
    case 4:
      KeClearEvent((PRKEVENT)(a1 + 1760));
      HIDSM_AddHidsmEvent((__int64)v5, 2011);
      HidpWaitForSignal((PVOID)(a1 + 1760), "Stop Device", (_QWORD *)(a1 + 32));
      CancelAllPingPongIrps((__int64)v5);
      v12 = v2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v12[-1].MajorFunction = *(_OWORD *)&v12->MajorFunction;
      *(_OWORD *)&v12[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v12->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v12[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v12->Parameters.SetQuota + 6);
      v12[-1].FileObject = v12->FileObject;
      v12[-1].Control = 0;
      started = HidpCallDriverSynchronous(*v5, v2);
LABEL_25:
      v11 = started;
      goto LABEL_26;
    case 5:
    case 6:
      v2->IoStatus.Status = 0;
      goto LABEL_16;
  }
  if ( MinorFunction != 7 )
  {
    if ( MinorFunction == 23 )
    {
      KeClearEvent((PRKEVENT)(a1 + 1760));
      HIDSM_AddHidsmEvent((__int64)v5, 2015);
      HidpWaitForSignal((PVOID)(a1 + 1760), "Surprise Remove", (_QWORD *)(a1 + 32));
      DestroyPingPongs((__int64)v5);
      HidpFdoDrainDeviceResetNotifications((__int64)v5);
    }
    goto LABEL_16;
  }
  if ( !CurrentStackLocation->Parameters.Read.Length )
  {
    DeviceRelations = HidpQueryDeviceRelations(a1, v2);
    v11 = DeviceRelations;
    if ( DeviceRelations >= 0 )
    {
      v2->IoStatus.Status = DeviceRelations;
      goto LABEL_16;
    }
LABEL_26:
    v2->IoStatus.Status = v11;
    IofCompleteRequest(v2, 0);
    goto LABEL_27;
  }
LABEL_16:
  v7 = v2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v7[-1].MajorFunction = *(_OWORD *)&v7->MajorFunction;
  *(_OWORD *)&v7[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v7->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v7[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v7->Parameters.SetQuota + 6);
  v7[-1].FileObject = v7->FileObject;
  v7[-1].Control = 0;
  v8 = HidpCallDriver(*v5, (ULONG_PTR)v2);
LABEL_23:
  v11 = v8;
LABEL_27:
  if ( (int)(v11 + 0x80000000) >= 0
    && v11 != -1073741637
    && ((unsigned __int8)MinorFunction <= 6u || MinorFunction == 23) )
  {
    WPP_RECORDER_SF_qqccd(
      v5[75],
      v9,
      4,
      80,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
      *v5,
      (char)v2,
      27,
      MinorFunction,
      v11);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      4,
      81,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
  }
  return v11;
}
