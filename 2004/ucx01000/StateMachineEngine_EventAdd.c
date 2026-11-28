/*
 * XREFs of StateMachineEngine_EventAdd @ 0x1C0007310
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00021D0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     UsbDevice_Disconnect @ 0x1C0005AB0 (UsbDevice_Disconnect.c)
 *     Endpoint_Delete @ 0x1C0005D10 (Endpoint_Delete.c)
 *     UrbHandler_AbortPipe @ 0x1C0005D60 (UrbHandler_AbortPipe.c)
 *     RootHub_Pdo_EvtD0Entry @ 0x1C0005F80 (RootHub_Pdo_EvtD0Entry.c)
 *     RootHub_Pdo_EvtD0Exit @ 0x1C0006060 (RootHub_Pdo_EvtD0Exit.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00061C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     _UcxEndpointPurgeComplete @ 0x1C0006E10 (_UcxEndpointPurgeComplete.c)
 *     Endpoint_ResetCompleteFromHcd @ 0x1C0006FBC (Endpoint_ResetCompleteFromHcd.c)
 *     _UcxEndpointAbortComplete @ 0x1C0007070 (_UcxEndpointAbortComplete.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00070C0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     UsbDevice_ResetFromHub @ 0x1C0007970 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_AddEventForEndpoints @ 0x1C0007B44 (UsbDevice_AddEventForEndpoints.c)
 *     UsbDevice_DisableFromHub @ 0x1C0007BB4 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C00081C8 (UsbDevice_TreePurgeFromHub.c)
 *     Controller_PrepareUsbDevicesAndEndpointsForControllerReset @ 0x1C0008690 (Controller_PrepareUsbDevicesAndEndpointsForControllerReset.c)
 *     UsbDevice_Delete @ 0x1C0008810 (UsbDevice_Delete.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0008B6C (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     _UcxControllerSetFailed @ 0x1C0008CD0 (_UcxControllerSetFailed.c)
 *     Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete @ 0x1C0008DC0 (Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete.c)
 *     Usbd_BusQueryBusTime @ 0x1C00090F0 (Usbd_BusQueryBusTime.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C0009490 (Controller_GetCurrentFrameNumber.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0009AE0 (RootHub_EvtControlTxHandler.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C000A370 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_PortChanged @ 0x1C000BE4C (RootHub_PortChanged.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000CD20 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     UsbDevice_Create @ 0x1C000EDE0 (UsbDevice_Create.c)
 *     Controller_PendingPrepareForResetOperationComplete @ 0x1C00105A8 (Controller_PendingPrepareForResetOperationComplete.c)
 *     UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale @ 0x1C00111D0 (UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale.c)
 *     RootHub_PortChangedWorkItem @ 0x1C0014DC0 (RootHub_PortChangedWorkItem.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C00175DC (UsbDevice_ResetCompleteFromHcd.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C0018DB0 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     _UcxControllerNeedsReset @ 0x1C001C740 (_UcxControllerNeedsReset.c)
 *     _UcxControllerResetComplete @ 0x1C001C970 (_UcxControllerResetComplete.c)
 *     StateMachineEngine_OnPassive @ 0x1C001D540 (StateMachineEngine_OnPassive.c)
 *     ControllerResetStateEntryFunc_PrepareForReset @ 0x1C001D66C (ControllerResetStateEntryFunc_PrepareForReset.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C001F2CC (USBPORTStyle_UserGetBusStatistics0.c)
 *     Xrb_UrbCompletion @ 0x1C0020B40 (Xrb_UrbCompletion.c)
 * Callees:
 *     Controller_ForwardProgressWorkItemEnqueue @ 0x1C000CBB0 (Controller_ForwardProgressWorkItemEnqueue.c)
 *     Ucx_DbgBreak @ 0x1C0012E78 (Ucx_DbgBreak.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StateMachineEngine_EventAdd(_QWORD *a1, unsigned int a2)
{
  char v4; // r13
  KIRQL v5; // r12
  void (__fastcall *v6)(_QWORD, __int64, _QWORD *, _QWORD); // rax
  __int64 v7; // rdx
  char v8; // cl
  int *v9; // r14
  unsigned int v10; // ebx
  unsigned __int8 v11; // bp
  __int64 (__fastcall *v12)(_QWORD); // rsi
  __int64 v13; // rdx
  int *v14; // rdx
  __int64 v15; // rcx
  int j; // eax
  bool v17; // zf
  int *v18; // rcx
  int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  char v23; // al
  __int64 v24; // r9
  unsigned int i; // eax
  int v26; // edx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // [rsp+20h] [rbp-38h]
  int v33; // [rsp+20h] [rbp-38h]

  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
  *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 385) + 80) = a2;
  v6 = (void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD))a1[50];
  v7 = *a1;
  *((_BYTE *)a1 + 385) = (*((_BYTE *)a1 + 385) + 1) & 0xF;
  v6(0LL, v7, a1, a2);
  v8 = *((_BYTE *)a1 + 389);
  v9 = (int *)a1[4];
  if ( (v8 & 1) != 0 && a2 == -337444832 && (v9[4] & 1) == 0 )
  {
    v11 = 0;
    goto LABEL_36;
  }
  v10 = -337444785;
  if ( (v8 & 2) != 0 )
  {
    if ( a2 == -337379311 )
    {
      if ( (v8 & 4) != 0 )
      {
        v11 = 0;
        goto LABEL_36;
      }
      *((_BYTE *)a1 + 389) = v8 | 4;
      goto LABEL_6;
    }
    if ( a2 == -337379247 )
    {
      if ( (v8 & 8) != 0 )
      {
        v11 = 0;
        goto LABEL_36;
      }
      *((_BYTE *)a1 + 389) = v8 | 8;
    }
  }
  v11 = 1;
  if ( a2 == -337444785 )
  {
    if ( !*((_BYTE *)a1 + 387) || !*((_BYTE *)a1 + 386) )
    {
      ++*((_DWORD *)a1 + 98);
      Ucx_DbgBreak(
        "On recieving UcxEndpointEventControllerResetComplete State machine should be in a Paused State",
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
      goto LABEL_36;
    }
  }
  else
  {
    if ( a2 != -337641457 )
    {
LABEL_6:
      if ( (a2 & 0xF) != 0 )
      {
        if ( (a2 & 0xF) == 1 )
        {
          *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 109) + 11) = a2;
          *((_BYTE *)a1 + 109) = (*((_BYTE *)a1 + 109) + 1) & 0xF;
        }
      }
      else
      {
        *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 177) + 28) = a2;
        *((_BYTE *)a1 + 177) = (*((_BYTE *)a1 + 177) + 1) & 0xF;
      }
      v11 = 1;
      if ( *((_BYTE *)a1 + 386) == 1 )
        goto LABEL_36;
      *((_BYTE *)a1 + 386) = 1;
      goto LABEL_10;
    }
    if ( !*((_BYTE *)a1 + 388) || !*((_BYTE *)a1 + 386) )
    {
      ++*((_DWORD *)a1 + 98);
      Ucx_DbgBreak(
        "On recieving UcxEndpointEventControllerResetComplete, State machine should be in a Paused For Passive State",
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
      goto LABEL_36;
    }
  }
LABEL_10:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    *a1,
    StateMachineEngine_EventAdd,
    489LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
  v4 = 1;
  if ( a2 != -337444785 )
  {
    if ( a2 == -337641457 )
    {
      v33 = *v9;
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v9;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = -337641457;
      v28 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, int))a1[51])(0LL, v28, a1, 3957325839LL, v33);
      *((_BYTE *)a1 + 388) = 0;
      KeReleaseSpinLock(a1 + 3, v5);
      v10 = (*((__int64 (__fastcall **)(_QWORD))v9 + 1))(a1[1]);
LABEL_22:
      v5 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
    }
    else
    {
      v10 = 0;
    }
  }
  while ( 1 )
  {
LABEL_23:
    if ( !v10 )
    {
      v21 = *((unsigned __int8 *)a1 + 108);
      if ( *((_BYTE *)a1 + 109) == (_BYTE)v21 )
      {
        if ( (v9[4] & 2) != 0 && (v22 = *((unsigned __int8 *)a1 + 176), *((_BYTE *)a1 + 177) != (_BYTE)v22) )
        {
          v10 = *((_DWORD *)a1 + v22 + 28);
          *((_BYTE *)a1 + 176) = (v22 + 1) & 0xF;
        }
        else
        {
          v10 = 0;
        }
      }
      else
      {
        v10 = *((_DWORD *)a1 + v21 + 11);
        *((_BYTE *)a1 + 108) = (v21 + 1) & 0xF;
      }
    }
    v23 = *((_BYTE *)a1 + 389);
    if ( (v23 & 2) == 0 )
      goto LABEL_71;
    if ( v10 == -337379311 )
    {
      *((_BYTE *)a1 + 389) = v23 & 0xFB;
      goto LABEL_30;
    }
    if ( v10 == -337379247 )
    {
      *((_BYTE *)a1 + 389) = v23 & 0xF7;
    }
    else
    {
LABEL_71:
      if ( !v10 )
      {
        *((_BYTE *)a1 + 386) = 0;
        goto LABEL_35;
      }
    }
LABEL_30:
    v24 = *((_QWORD *)v9 + 3);
    for ( i = 0; ; ++i )
    {
      v26 = *(_DWORD *)(v24 + 16LL * i);
      if ( !v26 )
        goto LABEL_14;
      if ( v26 == v10 )
        break;
    }
    v32 = *v9;
    v12 = *(__int64 (__fastcall **)(_QWORD))(v24 + 16LL * i + 8);
    HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v9;
    LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v10;
    v13 = *a1;
    *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
    ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v13, a1, v10, v32);
    if ( v12 )
    {
      KeReleaseSpinLock(a1 + 3, v5);
      v10 = v12(a1[1]);
      if ( v10 != -337641440 )
        goto LABEL_22;
      goto LABEL_47;
    }
LABEL_14:
    v14 = (int *)*((_QWORD *)v9 + 4);
    v15 = 0LL;
    for ( j = *v14; j; j = v14[2 * v15] )
    {
      if ( j == v10 )
        break;
      v15 = (unsigned int)(v15 + 1);
    }
    v17 = v14[2 * v15] == 0;
    v18 = &v14[2 * v15];
    if ( !v17 )
      break;
    Ucx_DbgBreak("Unexpected Event", v14);
    HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = 1470574646;
    LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v10;
    v29 = *a1;
    *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
    ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v29, a1, v10, 1470574646);
    v10 = 0;
    ++*((_DWORD *)a1 + 98);
  }
  v9 = *(int **)(a1[2] + 8LL * (unsigned int)v18[1]);
  v19 = *v9;
  HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v9;
  LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v10;
  v20 = *a1;
  *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v20, a1, v10, v19);
  v10 = 0;
  a1[4] = v9;
  if ( !*((_QWORD *)v9 + 1) )
    goto LABEL_23;
  if ( (v9[4] & 8) == 0 && !*((_BYTE *)a1 + 416) || !v5 )
  {
    KeReleaseSpinLock(a1 + 3, v5);
    v10 = (*((__int64 (__fastcall **)(_QWORD))v9 + 1))(a1[1]);
    if ( v10 != -337641440 )
      goto LABEL_22;
LABEL_47:
    v11 = 1;
    goto LABEL_37;
  }
  v30 = *((unsigned __int8 *)a1 + 384);
  *((_BYTE *)a1 + 388) = 1;
  HIDWORD(a1[v30 + 24]) = 1470562304;
  LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = -337641456;
  v31 = *a1;
  *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, int))a1[51])(0LL, v31, a1, 3957325840LL, 1470562304);
  Controller_ForwardProgressWorkItemEnqueue((PVOID)a1[23]);
LABEL_35:
  v11 = 1;
LABEL_36:
  KeReleaseSpinLock(a1 + 3, v5);
  if ( v4 )
LABEL_37:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *a1,
      StateMachineEngine_EventAdd,
      656LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
  return v11;
}
