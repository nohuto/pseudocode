/*
 * XREFs of HidpFdoPnp @ 0x1C002C080
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C002B1F0 (HidpIrpMajorPnp.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0002350 (HidpCallDriver.c)
 *     CancelAllPingPongIrps @ 0x1C0008480 (CancelAllPingPongIrps.c)
 *     HidpWaitForSignal @ 0x1C000A510 (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000A588 (HIDSM_AddHidsmEvent.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C000B214 (WPP_RECORDER_SF_qqcc.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C0014AD0 (WPP_RECORDER_SF_qqccd.c)
 *     DestroyPingPongs @ 0x1C0014DA8 (DestroyPingPongs.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001C774 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C001CFFC (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpQueryDeviceRelations @ 0x1C002C230 (HidpQueryDeviceRelations.c)
 *     HidpStartDevice @ 0x1C002E170 (HidpStartDevice.c)
 *     HidpCallDriverSynchronous @ 0x1C002E580 (HidpCallDriverSynchronous.c)
 *     HidpRemoveDevice @ 0x1C0033520 (HidpRemoveDevice.c)
 */

__int64 __fastcall HidpFdoPnp(struct _KEVENT *a1, _IRP *a2)
{
  _IRP *v2; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 *p_WaitListHead; // r14
  unsigned __int8 MinorFunction; // di
  int DeviceRelations; // eax
  unsigned int v8; // ebx
  _IO_STACK_LOCATION *v9; // rax
  unsigned int v10; // eax
  int v11; // edx
  unsigned int started; // eax
  _IO_STACK_LOCATION *v14; // rax

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      79,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  p_WaitListHead = (__int64 *)&a1[1].Header.WaitListHead;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (MinorFunction < 7u || MinorFunction >= 0x17u) && (MinorFunction <= 6u || MinorFunction == 23) )
    WPP_RECORDER_SF_qqcc(
      a1[26].Header.WaitListHead.Flink,
      4,
      4,
      80,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
      *p_WaitListHead,
      (char)v2,
      27,
      CurrentStackLocation->MinorFunction);
  if ( MinorFunction == 7 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length )
      goto LABEL_9;
    DeviceRelations = HidpQueryDeviceRelations(a1, v2);
    v8 = DeviceRelations;
    if ( DeviceRelations >= 0 )
    {
      v2->IoStatus.Status = DeviceRelations;
      goto LABEL_9;
    }
LABEL_25:
    v2->IoStatus.Status = v8;
    IofCompleteRequest(v2, 0);
    goto LABEL_11;
  }
  if ( MinorFunction < 8u || MinorFunction >= 0x17u )
  {
    switch ( MinorFunction )
    {
      case 0u:
        started = HidpStartDevice(a1, v2);
        break;
      case 2u:
        v10 = HidpRemoveDevice(&a1[1].Header.WaitListHead, v2);
        goto LABEL_10;
      case 4u:
        KeClearEvent(a1 + 74);
        HIDSM_AddHidsmEvent((__int64)&a1[1].Header.WaitListHead, 2011);
        HidpWaitForSignal(&a1[74], "Stop Device", &a1[1].Header.WaitListHead.Flink);
        CancelAllPingPongIrps((__int64)&a1[1].Header.WaitListHead);
        v14 = v2->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&v14[-1].MajorFunction = *(_OWORD *)&v14->MajorFunction;
        *(_OWORD *)&v14[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v14->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&v14[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v14->Parameters.SetQuota + 6);
        v14[-1].FileObject = v14->FileObject;
        v14[-1].Control = 0;
        started = HidpCallDriverSynchronous(*p_WaitListHead, v2);
        break;
      case 5u:
      case 6u:
        v2->IoStatus.Status = 0;
        goto LABEL_9;
      case 0x17u:
        KeClearEvent(a1 + 74);
        HIDSM_AddHidsmEvent((__int64)&a1[1].Header.WaitListHead, 2015);
        HidpWaitForSignal(&a1[74], "Surprise Remove", &a1[1].Header.WaitListHead.Flink);
        DestroyPingPongs((__int64)&a1[1].Header.WaitListHead);
        HidpFdoDrainDeviceResetNotifications((__int64)&a1[1].Header.WaitListHead);
        HidpFdoDrainDevicePresenceNotifications((__int64)&a1[1].Header.WaitListHead);
        goto LABEL_9;
      default:
        goto LABEL_9;
    }
    v8 = started;
    goto LABEL_25;
  }
LABEL_9:
  v9 = v2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v9[-1].MajorFunction = *(_OWORD *)&v9->MajorFunction;
  *(_OWORD *)&v9[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v9->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v9[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v9->Parameters.SetQuota + 6);
  v9[-1].FileObject = v9->FileObject;
  v9[-1].Control = 0;
  v10 = HidpCallDriver(*p_WaitListHead, (ULONG_PTR)v2);
LABEL_10:
  v8 = v10;
LABEL_11:
  if ( (int)(v8 + 0x80000000) >= 0 && v8 != -1073741637 && (MinorFunction <= 6u || MinorFunction == 23) )
    WPP_RECORDER_SF_qqccd(
      p_WaitListHead[75],
      v11,
      4,
      81,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
      *p_WaitListHead,
      (char)v2,
      27,
      MinorFunction,
      v8);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v11) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      4,
      82,
      (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids);
  }
  return v8;
}
