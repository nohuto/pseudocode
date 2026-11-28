/*
 * XREFs of Xrb_ProcessSubmitUrbIoctl @ 0x1C00019D0
 * Callers:
 *     <none>
 * Callees:
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C0002AD0 (Urb_USBPORTStyle_ProcessURB.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C00033D0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Etw_TransferXrbDispatch @ 0x1C0003B20 (Etw_TransferXrbDispatch.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x1C0017EBC (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x1C0017FF0 (Endpoint_ProcessResetNotificationRequest.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C00186A8 (Endpoint_StaticStreamsDisableUrb.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C00188C8 (Endpoint_StaticStreamsEnableUrb.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Xrb_ProcessSubmitUrbIoctl(__int64 a1, _IRP *a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  _IRP *v4; // rsi
  __int64 v6; // r8
  unsigned int v8; // ebx
  __int64 *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r12
  __int64 v13; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v15; // rax
  _IO_STACK_LOCATION *v16; // rax
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r14
  _IO_STACK_LOCATION *v20; // rax
  _DEVICE_OBJECT *v21; // rax
  _IO_STACK_LOCATION *v22; // rax
  __int64 v23; // rcx
  char InvokeOnError; // [rsp+28h] [rbp-60h]
  _DWORD v25[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v26; // [rsp+48h] [rbp-40h]
  _IRP *v27; // [rsp+50h] [rbp-38h]
  __int64 v28; // [rsp+A0h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  v4 = a2;
  if ( v3 != *(_QWORD *)(a3 + 48) )
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(a1, a2, v3);
  v6 = *(_QWORD *)(v3 - 56);
  if ( *(_DWORD *)(v3 - 4) != 776098392 )
    KeBugCheckEx(0x144u, 3uLL, (ULONG_PTR)a2, v3, *(_QWORD *)(v6 + 8));
  if ( *(_DWORD *)(v3 - 68) != -1412628480 )
    KeBugCheckEx(0x144u, 1uLL, (ULONG_PTR)a2, v3, *(_QWORD *)(v6 + 8));
  *(_DWORD *)(v3 - 68) = -1412628479;
  if ( *(_DWORD *)(v6 + 4) >= 0x602u )
  {
    switch ( *(_WORD *)(v3 + 2) )
    {
      case 9:
      case 0xA:
        goto LABEL_25;
      case 0x35:
        return (unsigned int)Endpoint_StaticStreamsEnableUrb(*(_QWORD *)(v3 + 24) - 16LL, a1, v3 - 80, a2);
      case 0x36:
        v23 = *(_QWORD *)(v3 + 24) - 16LL;
        if ( *(_BYTE *)(*(_QWORD *)(v23 + 64) + 1140LL) )
          return (unsigned int)Endpoint_StaticStreamsDisableUrb(v23, a1, v3 - 80, a2);
        v8 = 0;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          InvokeOnError = (char)a2;
          LOBYTE(a2) = 3;
          WPP_RECORDER_SF_qd(
            WPP_GLOBAL_Control->DeviceExtension,
            (_DWORD)a2,
            9,
            38,
            (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
            InvokeOnError,
            0);
        }
        if ( (_FILE_OBJECT *)v3 == v4->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(v3 - 68) = -1412628480;
        *(_DWORD *)(v3 + 4) = 0;
        v4->IoStatus.Status = 0;
        v4->IoStatus.Information = 0LL;
LABEL_18:
        IofCompleteRequest(v4, 0);
        break;
      case 0x37:
      case 0x38:
        if ( *(_BYTE *)(v6 + 137) )
          goto LABEL_25;
        if ( *(_BYTE *)(v6 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)a2, v3, *(_QWORD *)(v6 + 8));
        v8 = -1073741811;
        if ( (_FILE_OBJECT *)v3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(v3 - 68) = -1412628480;
        *(_DWORD *)(v3 + 4) = -2147482880;
        a2->IoStatus.Information = 0LL;
        a2->IoStatus.Status = -1073741811;
        goto LABEL_18;
      case 0x39:
      case 0x3A:
        if ( *(_BYTE *)(v6 + 140) )
        {
LABEL_25:
          v10 = *(__int64 **)(v3 + 24);
          if ( *((_BYTE *)v10 + 9) )
            *(_DWORD *)(v3 + 32) |= 1u;
          else
            *(_DWORD *)(v3 + 32) &= ~1u;
          *(_DWORD *)(v3 + 64) = KeGetCurrentProcessorNumberEx(0LL);
          switch ( *(_WORD *)(v3 + 2) )
          {
            case '9':
            case ':':
              break;
            default:
              *(_DWORD *)(v3 + 16) &= ~0x20000000u;
              if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(v3 + 48) && *(_QWORD *)(v3 + 40) && *(_DWORD *)(v3 + 36) )
                UCX_LockBufferPagesInUrbForDMA(v3);
              break;
          }
          *(_DWORD *)(v3 + 4) = 0x40000000;
          Etw_TransferXrbDispatch(v4, v3);
          v11 = *(_QWORD *)(v3 - 40);
          if ( v11 )
          {
            v26 = 0LL;
            v25[0] = 24;
            v25[1] = 3;
            v27 = v4;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
              WdfDriverGlobals,
              v11,
              v25);
            v12 = *v10;
            v13 = *(_QWORD *)(v3 - 40);
            v4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
            CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
            *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
            *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
            *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                       + 6);
            CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
            CurrentStackLocation[-1].Control = 0;
            v15 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                                      WdfDriverGlobals,
                                      a1);
            if ( IoSetCompletionRoutineEx(
                   v15,
                   v4,
                   (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
                   (PVOID)v3,
                   1u,
                   1u,
                   1u) < 0 )
            {
              v16 = v4->Tail.Overlay.CurrentStackLocation;
              v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
              v16[-1].Context = (void *)v3;
              v16[-1].Control = -32;
            }
            --v4->CurrentLocation;
            --v4->Tail.Overlay.CurrentStackLocation;
            v28 = 0x100000008LL;
            v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 3160))(
                    WdfDriverGlobals,
                    v13,
                    v12,
                    &v28);
            v18 = (unsigned int)v17;
            if ( v17 < 0 )
            {
              if ( v17 == -1071644156 )
                v18 = 3221225486LL;
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
                WdfDriverGlobals,
                v13,
                v18);
            }
          }
          else
          {
            v19 = *v10;
            v4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
            v20 = v4->Tail.Overlay.CurrentStackLocation;
            *(_OWORD *)&v20[-1].MajorFunction = *(_OWORD *)&v20->MajorFunction;
            *(_OWORD *)&v20[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v20->Parameters.NotifyDirectoryEx.CompletionFilter;
            *(_OWORD *)(&v20[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v20->Parameters.SetQuota + 6);
            v20[-1].FileObject = v20->FileObject;
            v20[-1].Control = 0;
            v21 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                                      WdfDriverGlobals,
                                      a1);
            if ( IoSetCompletionRoutineEx(
                   v21,
                   v4,
                   (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
                   (PVOID)v3,
                   1u,
                   1u,
                   1u) < 0 )
            {
              v22 = v4->Tail.Overlay.CurrentStackLocation;
              v22[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
              v22[-1].Context = (void *)v3;
              v22[-1].Control = -32;
            }
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
              WdfDriverGlobals,
              a1,
              v4,
              v19,
              2);
          }
          return 259;
        }
        else
        {
          if ( *(_BYTE *)(v6 + 138) )
            KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)a2, v3, *(_QWORD *)(v6 + 8));
          v8 = -1073741811;
          if ( (_FILE_OBJECT *)v3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
            *(_DWORD *)(v3 - 68) = -1412628480;
          *(_DWORD *)(v3 + 4) = -2147482880;
          a2->IoStatus.Information = 0LL;
          a2->IoStatus.Status = -1073741811;
          IofCompleteRequest(a2, 0);
        }
        return v8;
      case 0x3C:
        return (unsigned int)Endpoint_ProcessResetNotificationRequest(*(_QWORD *)(v3 + 24) - 16LL, v3 - 80, a2);
      case 0x3D:
        return (unsigned int)Endpoint_GetIsochPipeTransferPathDelaysUrb(*(_QWORD *)(v3 + 24) - 16LL, v3 - 80, a2);
      default:
        return (unsigned int)Urb_USBPORTStyle_ProcessURB(a1, a2, v3);
    }
  }
  else
  {
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(a1, a2, v3);
  }
  return v8;
}
