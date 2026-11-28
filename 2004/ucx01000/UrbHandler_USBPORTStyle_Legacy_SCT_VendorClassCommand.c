/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C0003EE0
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C00033D0 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Etw_ClassVendorUrbDispatch @ 0x1C00040F0 (Etw_ClassVendorUrbDispatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v8; // r8
  char v9; // dl
  __int16 v10; // ax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v12; // rax
  _IO_STACK_LOCATION *v14; // rax

  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  v8 = (*(_BYTE *)(a3 + 32) << 7) | *(_BYTE *)(a3 + 128) & 0x7F;
  *(_BYTE *)(a3 + 128) = v8;
  v9 = v8 ^ (v8 ^ (32 * byte_1C002710D[24 * *(unsigned __int16 *)(a3 + 2)])) & 0x60;
  *(_BYTE *)(a3 + 128) = v9;
  *(_BYTE *)(a3 + 128) = v9 ^ (v9 ^ byte_1C002710E[24 * *(unsigned __int16 *)(a3 + 2)]) & 3;
  *(_DWORD *)(a3 + 32) |= 2u;
  Etw_ClassVendorUrbDispatch(a2, a3);
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
  {
    v10 = 8;
    *(_WORD *)(a3 + 2) = 8;
  }
  else
  {
    v10 = *(_WORD *)(a3 + 2);
  }
  switch ( v10 )
  {
    case '9':
    case ':':
      break;
    default:
      *(_DWORD *)(a3 + 16) &= ~0x20000000u;
      if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(a3 + 48) && *(_QWORD *)(a3 + 40) && *(_DWORD *)(a3 + 36) )
        UCX_LockBufferPagesInUrbForDMA(a3);
      break;
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v12 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a1);
  if ( IoSetCompletionRoutineEx(v12, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v14 = a2->Tail.Overlay.CurrentStackLocation;
    v14[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v14[-1].Context = (void *)a3;
    v14[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
