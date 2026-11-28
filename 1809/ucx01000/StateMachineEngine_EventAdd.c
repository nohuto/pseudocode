/*
 * XREFs of StateMachineEngine_EventAdd @ 0x1C0016490
 * Callers:
 *     RootHub_PortChangedWorkItem @ 0x1C00044A0 (RootHub_PortChangedWorkItem.c)
 *     RootHub_PortChanged @ 0x1C00045C8 (RootHub_PortChanged.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C0004A50 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004DF0 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0005490 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00057B0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     RootHub_Pdo_EvtD0Entry @ 0x1C00063B0 (RootHub_Pdo_EvtD0Entry.c)
 *     RootHub_Pdo_EvtD0Exit @ 0x1C0006490 (RootHub_Pdo_EvtD0Exit.c)
 *     UsbDevice_Create @ 0x1C0007FE0 (UsbDevice_Create.c)
 *     UsbDevice_Delete @ 0x1C0008390 (UsbDevice_Delete.c)
 *     UsbDevice_Disconnect @ 0x1C0008830 (UsbDevice_Disconnect.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00094F0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     UsbDevice_ResetFromHub @ 0x1C0009D8C (UsbDevice_ResetFromHub.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C000A404 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C000A540 (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_DisableFromHub @ 0x1C000A664 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C000A8C4 (UsbDevice_TreePurgeFromHub.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000B430 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_AddEventForEndpoints @ 0x1C000C13C (UsbDevice_AddEventForEndpoints.c)
 *     Endpoint_Delete @ 0x1C000CB40 (Endpoint_Delete.c)
 *     _UcxEndpointPurgeComplete @ 0x1C000D750 (_UcxEndpointPurgeComplete.c)
 *     _UcxEndpointAbortComplete @ 0x1C000D7A0 (_UcxEndpointAbortComplete.c)
 *     Endpoint_ResetNotificationTimer @ 0x1C000E1E0 (Endpoint_ResetNotificationTimer.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x1C000E3D0 (Endpoint_ProcessResetNotificationRequest.c)
 *     Endpoint_OkToResetController @ 0x1C000E7AC (Endpoint_OkToResetController.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C000E928 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     _UcxControllerNeedsReset @ 0x1C00104F0 (_UcxControllerNeedsReset.c)
 *     _UcxControllerResetComplete @ 0x1C0010540 (_UcxControllerResetComplete.c)
 *     _UcxControllerSetFailed @ 0x1C00105E0 (_UcxControllerSetFailed.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0010D10 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C0012898 (Controller_GetCurrentFrameNumber.c)
 *     UrbHandler_AbortPipe @ 0x1C0014B00 (UrbHandler_AbortPipe.c)
 *     StateMachineEngine_OnPassive @ 0x1C0016470 (StateMachineEngine_OnPassive.c)
 *     ControllerResetStateEntryFunc_PrepareForReset @ 0x1C0016F14 (ControllerResetStateEntryFunc_PrepareForReset.c)
 *     ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x1C0017034 (ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete.c)
 *     ControllerResetStateEntryFunc_PrepareUsbDevicesAndEndpointsForReset @ 0x1C00171C0 (ControllerResetStateEntryFunc_PrepareUsbDevicesAndEndpointsForReset.c)
 *     UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale @ 0x1C0017C90 (UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C0019060 (USBPORTStyle_UserGetBusStatistics0.c)
 *     Xrb_UrbCompletion @ 0x1C001B7A0 (Xrb_UrbCompletion.c)
 * Callees:
 *     Ucx_DbgBreak @ 0x1C00022D0 (Ucx_DbgBreak.c)
 *     Controller_ForwardProgressWorkItemEnqueue @ 0x1C00122D0 (Controller_ForwardProgressWorkItemEnqueue.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall StateMachineEngine_EventAdd(_QWORD *a1, unsigned int a2)
{
  KSPIN_LOCK *v2; // r12
  char v5; // r13
  KIRQL v6; // r15
  void (__fastcall *v7)(_QWORD, __int64, _QWORD *, _QWORD); // rax
  __int64 v8; // rdx
  __int64 v9; // r9
  char v10; // cl
  int *v11; // r14
  char v12; // si
  unsigned int v13; // edi
  const char *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  unsigned __int8 v17; // cl
  unsigned __int8 v18; // cl
  char v19; // al
  int *v20; // r8
  int v21; // edx
  int v22; // eax
  __int64 v23; // rcx
  int *v24; // rdx
  __int64 v25; // rcx
  int i; // eax
  __int64 (__fastcall *v27)(_QWORD); // rsi
  int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rdx
  int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rdx

  v2 = a1 + 3;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
  *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 385) + 80) = a2;
  v7 = (void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD))a1[50];
  v8 = *a1;
  *((_BYTE *)a1 + 385) = (*((_BYTE *)a1 + 385) + 1) & 0xF;
  v7(0LL, v8, a1, a2);
  v10 = *((_BYTE *)a1 + 389);
  v11 = (int *)a1[4];
  if ( (v10 & 1) != 0 && a2 == -337444832 && (v11[4] & 1) == 0 )
    goto LABEL_4;
  v13 = -337444785;
  if ( (v10 & 2) != 0 )
  {
    if ( a2 == -337379311 )
    {
      if ( (v10 & 4) == 0 )
      {
        *((_BYTE *)a1 + 389) = v10 | 4;
LABEL_9:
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
        v12 = 1;
        if ( *((_BYTE *)a1 + 386) == 1 )
          goto LABEL_66;
        *((_BYTE *)a1 + 386) = 1;
        goto LABEL_27;
      }
LABEL_4:
      v12 = 0;
      goto LABEL_66;
    }
    if ( a2 == -337379247 )
    {
      if ( (v10 & 8) != 0 )
        goto LABEL_4;
      *((_BYTE *)a1 + 389) = v10 | 8;
    }
  }
  v12 = 1;
  if ( a2 == -337444785 )
  {
    if ( !*((_BYTE *)a1 + 387) || !*((_BYTE *)a1 + 386) )
    {
      v14 = "On recieving UcxEndpointEventControllerResetComplete State machine should be in a Paused State";
LABEL_19:
      ++*((_DWORD *)a1 + 98);
      Ucx_DbgBreak(v14, 1LL, (__int64)"onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c", v9);
      goto LABEL_66;
    }
  }
  else
  {
    if ( a2 != -337641457 )
      goto LABEL_9;
    if ( !*((_BYTE *)a1 + 388) || !*((_BYTE *)a1 + 386) )
    {
      v14 = "On recieving UcxEndpointEventControllerResetComplete, State machine should be in a Paused For Passive State";
      goto LABEL_19;
    }
  }
LABEL_27:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    *a1,
    StateMachineEngine_EventAdd,
    489LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
  v5 = 1;
  if ( a2 != -337444785 )
  {
    v15 = 3957325839LL;
    if ( a2 == -337641457 )
    {
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v11;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = -337641457;
      v16 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *))a1[51])(0LL, v16, a1);
      *((_BYTE *)a1 + 388) = 0;
      KeReleaseSpinLock(v2, v6);
      v13 = (*((__int64 (__fastcall **)(_QWORD))v11 + 1))(a1[1]);
      v6 = KeAcquireSpinLockRaiseToDpc(v2);
    }
    else
    {
      v13 = 0;
    }
  }
  while ( 1 )
  {
    if ( !v13 )
    {
      v17 = *((_BYTE *)a1 + 108);
      if ( *((_BYTE *)a1 + 109) == v17 )
      {
        if ( (v11[4] & 2) == 0 || (v18 = *((_BYTE *)a1 + 176), *((_BYTE *)a1 + 177) == v18) )
        {
          v13 = 0;
        }
        else
        {
          v13 = *((_DWORD *)a1 + v18 + 28);
          *((_BYTE *)a1 + 176) = (v18 + 1) & 0xF;
        }
      }
      else
      {
        v13 = *((_DWORD *)a1 + v17 + 11);
        *((_BYTE *)a1 + 108) = (v17 + 1) & 0xF;
      }
    }
    v19 = *((_BYTE *)a1 + 389);
    if ( (v19 & 2) == 0 )
      break;
    if ( v13 != -337379311 )
    {
      if ( v13 == -337379247 )
        *((_BYTE *)a1 + 389) = v19 & 0xF7;
      break;
    }
    *((_BYTE *)a1 + 389) = v19 & 0xFB;
LABEL_44:
    v20 = (int *)*((_QWORD *)v11 + 3);
    v21 = 0;
    v22 = *v20;
    if ( *v20 )
    {
      v23 = 0LL;
      while ( v22 != v13 )
      {
        v23 = (unsigned int)++v21;
        v22 = v20[4 * v21];
        if ( !v22 )
          goto LABEL_48;
      }
      v27 = *(__int64 (__fastcall **)(_QWORD))&v20[4 * v23 + 2];
      v28 = *v11;
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v11;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v13;
      v29 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v29, a1, v13, v28);
      if ( v27 )
      {
        KeReleaseSpinLock(v2, v6);
        v13 = v27(a1[1]);
        if ( v13 == -337641440 )
          goto LABEL_62;
        goto LABEL_51;
      }
    }
LABEL_48:
    v24 = (int *)*((_QWORD *)v11 + 4);
    v25 = 0LL;
    for ( i = *v24; i && i != v13; i = v24[2 * (unsigned int)v25] )
      v25 = (unsigned int)(v25 + 1);
    if ( v24[2 * v25] )
    {
      v11 = *(int **)(a1[2] + 8LL * (unsigned int)v24[2 * v25 + 1]);
      v31 = *v11;
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v11;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v13;
      v32 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v32, a1, v13, v31);
      v13 = 0;
      a1[4] = v11;
      if ( *((_QWORD *)v11 + 1) )
      {
        if ( ((v11[4] & 8) != 0 || *((_BYTE *)a1 + 416)) && v6 )
        {
          v33 = *((unsigned __int8 *)a1 + 384);
          *((_BYTE *)a1 + 388) = 1;
          HIDWORD(a1[v33 + 24]) = 1470562304;
          LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = -337641456;
          v34 = *a1;
          *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
          ((void (__fastcall *)(_QWORD, __int64, _QWORD *))a1[51])(0LL, v34, a1);
          Controller_ForwardProgressWorkItemEnqueue(
            (char *)a1[23],
            (__int64)StateMachineEngine_OnPassive,
            (__int64)a1,
            0);
          goto LABEL_65;
        }
        KeReleaseSpinLock(v2, v6);
        v13 = (*((__int64 (__fastcall **)(_QWORD))v11 + 1))(a1[1]);
        if ( v13 == -337641440 )
        {
LABEL_62:
          v12 = 1;
          goto LABEL_67;
        }
LABEL_51:
        v6 = KeAcquireSpinLockRaiseToDpc(v2);
      }
    }
    else
    {
      Ucx_DbgBreak("Unexpected Event", (__int64)v24, (__int64)v20, v15);
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = 1470574646;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v13;
      v30 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v30, a1, v13, 1470574646);
      v13 = 0;
      ++*((_DWORD *)a1 + 98);
    }
  }
  if ( v13 )
    goto LABEL_44;
  *((_BYTE *)a1 + 386) = 0;
LABEL_65:
  v12 = 1;
LABEL_66:
  KeReleaseSpinLock(v2, v6);
  if ( v5 )
LABEL_67:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *a1,
      StateMachineEngine_EventAdd,
      656LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
  return v12;
}
