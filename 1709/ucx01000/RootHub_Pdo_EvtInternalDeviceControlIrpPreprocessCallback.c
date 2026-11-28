/*
 * XREFs of RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0005580
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Lq @ 0x1C000237C (WPP_RECORDER_SF_Lq.c)
 *     WPP_RECORDER_SF_dq @ 0x1C0002768 (WPP_RECORDER_SF_dq_ea_1C0002768.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0002894 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002968 (WPP_RECORDER_SF_qd.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000D3B8 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C000D804 (Endpoint_StaticStreamsDisableUrb.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C000D9F8 (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C0013028 (Urb_USBPORTStyle_ProcessURB.c)
 *     StateMachineEngine_EventAdd @ 0x1C0015250 (StateMachineEngine_EventAdd.c)
 *     Etw_TransferXrbDispatch @ 0x1C001C3C8 (Etw_TransferXrbDispatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback(PVOID Context, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  ULONG_PTR ProviderId; // rdi
  ULONG_PTR v7; // rsi
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int64 *v13; // r15
  __int64 v14; // rdx
  PWDF_DRIVER_GLOBALS v15; // rcx
  __int64 v16; // r12
  __int64 v17; // r15
  PWDF_DRIVER_GLOBALS v18; // rcx
  _IO_STACK_LOCATION *v19; // rax
  _DEVICE_OBJECT *v20; // rax
  _IO_STACK_LOCATION *v21; // rax
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // r15
  _IO_STACK_LOCATION *v25; // rax
  _DEVICE_OBJECT *v26; // rax
  _IO_STACK_LOCATION *v27; // rax
  _DEVICE_OBJECT *v28; // r15
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned int LowPart; // ecx
  __int64 v33; // rdi
  __int64 v34; // rdx
  bool v35; // zf
  __int64 v36; // rdi
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  IO_COMPLETION_ROUTINE *v41; // rsi
  _IO_STACK_LOCATION *v42; // rax
  _IO_STACK_LOCATION *v43; // rax
  int BugCheckParameter4; // [rsp+20h] [rbp-40h]
  BOOLEAN InvokeOnCancel[8]; // [rsp+30h] [rbp-30h]
  int v47; // [rsp+40h] [rbp-20h] BYREF
  __int64 v48; // [rsp+44h] [rbp-1Ch]
  int v49; // [rsp+4Ch] [rbp-14h]
  PIRP v50; // [rsp+50h] [rbp-10h]
  __int64 v51; // [rsp+98h] [rbp+38h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    *(_DWORD *)&InvokeOnCancel[4] = HIDWORD(Irp);
    WPP_RECORDER_SF_Lq((__int64)WPP_GLOBAL_Control->DeviceExtension, (__int64)Irp, a3, 0x3Du, BugCheckParameter4);
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2228227 )
  {
    ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
    if ( (_FILE_OBJECT *)ProviderId != CurrentStackLocation->FileObject )
      return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
    v7 = ProviderId - 80;
    if ( *(_DWORD *)(ProviderId - 80 + 76) != 776098392 )
      KeBugCheckEx(0x144u, 3uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(*(_QWORD *)(v7 + 24) + 8LL));
    if ( *(_DWORD *)(v7 + 12) != -1412628480 )
      KeBugCheckEx(0x144u, 1uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(*(_QWORD *)(v7 + 24) + 8LL));
    *(_DWORD *)(v7 + 12) = -1412628479;
    v8 = *(_QWORD *)(v7 + 24);
    if ( *(_DWORD *)(v8 + 4) < 0x602u )
      return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
    v9 = *(unsigned __int16 *)(ProviderId + 2);
    if ( v9 < 9 )
      return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
    if ( v9 > 0xA )
    {
      if ( v9 == 53 )
        return (unsigned int)Endpoint_StaticStreamsEnableUrb(
                               *(_QWORD *)(ProviderId + 24) - 16LL,
                               Context,
                               ProviderId - 80,
                               Irp);
      if ( v9 == 54 )
      {
        v12 = *(_QWORD *)(ProviderId + 24) - 16LL;
        if ( *(_BYTE *)(*(_QWORD *)(v12 + 64) + 1140LL) )
          return (unsigned int)Endpoint_StaticStreamsDisableUrb(v12, Context, ProviderId - 80, Irp);
        v11 = 0;
        *(_DWORD *)InvokeOnCancel = 0;
        WPP_RECORDER_SF_qd(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          3u,
          9u,
          0x25u,
          (__int64)&WPP_1b060be8307f36188b9fda3353bd2403_Traceguids,
          Irp,
          *(_QWORD *)InvokeOnCancel);
        if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(ProviderId - 68) = -1412628480;
        *(_DWORD *)(ProviderId + 4) = 0;
        Irp->IoStatus.Status = 0;
        goto LABEL_92;
      }
      if ( v9 <= 0x36 )
        return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
      if ( v9 <= 0x38 )
      {
        if ( !*(_BYTE *)(v8 + 137) )
        {
          if ( *(_BYTE *)(v8 + 138) )
            KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v8 + 8));
          goto LABEL_25;
        }
      }
      else
      {
        if ( v9 > 0x3A )
        {
          if ( v9 == 61 )
            return (unsigned int)Endpoint_GetIsochPipeTransferPathDelaysUrb(
                                   *(_QWORD *)(ProviderId + 24) - 16LL,
                                   ProviderId - 80,
                                   Irp);
          return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
        }
        if ( !*(_BYTE *)(v8 + 140) )
        {
          if ( *(_BYTE *)(v8 + 138) )
            KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v8 + 8));
LABEL_25:
          v11 = -1073741811;
          if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
            *(_DWORD *)(ProviderId - 68) = -1412628480;
          *(_DWORD *)(ProviderId + 4) = -2147482880;
          Irp->IoStatus.Status = -1073741811;
          goto LABEL_92;
        }
      }
    }
    v13 = *(__int64 **)(ProviderId + 24);
    if ( *((_BYTE *)v13 + 9) )
      *(_DWORD *)(ProviderId + 32) |= 1u;
    else
      *(_DWORD *)(ProviderId + 32) &= ~1u;
    *(_DWORD *)(ProviderId + 64) = KeGetCurrentProcessorNumberEx(0LL);
    *(_DWORD *)(ProviderId + 4) = 0x40000000;
    Etw_TransferXrbDispatch(Irp, ProviderId);
    v14 = *(_QWORD *)(v7 + 40);
    v15 = WdfDriverGlobals;
    if ( v14 )
    {
      v50 = Irp;
      v49 = 0;
      v47 = 24;
      v48 = 3LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01015 + 1992))(
        WdfDriverGlobals,
        v14,
        &v47);
      v16 = *v13;
      v17 = *(_QWORD *)(v7 + 40);
      v18 = WdfDriverGlobals;
      Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      v19 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v19[-1].MajorFunction = *(_OWORD *)&v19->MajorFunction;
      *(_OWORD *)&v19[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v19->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v19[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v19->Parameters.SetQuota + 6);
      v19[-1].FileObject = v19->FileObject;
      v19[-1].Control = 0;
      v20 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                                v18,
                                Context);
      if ( IoSetCompletionRoutineEx(v20, Irp, Xrb_BulkInterruptIsochCompletion, (PVOID)ProviderId, 1u, 1u, 1u) < 0 )
      {
        v21 = Irp->Tail.Overlay.CurrentStackLocation;
        v21[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
        v21[-1].Context = (void *)ProviderId;
        v21[-1].Control = -32;
      }
      --Irp->CurrentLocation;
      --Irp->Tail.Overlay.CurrentStackLocation;
      v51 = 0x100000008LL;
      v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 3160))(
              WdfDriverGlobals,
              v17,
              v16,
              &v51);
      v23 = (unsigned int)v22;
      if ( v22 < 0 )
      {
        if ( v22 == -1071644156 )
          v23 = 3221225486LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          v17,
          v23);
      }
    }
    else
    {
      v24 = *v13;
      Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      v25 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v25[-1].MajorFunction = *(_OWORD *)&v25->MajorFunction;
      *(_OWORD *)&v25[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v25->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v25[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v25->Parameters.SetQuota + 6);
      v25[-1].FileObject = v25->FileObject;
      v25[-1].Control = 0;
      v26 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                                v15,
                                Context);
      if ( IoSetCompletionRoutineEx(v26, Irp, Xrb_BulkInterruptIsochCompletion, (PVOID)ProviderId, 1u, 1u, 1u) < 0 )
      {
        v27 = Irp->Tail.Overlay.CurrentStackLocation;
        v27[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
        v27[-1].Context = (void *)ProviderId;
        v27[-1].Control = -32;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
        WdfDriverGlobals,
        Context,
        Irp,
        v24,
        2);
    }
    return 259;
  }
  v28 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            Context);
  v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          Context,
          off_1C0021118);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v33 = *(_QWORD *)(v29 + 16);
  v34 = *(_QWORD *)(v29 + 8);
  if ( LowPart != 2232243 )
  {
    if ( LowPart <= 0x49102B )
    {
      if ( LowPart != 4788267 )
      {
        if ( LowPart <= 0x491013 )
        {
          switch ( LowPart )
          {
            case 0x491013u:
            case 0x490003u:
            case 0x490007u:
            case 0x49000Bu:
              goto LABEL_88;
            case 0x491007u:
              v36 = *(_QWORD *)(v33 + 296);
              goto LABEL_90;
            case 0x49100Bu:
              goto LABEL_88;
          }
          v35 = LowPart == 4788239;
          goto LABEL_81;
        }
        if ( LowPart != 4788247 && LowPart != 4788251 && LowPart != 4788255 && LowPart != 4788259 && LowPart != 4788263 )
          goto LABEL_91;
      }
      goto LABEL_72;
    }
    if ( LowPart > 0x49104F )
    {
      if ( LowPart == 4788307 )
      {
        v36 = *(_QWORD *)(v33 + 320);
LABEL_90:
        if ( !v36 )
        {
LABEL_91:
          WPP_RECORDER_SF_qL((__int64)WPP_GLOBAL_Control->DeviceExtension, v34, v30, v31, BugCheckParameter4);
          v11 = -1073741637;
          Irp->IoStatus.Status = -1073741637;
LABEL_92:
          Irp->IoStatus.Information = 0LL;
          IofCompleteRequest(Irp, 0);
          return v11;
        }
        v37 = LowPart - 4788235;
        if ( v37 )
        {
          v38 = v37 - 12;
          if ( v38 )
          {
            v39 = v38 - 4;
            if ( v39 )
            {
              v40 = v39 - 28;
              if ( v40 )
              {
                if ( v40 != 8 )
                {
                  ++Irp->CurrentLocation;
                  ++Irp->Tail.Overlay.CurrentStackLocation;
                  return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
                                         WdfDriverGlobals,
                                         Context,
                                         Irp,
                                         v36,
                                         2);
                }
              }
            }
          }
          v41 = (IO_COMPLETION_ROUTINE *)RootHub_Pdo_DeviceMgmtIrpCompletion;
        }
        else
        {
          v41 = (IO_COMPLETION_ROUTINE *)RootHub_Pdo_IrpCompletion;
        }
        v42 = Irp->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&v42[-1].MajorFunction = *(_OWORD *)&v42->MajorFunction;
        *(_OWORD *)&v42[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v42->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&v42[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v42->Parameters.SetQuota + 6);
        v42[-1].FileObject = v42->FileObject;
        v42[-1].Control = 0;
        if ( IoSetCompletionRoutineEx(v28, Irp, v41, Context, 1u, 1u, 1u) < 0 )
        {
          v43 = Irp->Tail.Overlay.CurrentStackLocation;
          v43[-1].Control = -32;
          v43[-1].Context = Context;
          v43[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v41;
        }
        return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
                               WdfDriverGlobals,
                               Context,
                               Irp,
                               v36,
                               2);
      }
      if ( LowPart == 4788311 )
        goto LABEL_72;
      if ( LowPart != 4789252 && LowPart != 4789256 && LowPart != 4789263 )
        goto LABEL_91;
    }
    else if ( LowPart != 4788303 )
    {
      if ( LowPart != 4788271 && LowPart != 4788275 && LowPart != 4788279 && LowPart != 4788283 && LowPart != 4788287 )
      {
        v35 = LowPart == 4788299;
LABEL_81:
        if ( !v35 )
          goto LABEL_91;
        goto LABEL_88;
      }
LABEL_72:
      v36 = *(_QWORD *)(v33 + 304);
      goto LABEL_90;
    }
LABEL_88:
    v36 = *(_QWORD *)(v33 + 328);
    goto LABEL_90;
  }
  if ( *(_QWORD *)(v33 + 88) )
  {
    if ( *(_DWORD *)(v33 + 1012) )
    {
      v11 = -1073741823;
      Irp->IoStatus.Information = 0LL;
      Irp->IoStatus.Status = -1073741823;
      IofCompleteRequest(Irp, 0);
      WPP_RECORDER_SF_dq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        3u,
        0x3Fu,
        (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
        -1073741823,
        v33);
      return v11;
    }
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    *(_QWORD *)(v34 + 360) = Irp;
    StateMachineEngine_EventAdd(v33 + 504, 3957588000LL);
    return 259;
  }
  Irp->IoStatus.Information = 0LL;
  Irp->IoStatus.Status = -1073741637;
  v11 = -1073741637;
  IofCompleteRequest(Irp, 0);
  WPP_RECORDER_SF_dq(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    4u,
    3u,
    0x3Eu,
    (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids,
    -1073741637,
    v33);
  return v11;
}
