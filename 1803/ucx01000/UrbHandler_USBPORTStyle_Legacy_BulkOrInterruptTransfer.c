/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0013D00
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C001551C (UCX_LockBufferPagesInUrbForDMA.c)
 *     McTemplateK0pppppn @ 0x1C001ADF8 (McTemplateK0pppppn.c)
 *     __security_check_cookie @ 0x1C001CE00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  int v8; // esi
  __int64 v9; // rbp
  __int64 v10; // rax
  _BYTE *v11; // r8
  unsigned int v12; // eax
  PWDF_DRIVER_GLOBALS v13; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v15; // rax
  _IO_STACK_LOCATION *v16; // rax
  _BYTE v18[16]; // [rsp+50h] [rbp-58h] BYREF

  if ( *(_BYTE *)(*(_QWORD *)(a3 + 24) + 9LL) )
    *(_DWORD *)(a3 + 32) |= 1u;
  else
    *(_DWORD *)(a3 + 32) &= ~1u;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v8 = WPP_MAIN_CB.Queue.ListEntry.Blink
       ? ((__int64 (__fastcall *)(_IRP *, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, v18)
       : -1073741275;
    v9 = *(_QWORD *)(a3 + 8);
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v9,
            off_1C00210F0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v11 = v18;
      if ( v8 < 0 )
        LODWORD(v11) = 0;
      McTemplateK0pppppn(
        WPP_MAIN_CB.Queue.ListEntry.Flink,
        (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
        (_DWORD)v11,
        *(_QWORD *)(*(_QWORD *)(v10 + 24) + 40LL),
        v9,
        *(_QWORD *)(a3 + 24),
        (char)a2,
        a3,
        128,
        a3);
    }
  }
  v12 = *(unsigned __int16 *)(a3 + 2);
  if ( v12 < 8 || v12 - 57 > 1 )
  {
    *(_DWORD *)(a3 + 16) &= ~0x20000000u;
    if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(a3 + 48) && *(_QWORD *)(a3 + 40) && *(_DWORD *)(a3 + 36) )
      UCX_LockBufferPagesInUrbForDMA(a3);
  }
  v13 = WdfDriverGlobals;
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v15 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(v13, a1);
  if ( IoSetCompletionRoutineEx(v15, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v16 = a2->Tail.Overlay.CurrentStackLocation;
    v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v16[-1].Context = (void *)a3;
    v16[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
