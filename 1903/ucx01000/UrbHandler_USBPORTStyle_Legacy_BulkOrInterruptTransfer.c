/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0016570
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C0017BB4 (UCX_LockBufferPagesInUrbForDMA.c)
 *     McTemplateK0pppppn @ 0x1C001D994 (McTemplateK0pppppn.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  int v8; // esi
  __int64 v9; // rbp
  __int64 v10; // rax
  int v11; // ecx
  _QWORD *v12; // r8
  unsigned __int16 v13; // ax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v15; // rax
  _IO_STACK_LOCATION *v16; // rax
  _QWORD v18[2]; // [rsp+50h] [rbp-58h] BYREF

  if ( *(_BYTE *)(*(_QWORD *)(a3 + 24) + 9LL) )
    *(_DWORD *)(a3 + 32) |= 1u;
  else
    *(_DWORD *)(a3 + 32) &= ~1u;
  v18[0] = 0LL;
  v18[1] = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v8 = WPP_MAIN_CB.Queue.ListEntry.Blink
       ? ((__int64 (__fastcall *)(_IRP *, _QWORD *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, v18)
       : -1073741275;
    v9 = *(_QWORD *)(a3 + 8);
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v9,
            off_1C00240C0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v12 = v18;
      if ( v8 < 0 )
        LODWORD(v12) = 0;
      McTemplateK0pppppn(
        v11,
        (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
        (_DWORD)v12,
        *(_QWORD *)(*(_QWORD *)(v10 + 24) + 40LL),
        v9,
        *(_QWORD *)(a3 + 24),
        (char)a2,
        a3,
        128,
        a3);
    }
  }
  v13 = *(_WORD *)(a3 + 2);
  if ( v13 < 0x39u || v13 > 0x3Au )
  {
    *(_DWORD *)(a3 + 16) &= ~0x20000000u;
    if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(a3 + 48) && *(_QWORD *)(a3 + 40) && *(_DWORD *)(a3 + 36) )
      UCX_LockBufferPagesInUrbForDMA(a3);
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v15 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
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
