/*
 * XREFs of RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00055C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Lq @ 0x1C000236C (WPP_RECORDER_SF_Lq.c)
 *     WPP_RECORDER_SF_dq @ 0x1C0002758 (WPP_RECORDER_SF_dq_ea_1C0002758.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0002884 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002958 (WPP_RECORDER_SF_qd.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000D3A8 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C000D7F4 (Endpoint_StaticStreamsDisableUrb.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C000D9E8 (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C001304C (Urb_USBPORTStyle_ProcessURB.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C001551C (UCX_LockBufferPagesInUrbForDMA.c)
 *     StateMachineEngine_EventAdd @ 0x1C00155B0 (StateMachineEngine_EventAdd.c)
 *     Etw_TransferXrbDispatch @ 0x1C001C788 (Etw_TransferXrbDispatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback(PVOID Context, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  ULONG_PTR ProviderId; // rdi
  ULONG_PTR v7; // r14
  __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int64 *v13; // r15
  unsigned int v14; // eax
  __int64 v15; // rdx
  PWDF_DRIVER_GLOBALS v16; // rcx
  __int64 v17; // r12
  __int64 v18; // r15
  PWDF_DRIVER_GLOBALS v19; // rcx
  _IO_STACK_LOCATION *v20; // rax
  _DEVICE_OBJECT *v21; // rax
  _IO_STACK_LOCATION *v22; // rax
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r15
  _IO_STACK_LOCATION *v26; // rax
  _DEVICE_OBJECT *v27; // rax
  _IO_STACK_LOCATION *v28; // rax
  _DEVICE_OBJECT *v29; // r15
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned int LowPart; // ecx
  __int64 v34; // rdi
  __int64 v35; // rdx
  bool v36; // zf
  __int64 v37; // rdi
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  IO_COMPLETION_ROUTINE *v42; // r14
  _IO_STACK_LOCATION *v43; // rax
  _IO_STACK_LOCATION *v44; // rax
  int BugCheckParameter4; // [rsp+20h] [rbp-40h]
  BOOLEAN InvokeOnCancel[8]; // [rsp+30h] [rbp-30h]
  int v48; // [rsp+40h] [rbp-20h] BYREF
  __int64 v49; // [rsp+44h] [rbp-1Ch]
  int v50; // [rsp+4Ch] [rbp-14h]
  PIRP v51; // [rsp+50h] [rbp-10h]
  __int64 v52; // [rsp+98h] [rbp+38h] BYREF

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
    v8 = *(_QWORD *)(ProviderId - 80 + 24);
    if ( *(_DWORD *)(ProviderId - 80 + 76) != 776098392 )
      KeBugCheckEx(0x144u, 3uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v8 + 8));
    if ( *(_DWORD *)(v7 + 12) != -1412628480 )
      KeBugCheckEx(0x144u, 1uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v8 + 8));
    *(_DWORD *)(v7 + 12) = -1412628479;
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
          (__int64)&WPP_5543869a466a3bf5855f7144b5cd70df_Traceguids,
          Irp,
          *(_QWORD *)InvokeOnCancel);
        if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(ProviderId - 68) = -1412628480;
        *(_DWORD *)(ProviderId + 4) = 0;
        Irp->IoStatus.Status = 0;
        goto LABEL_99;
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
          goto LABEL_99;
        }
      }
    }
    v13 = *(__int64 **)(ProviderId + 24);
    if ( *((_BYTE *)v13 + 9) )
      *(_DWORD *)(ProviderId + 32) |= 1u;
    else
      *(_DWORD *)(ProviderId + 32) &= ~1u;
    *(_DWORD *)(ProviderId + 64) = KeGetCurrentProcessorNumberEx(0LL);
    v14 = *(unsigned __int16 *)(ProviderId + 2);
    if ( v14 < 8 || v14 - 57 > 1 )
    {
      *(_DWORD *)(ProviderId + 16) &= ~0x20000000u;
      if ( KeGetCurrentIrql() < 2u
        && !*(_QWORD *)(ProviderId + 48)
        && *(_QWORD *)(ProviderId + 40)
        && *(_DWORD *)(ProviderId + 36) )
      {
        UCX_LockBufferPagesInUrbForDMA(ProviderId);
      }
    }
    *(_DWORD *)(ProviderId + 4) = 0x40000000;
    Etw_TransferXrbDispatch(Irp, ProviderId);
    v15 = *(_QWORD *)(v7 + 40);
    v16 = WdfDriverGlobals;
    if ( v15 )
    {
      v51 = Irp;
      v50 = 0;
      v48 = 24;
      v49 = 3LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01015 + 1992))(
        WdfDriverGlobals,
        v15,
        &v48);
      v17 = *v13;
      v18 = *(_QWORD *)(v7 + 40);
      v19 = WdfDriverGlobals;
      Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      v20 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v20[-1].MajorFunction = *(_OWORD *)&v20->MajorFunction;
      *(_OWORD *)&v20[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v20->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v20[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v20->Parameters.SetQuota + 6);
      v20[-1].FileObject = v20->FileObject;
      v20[-1].Control = 0;
      v21 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                                v19,
                                Context);
      if ( IoSetCompletionRoutineEx(v21, Irp, Xrb_BulkInterruptIsochCompletion, (PVOID)ProviderId, 1u, 1u, 1u) < 0 )
      {
        v22 = Irp->Tail.Overlay.CurrentStackLocation;
        v22[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
        v22[-1].Context = (void *)ProviderId;
        v22[-1].Control = -32;
      }
      --Irp->CurrentLocation;
      --Irp->Tail.Overlay.CurrentStackLocation;
      v52 = 0x100000008LL;
      v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 3160))(
              WdfDriverGlobals,
              v18,
              v17,
              &v52);
      v24 = (unsigned int)v23;
      if ( v23 < 0 )
      {
        if ( v23 == -1071644156 )
          v24 = 3221225486LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          v18,
          v24);
      }
    }
    else
    {
      v25 = *v13;
      Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      v26 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v26[-1].MajorFunction = *(_OWORD *)&v26->MajorFunction;
      *(_OWORD *)&v26[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v26->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v26[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v26->Parameters.SetQuota + 6);
      v26[-1].FileObject = v26->FileObject;
      v26[-1].Control = 0;
      v27 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                                v16,
                                Context);
      if ( IoSetCompletionRoutineEx(v27, Irp, Xrb_BulkInterruptIsochCompletion, (PVOID)ProviderId, 1u, 1u, 1u) < 0 )
      {
        v28 = Irp->Tail.Overlay.CurrentStackLocation;
        v28[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
        v28[-1].Context = (void *)ProviderId;
        v28[-1].Control = -32;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
        WdfDriverGlobals,
        Context,
        Irp,
        v25,
        2);
    }
    return 259;
  }
  v29 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            Context);
  v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          Context,
          off_1C0021118);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v34 = *(_QWORD *)(v30 + 16);
  v35 = *(_QWORD *)(v30 + 8);
  if ( LowPart != 2232243 )
  {
    if ( LowPart <= 0x49102B )
    {
      if ( LowPart != 4788267 )
      {
        if ( LowPart <= 0x491013 )
        {
          if ( LowPart != 4788243 && LowPart != 4784131 && LowPart != 4784135 && LowPart != 4784139 )
          {
            if ( LowPart == 4788231 )
            {
              v37 = *(_QWORD *)(v34 + 296);
              goto LABEL_97;
            }
            if ( LowPart != 4788235 )
            {
              v36 = LowPart == 4788239;
              goto LABEL_93;
            }
          }
LABEL_95:
          v37 = *(_QWORD *)(v34 + 328);
          goto LABEL_97;
        }
        if ( LowPart != 4788247 && LowPart != 4788251 && LowPart != 4788255 && LowPart != 4788259 && LowPart != 4788263 )
          goto LABEL_94;
      }
LABEL_79:
      v37 = *(_QWORD *)(v34 + 304);
      goto LABEL_97;
    }
    if ( LowPart > 0x49104F )
    {
      switch ( LowPart )
      {
        case 0x491053u:
          v37 = *(_QWORD *)(v34 + 320);
LABEL_97:
          if ( !v37 )
          {
            WPP_RECORDER_SF_qL((__int64)WPP_GLOBAL_Control->DeviceExtension, v35, v31, v32, BugCheckParameter4);
            v11 = -1073741637;
            Irp->IoStatus.Status = -1073741637;
LABEL_99:
            Irp->IoStatus.Information = 0LL;
            IofCompleteRequest(Irp, 0);
            return v11;
          }
          v38 = LowPart - 4788235;
          if ( v38 )
          {
            v39 = v38 - 12;
            if ( v39 )
            {
              v40 = v39 - 4;
              if ( v40 )
              {
                v41 = v40 - 28;
                if ( v41 )
                {
                  if ( v41 != 8 )
                  {
                    ++Irp->CurrentLocation;
                    ++Irp->Tail.Overlay.CurrentStackLocation;
                    return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
                                           WdfDriverGlobals,
                                           Context,
                                           Irp,
                                           v37,
                                           2);
                  }
                }
              }
            }
            v42 = (IO_COMPLETION_ROUTINE *)RootHub_Pdo_DeviceMgmtIrpCompletion;
          }
          else
          {
            v42 = (IO_COMPLETION_ROUTINE *)RootHub_Pdo_IrpCompletion;
          }
          v43 = Irp->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&v43[-1].MajorFunction = *(_OWORD *)&v43->MajorFunction;
          *(_OWORD *)&v43[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v43->Parameters.NotifyDirectoryEx.CompletionFilter;
          *(_OWORD *)(&v43[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v43->Parameters.SetQuota + 6);
          v43[-1].FileObject = v43->FileObject;
          v43[-1].Control = 0;
          if ( IoSetCompletionRoutineEx(v29, Irp, v42, Context, 1u, 1u, 1u) < 0 )
          {
            v44 = Irp->Tail.Overlay.CurrentStackLocation;
            v44[-1].Control = -32;
            v44[-1].Context = Context;
            v44[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v42;
          }
          return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
                                 WdfDriverGlobals,
                                 Context,
                                 Irp,
                                 v37,
                                 2);
        case 0x491057u:
          goto LABEL_79;
        case 0x491404u:
        case 0x491408u:
          goto LABEL_95;
      }
      v36 = LowPart == 4789263;
    }
    else
    {
      if ( LowPart == 4788303 )
        goto LABEL_95;
      if ( LowPart == 4788271 || LowPart == 4788275 || LowPart == 4788279 || LowPart == 4788283 || LowPart == 4788287 )
        goto LABEL_79;
      v36 = LowPart == 4788299;
    }
LABEL_93:
    if ( !v36 )
    {
LABEL_94:
      v37 = 0LL;
      goto LABEL_97;
    }
    goto LABEL_95;
  }
  if ( *(_QWORD *)(v34 + 88) )
  {
    if ( *(_DWORD *)(v34 + 1012) )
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
        (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
        -1073741823,
        v34);
      return v11;
    }
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    *(_QWORD *)(v35 + 360) = Irp;
    StateMachineEngine_EventAdd(v34 + 504, 3957588000LL);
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
    (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
    -1073741637,
    v34);
  return v11;
}
