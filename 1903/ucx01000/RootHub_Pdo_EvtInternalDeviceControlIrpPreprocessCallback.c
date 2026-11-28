/*
 * XREFs of RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0005DC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Lq @ 0x1C0002570 (WPP_RECORDER_SF_Lq.c)
 *     WPP_RECORDER_SF_dq @ 0x1C000296C (WPP_RECORDER_SF_dq_ea_1C000296C.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0002A9C (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000E8E4 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C000EDCC (Endpoint_StaticStreamsDisableUrb.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C000EFEC (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x1C000F320 (Endpoint_ProcessResetNotificationRequest.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C0015834 (Urb_USBPORTStyle_ProcessURB.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C0017BB4 (UCX_LockBufferPagesInUrbForDMA.c)
 *     StateMachineEngine_EventAdd @ 0x1C0017C60 (StateMachineEngine_EventAdd.c)
 *     Etw_TransferXrbDispatch @ 0x1C001F670 (Etw_TransferXrbDispatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback(PVOID Context, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  ULONG_PTR ProviderId; // rdi
  ULONG_PTR v7; // rbp
  __int64 v8; // rax
  unsigned __int16 v9; // cx
  __int64 v10; // rcx
  unsigned int v11; // esi
  __int64 *v13; // r14
  unsigned __int16 v14; // ax
  __int64 v15; // rdx
  __int64 v16; // r15
  __int64 v17; // r14
  _IO_STACK_LOCATION *v18; // rax
  _DEVICE_OBJECT *v19; // rax
  _IO_STACK_LOCATION *v20; // rax
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r14
  _IO_STACK_LOCATION *v24; // rax
  _DEVICE_OBJECT *v25; // rax
  _IO_STACK_LOCATION *v26; // rax
  _DEVICE_OBJECT *v27; // r14
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int LowPart; // ecx
  __int64 v32; // rdi
  __int64 v33; // rdx
  bool v34; // zf
  __int64 v35; // rdi
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  IO_COMPLETION_ROUTINE *v40; // rbp
  _IO_STACK_LOCATION *v41; // rax
  _IO_STACK_LOCATION *v42; // rax
  int BugCheckParameter4; // [rsp+20h] [rbp-68h]
  BOOLEAN InvokeOnCancel[8]; // [rsp+30h] [rbp-58h]
  _DWORD v46[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v47; // [rsp+48h] [rbp-40h]
  PIRP v48; // [rsp+50h] [rbp-38h]
  __int64 v49; // [rsp+98h] [rbp+10h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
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
    v9 = *(_WORD *)(ProviderId + 2);
    if ( v9 > 0x38u )
    {
      if ( v9 > 0x3Au )
      {
        if ( v9 == 60 )
          return (unsigned int)Endpoint_ProcessResetNotificationRequest(
                                 *(_QWORD *)(ProviderId + 24) - 16LL,
                                 ProviderId - 80,
                                 Irp);
        if ( v9 == 61 )
          return (unsigned int)Endpoint_GetIsochPipeTransferPathDelaysUrb(
                                 *(_QWORD *)(ProviderId + 24) - 16LL,
                                 ProviderId - 80,
                                 Irp);
        return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
      }
      if ( *(_BYTE *)(v8 + 140) )
        goto LABEL_40;
      if ( *(_BYTE *)(v8 + 138) )
        KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v8 + 8));
    }
    else
    {
      if ( v9 < 0x37u )
      {
        if ( v9 < 9u )
          return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
        if ( v9 > 0xAu )
        {
          if ( v9 == 53 )
            return (unsigned int)Endpoint_StaticStreamsEnableUrb(
                                   *(_QWORD *)(ProviderId + 24) - 16LL,
                                   Context,
                                   ProviderId - 80,
                                   Irp);
          if ( v9 == 54 )
          {
            v10 = *(_QWORD *)(ProviderId + 24) - 16LL;
            if ( !*(_BYTE *)(*(_QWORD *)(v10 + 64) + 1140LL) )
            {
              v11 = 0;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)InvokeOnCancel = 0;
                WPP_RECORDER_SF_qd(
                  (__int64)WPP_GLOBAL_Control->DeviceExtension,
                  3u,
                  9u,
                  0x26u,
                  (__int64)&WPP_70a373d867b93b58250ae29d445e85b7_Traceguids,
                  Irp,
                  *(_QWORD *)InvokeOnCancel);
              }
              if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
                *(_DWORD *)(ProviderId - 68) = -1412628480;
              *(_DWORD *)(ProviderId + 4) = 0;
              Irp->IoStatus.Status = 0;
LABEL_108:
              Irp->IoStatus.Information = 0LL;
              IofCompleteRequest(Irp, 0);
              return v11;
            }
            return (unsigned int)Endpoint_StaticStreamsDisableUrb(v10, Context, ProviderId - 80, Irp);
          }
          return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
        }
        goto LABEL_40;
      }
      if ( *(_BYTE *)(v8 + 137) )
      {
LABEL_40:
        v13 = *(__int64 **)(ProviderId + 24);
        if ( *((_BYTE *)v13 + 9) )
          *(_DWORD *)(ProviderId + 32) |= 1u;
        else
          *(_DWORD *)(ProviderId + 32) &= ~1u;
        *(_DWORD *)(ProviderId + 64) = KeGetCurrentProcessorNumberEx(0LL);
        v14 = *(_WORD *)(ProviderId + 2);
        if ( v14 < 0x39u || v14 > 0x3Au )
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
        if ( v15 )
        {
          v47 = 0LL;
          v46[0] = 24;
          v46[1] = 3;
          v48 = Irp;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
            WdfDriverGlobals,
            v15,
            v46);
          v16 = *v13;
          v17 = *(_QWORD *)(v7 + 40);
          Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          v18 = Irp->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&v18[-1].MajorFunction = *(_OWORD *)&v18->MajorFunction;
          *(_OWORD *)&v18[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v18->Parameters.NotifyDirectoryEx.CompletionFilter;
          *(_OWORD *)(&v18[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v18->Parameters.SetQuota + 6);
          v18[-1].FileObject = v18->FileObject;
          v18[-1].Control = 0;
          v19 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                                    WdfDriverGlobals,
                                    Context);
          if ( IoSetCompletionRoutineEx(v19, Irp, Xrb_BulkInterruptIsochCompletion, (PVOID)ProviderId, 1u, 1u, 1u) < 0 )
          {
            v20 = Irp->Tail.Overlay.CurrentStackLocation;
            v20[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
            v20[-1].Context = (void *)ProviderId;
            v20[-1].Control = -32;
          }
          --Irp->CurrentLocation;
          --Irp->Tail.Overlay.CurrentStackLocation;
          v49 = 0x100000008LL;
          v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 3160))(
                  WdfDriverGlobals,
                  v17,
                  v16,
                  &v49);
          v22 = (unsigned int)v21;
          if ( v21 < 0 )
          {
            if ( v21 == -1071644156 )
              v22 = 3221225486LL;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
              WdfDriverGlobals,
              v17,
              v22);
          }
        }
        else
        {
          v23 = *v13;
          Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          v24 = Irp->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&v24[-1].MajorFunction = *(_OWORD *)&v24->MajorFunction;
          *(_OWORD *)&v24[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v24->Parameters.NotifyDirectoryEx.CompletionFilter;
          *(_OWORD *)(&v24[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v24->Parameters.SetQuota + 6);
          v24[-1].FileObject = v24->FileObject;
          v24[-1].Control = 0;
          v25 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                                    WdfDriverGlobals,
                                    Context);
          if ( IoSetCompletionRoutineEx(v25, Irp, Xrb_BulkInterruptIsochCompletion, (PVOID)ProviderId, 1u, 1u, 1u) < 0 )
          {
            v26 = Irp->Tail.Overlay.CurrentStackLocation;
            v26[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
            v26[-1].Context = (void *)ProviderId;
            v26[-1].Control = -32;
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
            WdfDriverGlobals,
            Context,
            Irp,
            v23,
            2);
        }
        return 259;
      }
      if ( *(_BYTE *)(v8 + 138) )
        KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v8 + 8));
    }
    v11 = -1073741811;
    if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(ProviderId - 68) = -1412628480;
    *(_DWORD *)(ProviderId + 4) = -2147482880;
    Irp->IoStatus.Status = -1073741811;
    goto LABEL_108;
  }
  v27 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            Context);
  v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          Context,
          off_1C00240E8);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v32 = *(_QWORD *)(v28 + 16);
  v33 = *(_QWORD *)(v28 + 8);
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
              goto LABEL_102;
            case 0x491007u:
              v35 = *(_QWORD *)(v32 + 296);
              goto LABEL_104;
            case 0x49100Bu:
              goto LABEL_102;
          }
          v34 = LowPart == 4788239;
          goto LABEL_95;
        }
        if ( LowPart != 4788247 && LowPart != 4788251 && LowPart != 4788255 && LowPart != 4788259 && LowPart != 4788263 )
          goto LABEL_105;
      }
      goto LABEL_86;
    }
    if ( LowPart > 0x49104F )
    {
      if ( LowPart == 4788307 )
      {
        v35 = *(_QWORD *)(v32 + 320);
LABEL_104:
        if ( !v35 )
        {
LABEL_105:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qL((__int64)WPP_GLOBAL_Control->DeviceExtension, v33, v29, v30, BugCheckParameter4);
          v11 = -1073741637;
          Irp->IoStatus.Status = -1073741637;
          goto LABEL_108;
        }
        v36 = LowPart - 4788235;
        if ( v36 )
        {
          v37 = v36 - 12;
          if ( v37 )
          {
            v38 = v37 - 4;
            if ( v38 )
            {
              v39 = v38 - 28;
              if ( v39 )
              {
                if ( v39 != 8 )
                {
                  ++Irp->CurrentLocation;
                  ++Irp->Tail.Overlay.CurrentStackLocation;
                  return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
                                         WdfDriverGlobals,
                                         Context,
                                         Irp,
                                         v35,
                                         2);
                }
              }
            }
          }
          v40 = (IO_COMPLETION_ROUTINE *)RootHub_Pdo_DeviceMgmtIrpCompletion;
        }
        else
        {
          v40 = (IO_COMPLETION_ROUTINE *)RootHub_Pdo_IrpCompletion;
        }
        v41 = Irp->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&v41[-1].MajorFunction = *(_OWORD *)&v41->MajorFunction;
        *(_OWORD *)&v41[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v41->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&v41[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v41->Parameters.SetQuota + 6);
        v41[-1].FileObject = v41->FileObject;
        v41[-1].Control = 0;
        if ( IoSetCompletionRoutineEx(v27, Irp, v40, Context, 1u, 1u, 1u) < 0 )
        {
          v42 = Irp->Tail.Overlay.CurrentStackLocation;
          v42[-1].Control = -32;
          v42[-1].Context = Context;
          v42[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v40;
        }
        return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
                               WdfDriverGlobals,
                               Context,
                               Irp,
                               v35,
                               2);
      }
      if ( LowPart == 4788311 )
        goto LABEL_86;
      if ( LowPart != 4789252 && LowPart != 4789256 && LowPart != 4789263 )
        goto LABEL_105;
    }
    else if ( LowPart != 4788303 )
    {
      if ( LowPart != 4788271 && LowPart != 4788275 && LowPart != 4788279 && LowPart != 4788283 && LowPart != 4788287 )
      {
        v34 = LowPart == 4788299;
LABEL_95:
        if ( !v34 )
          goto LABEL_105;
        goto LABEL_102;
      }
LABEL_86:
      v35 = *(_QWORD *)(v32 + 304);
      goto LABEL_104;
    }
LABEL_102:
    v35 = *(_QWORD *)(v32 + 328);
    goto LABEL_104;
  }
  if ( *(_QWORD *)(v32 + 88) )
  {
    if ( !*(_DWORD *)(v32 + 1012) )
    {
      Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      *(_QWORD *)(v33 + 360) = Irp;
      StateMachineEngine_EventAdd(v32 + 504, 3957588000LL);
      return 259;
    }
    v11 = -1073741823;
    Irp->IoStatus.Information = 0LL;
    Irp->IoStatus.Status = -1073741823;
    IofCompleteRequest(Irp, 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        3u,
        0x3Fu,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        -1073741823,
        v32);
  }
  else
  {
    Irp->IoStatus.Information = 0LL;
    Irp->IoStatus.Status = -1073741637;
    v11 = -1073741637;
    IofCompleteRequest(Irp, 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        3u,
        0x3Eu,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        -1073741637,
        v32);
  }
  return v11;
}
