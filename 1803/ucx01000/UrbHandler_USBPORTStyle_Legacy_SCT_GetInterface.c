/*
 * XREFs of UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C0014F90
 * Callers:
 *     <none>
 * Callees:
 *     UCX_LockBufferPagesInUrbForDMA @ 0x1C001551C (UCX_LockBufferPagesInUrbForDMA.c)
 *     McTemplateK0pppppn @ 0x1C001ADF8 (McTemplateK0pppppn.c)
 *     __security_check_cookie @ 0x1C001CE00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  char v8; // dl
  char v9; // r8
  char v10; // al
  char v11; // r8
  int v12; // esi
  __int64 v13; // rbp
  __int64 v14; // rax
  _BYTE *v15; // r8
  unsigned __int16 v16; // ax
  PWDF_DRIVER_GLOBALS v17; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v19; // rax
  _IO_STACK_LOCATION *v20; // rax
  _BYTE v22[16]; // [rsp+50h] [rbp-58h] BYREF

  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 15);
  v8 = *(_BYTE *)(a3 + 128) ^ (*(_BYTE *)(a3 + 128) ^ (32
                                                     * *((_BYTE *)&UrbDispatchTable
                                                       + 24 * *(unsigned __int16 *)(a3 + 2)
                                                       + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v8;
  v9 = v8 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v9;
  v10 = v9 ^ *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 14);
  *(_WORD *)(a3 + 130) = 0;
  v11 = (v10 & 3 ^ v9) & 0xE3;
  *(_BYTE *)(a3 + 128) = v11;
  *(_WORD *)(a3 + 132) = *(_WORD *)(a3 + 132);
  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  if ( v11 >= 0 )
    *(_DWORD *)(a3 + 32) &= ~1u;
  else
    *(_DWORD *)(a3 + 32) |= 1u;
  *(_DWORD *)(a3 + 32) |= 2u;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    v12 = WPP_MAIN_CB.Queue.ListEntry.Blink
        ? ((__int64 (__fastcall *)(_IRP *, _BYTE *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, v22)
        : -1073741275;
    v13 = *(_QWORD *)(a3 + 8);
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v13,
            off_1C00210F0);
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      v15 = v22;
      if ( v12 < 0 )
        LODWORD(v15) = 0;
      McTemplateK0pppppn(
        WPP_MAIN_CB.Queue.ListEntry.Flink,
        (unsigned int)&UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_INTERFACE,
        (_DWORD)v15,
        *(_QWORD *)(*(_QWORD *)(v14 + 24) + 40LL),
        v13,
        *(_QWORD *)(a3 + 24),
        (char)a2,
        a3,
        136,
        a3);
    }
  }
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
  {
    *(_WORD *)(a3 + 2) = 8;
    v16 = 8;
  }
  else
  {
    v16 = *(_WORD *)(a3 + 2);
  }
  if ( v16 < 8u || (unsigned int)v16 - 57 > 1 )
  {
    *(_DWORD *)(a3 + 16) &= ~0x20000000u;
    if ( KeGetCurrentIrql() < 2u && !*(_QWORD *)(a3 + 48) && *(_QWORD *)(a3 + 40) && *(_DWORD *)(a3 + 36) )
      UCX_LockBufferPagesInUrbForDMA(a3);
  }
  v17 = WdfDriverGlobals;
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v19 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(v17, a1);
  if ( IoSetCompletionRoutineEx(v19, a2, (PIO_COMPLETION_ROUTINE)Urb_LegacyTransferUrbCompletion, (PVOID)a3, 1u, 1u, 1u) < 0 )
  {
    v20 = a2->Tail.Overlay.CurrentStackLocation;
    v20[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Urb_LegacyTransferUrbCompletion;
    v20[-1].Context = (void *)a3;
    v20[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a1,
    a2,
    a4,
    2);
  return 259LL;
}
